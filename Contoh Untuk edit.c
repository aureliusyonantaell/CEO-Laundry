#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int batas_bawah;
    int batas_atas;
    const char *satuan;
} AturanRentang;

void tampilMenusemua(void){
    printf("==YA GINI DEH==");
}
void tampil_header(void) {
    printf("=== APLIKASI ===\n");
}
bool validasi_rentang(int nilai, int batas_bawah, int batas_atas) {
    if (batas_bawah > batas_atas) {
        return false;
    }
    return (nilai >= batas_bawah && nilai <= batas_atas);
}

int main(void) {
    /* Opsi A: konstanta bernama (paling rapi untuk aturan tetap) */
    const int MIN_PAKET_KG = 0;
    const int MAX_PAKET_KG = 50;

    int berat_paket = 32;
    if (!validasi_rentang(berat_paket, MIN_PAKET_KG, MAX_PAKET_KG)) {
        printf("Berat paket tidak valid\n");
    }

    /* Opsi B: struct aturan untuk validasi sejenis */
    AturanRentang aturan_kargo = { .batas_bawah = 1, .batas_atas = 200, .satuan = "kg" };
    int berat_kargo = 120;
    if (!validasi_rentang(berat_kargo, aturan_kargo.batas_bawah, aturan_kargo.batas_atas)) {
        printf("Berat kargo di luar rentang (%s)\n", aturan_kargo.satuan);
    }

    return 0;
}
