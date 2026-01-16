#include <stdio.h>

#define PI 3.14159265359

int main() {
    int wybor;
    float a, b, r;
    float pole;

    printf("MENU:\n");
    printf("1. Oblicz pole prostokata\n");
    printf("2. Oblicz pole kola\n");
    printf("Wybierz opcje (1-2): ");
    scanf("%d", &wybor);

    switch (wybor) {
        case 1:
            printf("Podaj dlugosc boku a: ");
            scanf("%f", &a);

            printf("Podaj dlugosc boku b: ");
            scanf("%f", &b);

            if (a <= 0 || b <= 0) {
                printf("Boki musza byc dodatnie!\n");
                return 1;
            }

            pole = a * b;
            printf("Pole prostokata wynosi: %.2f\n", pole);
            break;

        case 2:
            printf("Podaj promien kola: ");
            scanf("%f", &r);

            if (r <= 0) {
                printf("Promien musi byc dodatni!\n");
                return 1;
            }

            pole = PI * r * r;
            printf("Pole kola wynosi: %.2f\n", pole);
            break;

        default:
            printf("Nieprawidlowy wybor!\n");
    }

    return 0;
}

