//Nama: Panji Wiratama
//NIM: 21114012610118
//Kelas: B
//Saya Ambil Tema "Aplikasi Kasir Minimarket"

//line 7-9 saya copy dari syarat penugasan
// Simulasi transaksi penjualan.
//Fitur minimal: kelola daftar produk & stok, input transaksi, hitung total, diskon, dan kembalian, cetak struk, laporan penjualan harian.
//Saran materi: linked list untuk keranjang belanja, array 2D untuk rekap penjualan per hari × produk, switch-case menu, rekursi untuk menghitung total keranjang.

#include <stdio.h> 
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <time.h>
#include <ctype.h>

//Deklarasi segalanya
int menu;
typedef struct Produk {
    char nama[50];
    float harga;
    int stok;
    } Produk; 

int main(void) {
    // Menu awal

    printf("=====================================\n");
    printf("Selamat datang di Aplikasi Kasir Minimarket!\n");
    printf("=====================================\n");

    switch (menu) {
        case 1:
            int structProduk();
            break;
        default:
            printf("Pilihan tidak valid. Silakan coba lagi.\n");
            break;
            
    return 0;
    }
int structProduk();
{  
    // List produk dan stok

    Produk Buah1 = {"Apel", 5000, 10};
    Produk Buah2 = {"Belimbing", 8000, 8};
    Produk Buah3 = {"Ceri", 6000, 15};
    Produk Buah4 = {"Durian", 20000, 5};
    Produk Sayur1 = {"Asparagus", 15000, 12};
    Produk Sayur2 = {"Bayam", 4000, 20};
    Produk Sayur3 = {"Cabai", 30000, 2};

    printf("Daftar Produk pada kategori buah: %s %.0f %d\n", Buah1.nama, Buah1.harga, Buah1.stok);
    printf("Daftar Produk pada kategori buah: %s %.0f %d\n", Buah2.nama, Buah2.harga, Buah2.stok);
    printf("Daftar Produk pada kategori buah: %s %.0f %d\n", Buah3.nama, Buah3.harga, Buah3.stok);
    printf("Daftar Produk pada kategori buah: %s %.0f %d\n", Buah4.nama, Buah4.harga, Buah4.stok);
    printf("Daftar Produk pada kategori sayur: %s %.0f %d\n", Sayur1.nama, Sayur1.harga, Sayur1.stok);
    printf("Daftar Produk pada kategori sayur: %s %.0f %d\n", Sayur2.nama, Sayur2.harga, Sayur2.stok);
    printf("Daftar Produk pada kategori sayur: %s %.0f %d\n", Sayur3.nama, Sayur3.harga, Sayur3.stok);

    return 0;
    }
