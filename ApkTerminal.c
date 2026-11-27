#include <stdio.h>

int main() {
    int pilihan;
    int pengunjung1, pengunjung2;
    int hasil;
    int ruangan, orang;

    printf("====================================\n");
    printf("       PENGHITUNG PENGUNJUNG\n");
    printf("====================================\n");

    printf("\n1. tambah Pengunjung\n");
    printf("2. kurang Pengunjung\n");
    printf("3. kali Pengunjung\n");
    printf("4. bagi Pengunjung\n");
    printf("5. sisa Pengunjung\n");

    printf("\npilih aritmatika (1-5): ");
    scanf("%d", &pilihan);

    if (pilihan == 1) {
        printf("\n--- TAMBAH PENGUNJUNG ---\n");

        printf("masukkan jumlah pengunjung sejam terakhir: ");
        scanf("%d", &pengunjung1);

        printf("masukkan jumlah pengunjung sejam setelahnya: ");
        scanf("%d", &pengunjung2);

        hasil = pengunjung1 + pengunjung2;

        printf("\npengunjung yang datang hari ini: %d pengunjung\n", hasil);
    }

    else if (pilihan == 2) {
        printf("\n--- KURANG PENGUNJUNG ---\n");

        printf("masukkan jumlah pengunjung saat ini: ");
        scanf("%d", &pengunjung1);

        printf("masukkan jumlah pengunjung sejam terakhir: ");
        scanf("%d", &pengunjung2);

        hasil = pengunjung1 - pengunjung2;

        if (hasil >= 0) {
            printf("\npengunjung yang keluar dalam sejam terakhir: %d pengunjung\n", hasil);
        }
        else {
            printf("\njumlah pengunjung tidak valid!\n");
        }
    }

    else if (pilihan == 3) {
        printf("\n--- KALI PENGUNJUNG ---\n");

        printf("masukkan jumlah ruangan penginapan yang penuh: ");
        scanf("%d", &ruangan);

        printf("masukkan jumlah pengunjung dalam 1 ruangan penuh: ");
        scanf("%d", &orang);

        hasil = ruangan * orang;

        printf("\ntotal pengunjung dalam %d ruangan: %d pengunjung\n",
        ruangan, hasil);
    }

    else if (pilihan == 4) {
        printf("\n--- BAGI PENGUNJUNG ---\n");

        printf("masukkan total pengunjung: ");
        scanf("%d", &pengunjung1);

        printf("masukkan jumlah ruangan: ");
        scanf("%d", &pengunjung2);

        if (pengunjung2 != 0) {
            hasil = pengunjung1 / pengunjung2;

            printf("\nrata-rata pengunjung dalam 1 ruangan: %d pengunjung\n",
            hasil);
        }
        else {
            printf("\njumlah ruangan tidak boleh 0!\n");
        }
    }

    else if (pilihan == 5) {
        printf("\n--- SISA PENGUNJUNG ---\n");

        printf("masukkan jumlah pengunjung: ");
        scanf("%d", &pengunjung1);

        printf("masukkan kapasitas per kelompok: ");
        scanf("%d", &pengunjung2);

        if (pengunjung2 != 0) {
            hasil = pengunjung1 % pengunjung2;

            printf("\nsisa pengunjung: %d pengunjung\n", hasil);
        }
        else {
            printf("\nkapasitas tidak boleh 0!\n");
        }
    }

    else {
        printf("\n ERROR \n");
    }

    return 0;
}