#include <stdio.h>

float volume(float s) {
    float hasil;
    hasil = s * s * s;
    return hasil;
}

float luas(float s) {
    float hasil;
    hasil = 6 * s * s;
    return hasil;
}

int main() {
    int pilihan;
    float s;

    printf("(((MENU PERHITUNGAN KUBUS)))\n");
    printf("1. Volume\n");
    printf("2. Luas Permukaan\n");
    printf("Pilih (1/2): ");
    scanf("%d", &pilihan);

    printf("Masukkan panjang sisi dari kubus: ");
    scanf("%f", &s);

    if (pilihan == 1) {
        printf("Volume kubus = %.2f\n", volume(s));
    } 
    else if (pilihan == 2) {
        printf("Luas permukaan kubus = %.2f\n", luas(s));
    } 
    else {
        printf("Pilihan tidak valid!\n");
    }

    return 0;
}