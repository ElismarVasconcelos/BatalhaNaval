#include <stdio.h>

#define tamanho 10
#define navio 3

/* ----------------------------------------------------------
   Função validar se 1 navio cabe dentro do tabuleiro
   ---------------------------------------------------------- */
int dentroDoLimite(int linha, int coluna)
{
    return (linha >= 0 && linha < tamanho && coluna >= 0 && coluna < tamanho);
}

/* ----------------------------------------------------------
   Função validar sobreposição
   ---------------------------------------------------------- */
int podeColocar(int tab[tamanho][tamanho], int l, int c)
{
    return (tab[l][c] == 0);
}

/* ----------------------------------------------------------
   Função  posicionar navio horizontal
   ---------------------------------------------------------- */
int colocarHorizontal(int tab[tamanho][tamanho], int linha, int coluna)
{
    for (int i = 0; i < navio; i++)
    {
        if (!dentroDoLimite(linha, coluna + i))
            return 0;
        if (!podeColocar(tab, linha, coluna + i))
            return 0;
    }
    for (int i = 0; i < navio; i++)
    {
        tab[linha][coluna + i] = 3;
    }
    return 1;
}

/* ----------------------------------------------------------
   Função posicionar navio vertical
   ---------------------------------------------------------- */
int colocarVertical(int tab[tamanho][tamanho], int linha, int coluna)
{
    for (int i = 0; i < navio; i++)
    {
        if (!dentroDoLimite(linha + i, coluna))
            return 0;
        if (!podeColocar(tab, linha + i, coluna))
            return 0;
    }
    for (int i = 0; i < navio; i++)
    {
        tab[linha + i][coluna] = 3;
    }
    return 1;
}

/* ----------------------------------------------------------
   Função  posicionar navio diagonal ↘ (linha++, coluna++)
   ---------------------------------------------------------- */
int colocarDiagonalPrincipal(int tab[tamanho][tamanho], int linha, int coluna)
{
    for (int i = 0; i < navio; i++)
    {
        if (!dentroDoLimite(linha + i, coluna + i))
            return 0;
        if (!podeColocar(tab, linha + i, coluna + i))
            return 0;
    }
    for (int i = 0; i < navio; i++)
    {
        tab[linha + i][coluna + i] = 3;
    }
    return 1;
}

/* ----------------------------------------------------------
   Função  posicionar navio diagonal ↙ (linha++, coluna--)
   ---------------------------------------------------------- */
int colocarDiagonalSecundaria(int tab[tamanho][tamanho], int linha, int coluna)
{
    for (int i = 0; i < navio; i++)
    {
        if (!dentroDoLimite(linha + i, coluna - i))
            return 0;
        if (!podeColocar(tab, linha + i, coluna - i))
            return 0;
    }
    for (int i = 0; i < navio; i++)
    {
        tab[linha + i][coluna - i] = 3;
    }
    return 1;
}

/* ----------------------------------------------------------
   Função  exibir o tabuleiro 10×10
   ---------------------------------------------------------- */
void exibirTabuleiro(int tab[tamanho][tamanho])
{
    printf("\n===== TABULEIRO BATALHA NAVAL =====\n\n");

    for (int i = 0; i < tamanho; i++)
    {
        for (int j = 0; j < tamanho; j++)
        {
            printf("%d ", tab[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

int main()
{

    int tabuleiro[tamanho][tamanho];

    // Inicializa tabuleiro com água (0)
    for (int i = 0; i < tamanho; i++)
    {
        for (int j = 0; j < tamanho; j++)
        {
            tabuleiro[i][j] = 0;
        }
    }

    /* -------------------------------------------
       Posicionamento dos 4 navios
       ------------------------------------------- */

    // Navio horizontal
    colocarHorizontal(tabuleiro, 2, 1); // linha 2, colunas 1-3

    // Navio vertical
    colocarVertical(tabuleiro, 5, 7); // coluna 7, linhas 5-7

    // Navio diagonal ↘
    colocarDiagonalPrincipal(tabuleiro, 0, 0); // (0,0) → (2,2)

    // Navio diagonal ↙
    colocarDiagonalSecundaria(tabuleiro, 3, 8); // (3,8) → (5,6)

    /* -------------------------------------------
       Exibir o tabuleiro final
       ------------------------------------------- */
    exibirTabuleiro(tabuleiro);

    return 0;
}
