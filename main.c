#include <stdio.h>

int main() {
    char ime[50];
    char prezime[50];
    char indeks[10];
    int godina;

    printf("Ime: ");
    scanf("%s", ime);

    printf("Unesite prezime: ");
    scanf("%s", prezime);

    printf("Unesite broj indeksa: ");
    scanf("%s", indeks);

    printf("Unesite godinu rodjenja: ");
    scanf("%d", &godina);

    printf("\nPodaci:\n");
    printf("Ime i prezime: %s %s\n", ime, prezime);
    printf("Broj indeksa: %s\n", indeks);
    printf("Godina rodjenja: %d\n", godina);

    if ((godina % 4 == 0 && godina % 100 != 0) || (godina % 400 == 0)) {
        printf("Rodjeni ste u prestupnoj godini.\n");
    } else {
        printf("Niste rodjeni u prestupnoj godini.\n");
    }

    return 0;

}
