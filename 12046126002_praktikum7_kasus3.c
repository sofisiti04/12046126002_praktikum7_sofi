#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[50];
    int panjang, huruf_besar = 0, huruf_kecil = 0, angka = 0;
    int valid = 1;
    int i;

    printf("=== VALIDASI PASSWORD ===\n");
    printf("Aturan: min 8 karakter, ada huruf besar, kecil, dan angka.\n");
    printf("Masukkan password: ");
    fgets(password, 50, stdin);
    password[strcspn(password, "\n")] = '\0';

    panjang = strlen(password);

    // Loop cek setiap karakter
    for (i = 0; i < panjang; i++) {
        unsigned char c = password[i];
        if (isupper(c)) {
            huruf_besar = 1;
        } else if (islower(c)) {
            huruf_kecil = 1;
        } else if (isdigit(c)) {
            angka = 1;
        }
    }

    printf("\n=== HASIL ===\n");
    if (panjang < 8) {
        printf("- Password kurang dari 8 karakter\n");
        valid = 0;
    }
    if (!huruf_besar) {
        printf("- Belum ada huruf besar\n");
        valid = 0;
    }
    if (!huruf_kecil) {
        printf("- Belum ada huruf kecil\n");
        valid = 0;
    }
    if (!angka) {
        printf("- Belum ada angka\n");
        valid = 0;
    }

    if (valid) {
        printf("Password VALID\n");
    } else {
        printf("Password TIDAK VALID\n");
    }

    return 0;
}