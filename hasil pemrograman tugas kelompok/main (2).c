/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main() {
    double km, meter, cm;
    char lanjut;

    do {
        printf("Masukkan jarak dalam km: ");
        scanf("%lf", &km);

        meter = km * 1000;
        cm = km * 100000;

        printf("Jarak dalam meter = %.2f m\n", meter);
        printf("Jarak dalam cm = %.2f cm\n", cm);

        printf("\nTekan Enter untuk konversi lagi,");
        printf(" atau ketik t lalu Enter untuk berhenti.\n");

        while (getchar() != '\n');

        lanjut = getchar();

        while (getchar() != '\n' && !feof(stdin));

    } while (lanjut != 't' && lanjut != 'T');

    return 0;
}
