#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nama[50], nim[20], prodi[30];
    char nama_kapital[50];
    char nim_balik[20];
    char gabungan[100];
    int i, panjang;

    printf("=== BIODATA MAHASISWA ===\n");
    printf("Nama lengkap : ");
    fgets(nama, 50, stdin);
    nama[strcspn(nama, "\n")] = '\0';   // hapus newline

    printf("NIM          : ");
    scanf("%19s", nim);

    printf("Prodi        : ");
    scanf(" %29[^\n]", prodi);          // bisa membaca spasi

    // Operasi string
    strcpy(nama_kapital, nama);
    for (i = 0; nama_kapital[i] != '\0'; i++) {
        nama_kapital[i] = toupper((unsigned char)nama_kapital[i]);
    }

    // Balik NIM (pengganti strrev)
    panjang = strlen(nim);
    for (i = 0; i < panjang; i++) {
        nim_balik[i] = nim[panjang - 1 - i];
    }
    nim_balik[panjang] = '\0';

    // Gabungkan nama dan prodi
    strcpy(gabungan, nama);
    strcat(gabungan, " - ");
    strcat(gabungan, prodi);

    printf("\n=== HASIL ===\n");
    printf("Nama kapital : %s\n", nama_kapital);
    printf("Panjang nama : %d karakter\n", (int)strlen(nama));
    printf("NIM          : %s\n", nim);
    printf("NIM dibalik  : %s\n", nim_balik);
    printf("Gabungan     : %s\n", gabungan);

    return 0;
}