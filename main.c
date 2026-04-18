#include <stdio.h>

void Exercise01() {
    int X[10];
    int i;

    for (i = 0; i < 10; i++) {
        X[i] = 30;
    }

    printf("Vetor X:\n");
    for (i = 0; i < 10; i++) {
        printf("X[%d] = %d\n", i, X[i]);
    }
}

void Exercise02() {
    int A[10];
    int i;

    for (i = 0; i < 10; i++) {
        A[i] = (i + 1) * 10;
    }

    printf("Vetor A:\n");
    for (i = 0; i < 10; i++) {
        printf("A[%d] = %d\n", i, A[i]);
    }
}

void Exercise03() {
    int vet[80];
    int i, menor, pos_menor;

    printf("Digite 80 numeros inteiros:\n");
    for (i = 0; i < 80; i++) {
        printf("Elemento [%d]: ", i);
        scanf("%d", &vet[i]);
    }

    menor = vet[0];
    pos_menor = 0;
    for (i = 1; i < 80; i++) {
        if (vet[i] < menor) {
            menor = vet[i];
            pos_menor = i;
        }
    }

    printf("\nMenor valor: %d\n", menor);
    printf("Posicao (indice): %d\n", pos_menor);
}

void Exercise04() {
    int B[10];
    int i;

    for (i = 0; i < 10; i++) {
        if (i % 2 == 0) {
            B[i] = 20;
        } else {
            B[i] = 10;
        }
    }

    printf("Vetor B:\n");
    for (i = 0; i < 10; i++) {
        printf("B[%d] = %d\n", i, B[i]);
    }
}

void Exercise05() {
    int vet[20];
    int i, cont_pares = 0;

    printf("Digite 20 numeros inteiros:\n");
    for (i = 0; i < 20; i++) {
        printf("Elemento [%d]: ", i);
        scanf("%d", &vet[i]);
    }

    printf("\nVetor lido:\n");
    for (i = 0; i < 20; i++) {
        printf("vet[%d] = %d\n", i, vet[i]);
        if (vet[i] % 2 == 0) {
            cont_pares++;
        }
    }

    printf("\nQuantidade de valores pares: %d\n", cont_pares);
}


int main(void) {
    printf("Hello, World!\n");

    Exercise05();
    return 0;
}
