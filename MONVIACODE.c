#include  <stdio.h>

void bersihkanBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}
.
int bacaAngka(long long *hasil) {
    if (scanf("%lld", hasil) != 1) {
        bersihkanBuffer();
        return 0;
    }
    bersihkanBuffer();
    return 1;
}

int main() {
    long long pemasukan, budget, sisaBudget;
    long long nominal;
    int kategori, lagi;
    long long primer = 0, sekunder = 0, tersier = 0;
    long long totalPengeluaran = 0;
    long long batasWarning;
    long long tmp;

    // OPENING
    printf("\n");
	
	printf("====MONVIA: Si Pengelola Keuangan===\n");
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
	sisaBudget=budget;
	batasWarning=budget*80/100;

	printf("\nBudget berhasil ditentukan!\n");
	printf("Batas warning: Rp%||d(80%%dari budget)\n", batasWarning);
	printf("Saatnya mengatur keuanganmu!.\n");

	do{
		printf("\n----------------------------------------\n");
        printf("             EXPENSE TRACKER            \n");
        printf("----------------------------------------\n");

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

		 printf("\nPilih kategori pengeluaranmu:\n");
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

		if (kategori == 1) {
            primer += nominal;
        } else if (kategori == 2) {
            sekunder += nominal;
        } else {
            tersier += nominal;
        }

        totalPengeluaran += nominal;
        sisaBudget = budget - totalPengeluaran;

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


		
