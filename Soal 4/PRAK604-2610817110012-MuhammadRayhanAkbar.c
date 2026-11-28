#include <stdio.h>
#include <string.h>

int main() {
    char kode[100], pesan[100], hasil[100];
    fgets(kode, sizeof(kode), stdin);
    fgets(pesan, sizeof(pesan), stdin);
    kode[strcspn(kode, "\r\n")] = '\0';
    pesan[strcspn(pesan, "\r\n")] = '\0';

    int panjangKode = strlen(kode);
    int panjangPesan = strlen(pesan);
    if (panjangKode != panjangPesan) {
        printf("Panjang kalimat berbeda, pesan palsu");
        return 0;
    }

    int bintang = 0, pagar = 0;
    for (int i = 0; i < panjangKode; i++) {
        if (kode[i] == pesan[i]) {
            if (kode[i] == ' ') {
                hasil[i] = ' ';
            } else {
                hasil[i] = '*';
                bintang++;
            }
        } else {
            hasil[i] = '#';
            pagar++;
        }
    }
    hasil[panjangKode] = '\0';

    printf("%s\n", hasil);
    printf("* = %d\n", bintang);
    printf("# = %d\n", pagar);
    if (bintang >= pagar) {
        printf("Pesan Asli");
    } else {
        printf("Pesan Palsu");
    }
    return 0;
}