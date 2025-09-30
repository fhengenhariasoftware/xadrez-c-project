#include <stdio.h>

int main() {
    // Comentário explicando o movimento da Torre.
    printf("--- Movimento da Torre ---\n");
    int passos_torre = 5;
    for (int i = 0; i < passos_torre; i++) {
        printf("Direita\n");
    }

    // Comentário explicando o movimento do Bispo.
    printf("\n--- Movimento do Bispo ---\n");
    int passos_bispo = 5;
    int contador_bispo = 0;
    while (contador_bispo < passos_bispo) {
        printf("Cima, Direita\n");
        contador_bispo++;
    }

    // Comentário explicando o movimento da Rainha.
    printf("\n--- Movimento da Rainha ---\n");
    int passos_rainha = 8;
    int contador_rainha = 0;
    do {
        printf("Esquerda\n");
        contador_rainha++;
    } while (contador_rainha < passos_rainha);

    return 0;
}

