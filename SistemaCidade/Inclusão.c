#include <stdio.h>

void escola() {
    printf("Escola\n");
}

void hospital() {
    printf("Hospital\n");
}

void ponte() {
    printf("Ponte\n");
    hospital();
}

void estrada() {
    int destino;
    printf("Na estrada. Destino (1-Escola, 2-Hospital, 3-Ponte): ");
    scanf("%d", &destino);

    if (destino == 1) escola();
    else if (destino == 2) hospital();
    else if (destino == 3) ponte();
}

int main() {
    int acao;

    printf("Saindo da casa para a estrada (1): ");
    scanf("%d", &acao);

    if (acao == 1) {
        estrada();
    } else {
        printf("Ficou em casa\n");
    }

    return 0;
}
