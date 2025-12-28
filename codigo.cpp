#include <stdio.h>
#include <string.h>

#define TOTAL_TERRITORIOS 5

struct Territorio {
    char nome[30];
    char cor[10];
    int tropas;
};

int main() {
    struct Territorio territorios[TOTAL_TERRITORIOS];

    // Cadastro
    for (int i = 0; i < TOTAL_TERRITORIOS; i++) {
        printf("\nTerritório %d\n", i + 1);

        printf("Nome: ");
        scanf(" %[^\n]", territorios[i].nome);

        printf("Cor: ");
        scanf(" %[^\n]", territorios[i].cor);

        printf("Tropas: ");
        scanf("%d", &territorios[i].tropas);
    }

    // Exibição
    printf("\n--- Dados cadastrados ---\n");
    for (int i = 0; i < TOTAL_TERRITORIOS; i++) {
        printf("\nTerritório %d\n", i + 1);
        printf("Nome: %s\n", territorios[i].nome);
        printf("Cor: %s\n", territorios[i].cor);
        printf("Tropas: %d\n", territorios[i].tropas);
    }

    return 0;
}
