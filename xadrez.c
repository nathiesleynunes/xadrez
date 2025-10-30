#include <stdio.h>

// -----------------------------------------------------
// Função recursiva para a Torre
// -----------------------------------------------------
// Move a Torre 'casas' vezes para a direita.
// Parâmetros:
//   atual -> posição atual (inicia em 1)
//   casas -> número total de casas a percorrer
void moverTorre(int atual, int casas) {
    if (atual > casas) return; // caso base da recursão
    printf("Direita %d\n", atual);
    moverTorre(atual + 1, casas); // chamada recursiva
}

// -----------------------------------------------------
// Função recursiva para o Bispo
// -----------------------------------------------------
// Move o Bispo em diagonal, utilizando loops aninhados
// dentro da função recursiva.
// Parâmetros:
//   atual -> número atual da casa
//   casas -> total de casas a percorrer
void moverBispo(int atual, int casas) {
    if (atual > casas) return;

    // Loops aninhados: vertical (externo) e horizontal (interno)
    for (int v = 1; v <= 1; v++) { // simula o movimento vertical
        for (int h = 1; h <= 1; h++) { // simula o movimento horizontal
            printf("Cima, Direita %d\n", atual);
        }
    }

    moverBispo(atual + 1, casas); // chamada recursiva
}

// -----------------------------------------------------
// Função recursiva para a Rainha
// -----------------------------------------------------
// Move a Rainha 'casas' vezes para a esquerda.
// Parâmetros:
//   atual -> posição atual
//   casas -> número total de casas
void moverRainha(int atual, int casas) {
    if (atual > casas) return;
    printf("Esquerda %d\n", atual);
    moverRainha(atual + 1, casas); // chamada recursiva
}

// -----------------------------------------------------
// Função para o movimento do Cavalo com loops complexos
// -----------------------------------------------------
// O Cavalo se move em "L": duas casas para cima e uma para a direita.
// Usamos loops aninhados, múltiplas variáveis, e controle com break/continue.
void moverCavalo() {
    int casasCima = 2;
    int casasDireita = 1;

    printf("Movimento do Cavalo (duas casas para cima e uma para a direita):\n");

    // Loop externo: sobe 2 casas
    for (int i = 1, j = 0; i <= casasCima; i++, j++) {
        if (i == 1 && j == 0) {
            printf("Cima %d\n", i);
            continue; // apenas imprime e vai para a próxima iteração
        }

        printf("Cima %d\n", i);

        // Loop interno: após subir duas casas, move 1 casa para a direita
        for (int k = 1; k <= casasDireita; k++) {
            if (i == casasCima) {
                printf("Direita %d\n", k);
                break; // sai do loop após o movimento lateral
            }
        }
    }
}

// -----------------------------------------------------
// Função principal
// -----------------------------------------------------
int main() {
    printf("=== Simulação dos Movimentos das Peças de Xadrez ===\n\n");

    // Torre
    printf("Movimento da Torre (5 casas para a direita):\n");
    moverTorre(1, 5);
    printf("\n");

    // Bispo
    printf("Movimento do Bispo (5 casas na diagonal para cima e à direita):\n");
    moverBispo(1, 5);
    printf("\n");

    // Rainha
    printf("Movimento da Rainha (8 casas para a esquerda):\n");
    moverRainha(1, 8);
    printf("\n");

    // Cavalo
    moverCavalo();
    printf("\n");

    printf("Simulação concluída com sucesso!\n");

    return 0;
}
