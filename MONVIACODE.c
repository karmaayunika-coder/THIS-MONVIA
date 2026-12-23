#include <stdio.h>

#define MAX_PENGELUARAN 100

// FUNCTION MEMBERSIHKAN BUFFER
void bersihkanBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// FUNCTION MEMBACA ANGKA
int bacaAngka(long long *hasil) {
    if (scanf("%lld", hasil) != 1) {
        bersihkanBuffer();
        return 0;
    }
    bersihkanBuffer();
    return 1;
}

// FUNCTION BUBBLE SORT
void bubbleSort(long long data[], int n) {
    int i, j;
    long long temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (data[j] < data[j + 1]) {
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}

// FUNCTION LINEAR SEARCH
int linearSearch(long long data[], int n, long long cari) {
    int i;

    for (i = 0; i < n; i++) {
        if (data[i] == cari) {
            return i;
        }
    }

    return -1;
}

int main() {
    long long pemasukan, budget, sisaBudget;
    long long nominal;
    int kategori, lagi;

    long long primer = 0, sekunder = 0, tersier = 0;
    long long totalPengeluaran = 0;

    double batasWarning;
    long long tmp;

    // ARRAY PENGELUARAN
    long long dataPengeluaran[MAX_PENGELUARAN];
    int jumlahPengeluaran = 0;

    // VARIABEL SORTING DAN SEARCHING
    int pilihanFitur;
    long long cariNominal;
    int hasil;

    // OPENING
    printf("\n");
    printf("========================================\n");
    printf("              MONEY MATE                \n");
    printf("========================================\n");
    printf("          YOUR MONEY, YOUR RULES!       \n");
    printf("----------------------------------------\n");
    printf("       Manage your money wisely.        \n");
    printf("----------------------------------------\n");
    printf("\n");
    printf(" Welcome to your monthly financial\n");
    printf(" journey!\n");
    printf("\n");
    printf(" Uangmu punya tujuan. Yuk, atur\n");
    printf(" pengeluaranmu dengan lebih bijak.\n");
    printf("\n");
    printf("========================================\n");
    printf("       MONTHLY FINANCIAL CHECK-IN       \n");
    printf("========================================\n\n");

    // INPUT PEMASUKAN
    while (1) {
        printf("Total pemasukan bulan ini (Rp): ");

        if (!bacaAngka(&pemasukan)) {
            printf("Input harus berupa angka (tanpa titik/koma)!\n\n");
            continue;
        }

        if (pemasukan <= 0) {
            printf("Pemasukan harus lebih dari 0!\n\n");
            continue;
        }

        break;
    }

    // INPUT BUDGET
    while (1) {
        printf("Tentukan budget bulan ini (Rp): ");

        if (!bacaAngka(&budget)) {
            printf("Input harus berupa angka (tanpa titik/koma)!\n\n");
            continue;
        }

        if (budget <= 0 || budget > pemasukan) {
            printf("\nBudget tidak valid!\n");
            printf("Budget harus lebih dari 0 dan tidak boleh melebihi pemasukan.\n\n");
            continue;
        }

        break;
    }

    sisaBudget = budget;
    batasWarning = budget * 0.8;

    printf("\nBudget berhasil ditentukan!\n");
    printf("Batas warning: Rp%.2f (80%% dari budget)\n",
           batasWarning);
    printf("Saatnya mengatur pengeluaranmu.\n");

    // EXPENSE TRACKER
    do {
        if (jumlahPengeluaran >= MAX_PENGELUARAN) {
            printf("\nData pengeluaran sudah mencapai batas maksimum!\n");
            break;
        }

        printf("\n----------------------------------------\n");
        printf("             EXPENSE TRACKER            \n");
        printf("----------------------------------------\n");

        // INPUT NOMINAL
        while (1) {
            printf("Nominal pengeluaran (Rp): ");

            if (!bacaAngka(&nominal)) {
                printf("Input harus berupa angka (tanpa titik/koma)!\n");
                continue;
            }

            if (nominal <= 0) {
                printf("Nominal harus lebih dari 0!\n");
                continue;
            }

            break;
        }

        // INPUT KATEGORI
        printf("\nPilih kategori pengeluaran:\n");
        printf("1. Primer   (Kebutuhan utama)\n");
        printf("2. Sekunder (Kebutuhan tambahan)\n");
        printf("3. Tersier  (Keinginan / hiburan)\n");

        while (1) {
            printf("Pilihan kategori: ");

            if (!bacaAngka(&tmp) || tmp < 1 || tmp > 3) {
                printf("Kategori tidak valid! Pilih 1, 2, atau 3.\n");
                continue;
            }

            kategori = (int)tmp;
            break;
        }

        // SIMPAN PENGELUARAN
        if (kategori == 1) {
            primer += nominal;
        } else if (kategori == 2) {
            sekunder += nominal;
        } else {
            tersier += nominal;
        }

        // SIMPAN KE ARRAY
        dataPengeluaran[jumlahPengeluaran] = nominal;
        jumlahPengeluaran++;

        totalPengeluaran += nominal;
        sisaBudget = budget - totalPengeluaran;

        // BUDGET MONITORING
        printf("\n----------------------------------------\n");
        printf("           BUDGET MONITORING            \n");
        printf("----------------------------------------\n");

        printf("Total pengeluaran: Rp%lld\n", totalPengeluaran);
        printf("Sisa budget      : Rp%lld\n", sisaBudget);

        if (totalPengeluaran > budget) {
            printf("\n[!] STATUS: OVER BUDGET\n");
            printf("Pengeluaran telah melewati batas budget!\n");

        } else if (totalPengeluaran >= batasWarning) {
            printf("\n[!] STATUS: WARNING\n");
            printf("Pengeluaran mendekati batas budget!\n");

        } else {
            printf("\n[OK] STATUS: AMAN\n");
            printf("Pengeluaran masih dalam batas budget.\n");
        }

        printf("----------------------------------------\n");

        // INPUT PENGELUARAN BERIKUTNYA
        while (1) {
            printf("\nTambah pengeluaran lagi?\n");
            printf("1 = Ya | 0 = Tidak\n");
            printf("Pilihan: ");

            if (!bacaAngka(&tmp) || (tmp != 0 && tmp != 1)) {
                printf("Pilihan tidak valid! Masukkan 1 atau 0.\n");
                continue;
            }

            lagi = (int)tmp;
            break;
        }

    } while (lagi == 1);

    // SORTING & SEARCHING MENU
    do {
        printf("\n========================================\n");
        printf("          SORTING & SEARCHING           \n");
        printf("========================================\n");
        printf("1. Urutkan pengeluaran (Sorting)\n");
        printf("2. Cari pengeluaran (Searching)\n");
        printf("0. Lanjut ke laporan keuangan\n");

        printf("Pilihan: ");

        if (!bacaAngka(&tmp) || tmp < 0 || tmp > 2) {
            printf("Pilihan tidak valid!\n");
            continue;
        }

        pilihanFitur = (int)tmp;

        // SORTING
        if (pilihanFitur == 1) {
            bubbleSort(dataPengeluaran, jumlahPengeluaran);

            printf("\nPengeluaran dari terbesar ke terkecil:\n");

            for (int i = 0; i < jumlahPengeluaran; i++) {
                printf("%d. Rp%lld\n", i + 1,
                       dataPengeluaran[i]);
            }
        }

        // SEARCHING
        else if (pilihanFitur == 2) {
            printf("\nMasukkan nominal yang ingin dicari: ");

            if (!bacaAngka(&cariNominal) || cariNominal <= 0) {
                printf("Nominal tidak valid!\n");
                continue;
            }

            hasil = linearSearch(
                dataPengeluaran,
                jumlahPengeluaran,
                cariNominal
            );

            if (hasil != -1) {
                printf("\nPengeluaran ditemukan!\n");
                printf("Posisi data: %d\n", hasil + 1);
                printf("Nominal: Rp%lld\n",
                       dataPengeluaran[hasil]);
            } else {
                printf("\nPengeluaran tidak ditemukan!\n");
            }
        }

    } while (pilihanFitur != 0);

    // MONTHLY FINANCIAL REPORT
    printf("\n");
    printf("========================================\n");
    printf("          MONTHLY FINANCIAL REPORT      \n");
    printf("========================================\n");

    printf("Total pemasukan   : Rp%lld\n", pemasukan);
    printf("Budget            : Rp%lld\n", budget);
    printf("----------------------------------------\n");

    printf("Total pengeluaran : Rp%lld\n", totalPengeluaran);
    printf("Primer            : Rp%lld\n", primer);
    printf("Sekunder          : Rp%lld\n", sekunder);
    printf("Tersier           : Rp%lld\n", tersier);

    printf("----------------------------------------\n");
    printf("Sisa budget       : Rp%lld\n", sisaBudget);
    printf("Sisa pemasukan    : Rp%lld\n",
           pemasukan - totalPengeluaran);

    printf("----------------------------------------\n");

    if (totalPengeluaran > budget) {
        printf("FINAL STATUS: OVER BUDGET\n");
        printf("Pengeluaran melebihi anggaran.\n");
        printf("Yuk, evaluasi kembali keuanganmu!\n");

    } else if (totalPengeluaran >= batasWarning) {
        printf("FINAL STATUS: WARNING\n");
        printf("Budget hampir mencapai batas!\n");
        printf("Perhatikan pengeluaran berikutnya.\n");

    } else {
        printf("FINAL STATUS: AMAN\n");
        printf("Pengeluaran masih terkendali.\n");
        printf("Good job! Pertahankan kebiasaanmu!\n");
    }

    printf("\n       THANK YOU FOR USING MONEY MATE!\n");
    printf("========================================\n");

    return 0;
}
