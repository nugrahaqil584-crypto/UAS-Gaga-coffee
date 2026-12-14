#include <iostream>
#include <string>
using namespace std;

// STRUCT
struct Pesanan {
    int kode;
    int jumlah;
};

// ARRAY MENU DAN HARGA
string Menu[5] = {"Espresso","Caffe Latte","Matcha Latte","Cappucino","Milkshake"
};

int Harga[5] = {18000,25000,27000,22000,23000};

// PROSEDUR
void Tampilkan_Menu() {
    cout << "\n=== Daftar Menu Gaga Coffee ===" << endl;

    for (int i = 0; i < 5; i++) {
        cout << i + 1 << ". " << Menu[i] << " = Rp " << Harga[i] << endl;
    }
    cout << "===============================" << endl;
}

// FUNGSI
int Hitung_Total(int harga,int jumlah) {
    return harga * jumlah;
}

int main() {

    // ARRAY PESANAN
    Pesanan Nota[50];
    int Banyak_Pesanan = 0;

    cout << "\n=========================================" << endl;
    cout << "===== Selamat Datang di Gaga Coffee =====" << endl;
    cout << "=========================================" << endl;

    // MEMANGGIL PROSEDUR
    Tampilkan_Menu();

    int Kode,Jumlah;
    int Total_Belanja = 0;
    char Lagi;

    // STRUKTUR KONTROL DO-WHILE
    do {
        cout << "Pilih Nomor Menu (1-5) : ";
        cin >> Kode;
        
        // VALIDASI MENU
        if (Kode < 1 || Kode > 5) {
            cout << "Nomor Menu Tidak Valid!\n" << endl;
            continue;
        }

        cout << "Jumlah Beli : ";
        cin >> Jumlah;

        if (Jumlah <= 0) {
            cout << "Jumlah Pembelian Tidak Valid!\n" << endl;
            continue;
        }

        // MEMANGGIL FUNGSI
        int Subtotal = Hitung_Total(Harga[Kode - 1],Jumlah);
        Total_Belanja += Subtotal;

        // MENYIMPAN DATA KE STRUCT
        Nota[Banyak_Pesanan].kode = Kode - 1;
        Nota[Banyak_Pesanan].jumlah = Jumlah;
        Banyak_Pesanan++;

        cout << "\nTambah Pesanan Lagi? : ";
        cin >> Lagi;

        if (Lagi == 'y' || Lagi == 'Y') {
            cout << "Silahkan, apa yang ingin anda pesan lagi?\n" << endl;
        }
        else {
            cout << "Terimakasih, silahkan ditunggu pesanannya!" << endl;
        }

    } while (Lagi == 'y' || Lagi == 'Y');

    // PERHITUNGAN DISKON
    int diskon = 0;
    string Info_Diskon = "0%";

    if (Total_Belanja >= 50000 && Total_Belanja < 70000) {
        diskon = Total_Belanja * 0.1;
        Info_Diskon = "10%";
    }
    else if (Total_Belanja >= 70000 && Total_Belanja < 90000) {
        diskon = Total_Belanja * 0.2;
        Info_Diskon = "20%";
    }
    else if (Total_Belanja >= 90000) {
        diskon = Total_Belanja * 0.3;
        Info_Diskon = "30%";
    }

    int Total_Bayar = Total_Belanja - diskon;

    // POINTER
    int *ptr = &Total_Bayar;

    // NOTA PEMBAYARAN
    cout << "\n======================================" << endl;
    cout << "           NOTA PEMBAYARAN           " << endl;
    cout << "======================================" << endl;

    for (int i = 0; i < Banyak_Pesanan; i++) {

        int subtotal_item = Hitung_Total(Harga[Nota[i].kode],Nota[i].jumlah);

        cout << Menu[Nota[i].kode] << " = Rp " << Harga[Nota[i].kode] << " X " << Nota[i].jumlah << endl; 
        cout << " = Rp " << subtotal_item << endl;
    }

    cout << "======================================" << endl;
    cout << "Subtotal Belanja = Rp " << Total_Belanja << endl;
    cout << "Diskon " << Info_Diskon << " = Rp " << diskon << endl;
    cout << "======================================" << endl;

    // MENGAKSES TOTAL BAYAR MELALUI POINTER
    cout << "Total Bayar       = Rp " << *ptr << endl;

    cout << "======================================" << endl;
    cout << "  Terimakasih,Selamat datang kembali  " << endl;
    cout << "           < Aqil Nugraha >           " << endl;
    cout << "======================================" << endl;
    cout << endl;

    return 0;
}
