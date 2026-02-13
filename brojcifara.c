#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// Funkcija za brojanje cifara
int brojCifara(int broj) {
    int count = 0;

    if (broj == 0)
        return 1;

    while (broj != 0) {
        broj /= 10;
        count++;
    }

    return count;
}

// Funkcija za prvu cifru
int prvaCifra(int broj) {
    while (broj >= 10) {
        broj /= 10;
    }
    return broj;
}

// Funkcija za zadnju cifru
int zadnjaCifra(int broj) {
    return broj % 10;
}

// Funkcija za srednju cifru
int srednjaCifra(int broj) {
    int brCif = brojCifara(broj);
    int sredina = brCif / 2;

    for (int i = 0; i < sredina; i++) {
        broj /= 10;
    }

    return broj % 10;
}

// Funkcija za obrtanje broja
int obrniBroj(int broj) {
    int obrnuti = 0;

    while (broj != 0) {
        obrnuti = obrnuti * 10 + broj % 10;
        broj /= 10;
    }

    return obrnuti;
}

int main() {
    int broj;

    printf("Unesite prirodan broj: ");
    scanf("%d", &broj);

    if (broj < 0) {
        printf("Greska! Broj mora biti prirodan.\n");
        return 1;
    }

    printf("\nBroj ima %d cifara.\n", brojCifara(broj));
    printf("Prva cifra: %d\n", prvaCifra(broj));
    printf("Srednja cifra: %d\n", srednjaCifra(broj));
    printf("Zadnja cifra: %d\n", zadnjaCifra(broj));
    printf("Obrnuti broj: %d\n", obrniBroj(broj));

    return 0;
}
