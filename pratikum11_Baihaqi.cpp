#include <iostream>
#include <iomanip>

using namespace std;

// Konstanta global PI untuk menjaga konsistensi perhitungan
const double PI = 3.14159;

// Prototipe fungsi (sesuai syarat soal: luas() dan keliling())
double luas(double r);
double keliling(double r);

int main() {
    double jariJari;


    cout << "   PROGRAM HITUNG LUAS & KELILING LINGKARAN\n";

    cout << "Masukkan panjang jari-jari (r) : ";
    cin >> jariJari;

    // Validasi sederhana agar jari-jari tidak negatif
    if (jariJari < 0) {
        cout << "\n[Error] Panjang jari-jari tidak boleh negatif.\n";
        return 0;
    }

    // Pemanggilan fungsi dengan parameter aktual (jariJari)
    double hasilLuas = luas(jariJari);
    double hasilKeliling = keliling(jariJari);

    cout << fixed << setprecision(2);
    cout << "\n------------------------------------------\n";
    cout << "Jari-jari (r)      : " << jariJari << " cm\n";
    cout << "Luas Lingkaran     : " << hasilLuas << " cm^2\n";
    cout << "Keliling Lingkaran : " << hasilKeliling << " cm\n";
    cout << "==========================================\n";

    return 0;
}

// Definisi fungsi untuk menghitung luas lingkaran (PI * r * r)
double luas(double r) {
    return PI * r * r;
}

// Definisi fungsi untuk menghitung keliling lingkaran (2 * PI * r)
double keliling(double r) {
    return 2 * PI * r;
}