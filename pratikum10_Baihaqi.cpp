#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

struct DataPenilaian {
    string namaMahasiswa;
    double nilaiTugas;
    double nilaiUTS;
    double nilaiUAS;
};

int main() {
    // Konstanta bobot nilai (mudah disesuaikan bila aturan berubah)
    const double BOBOT_TUGAS = 0.30;
    const double BOBOT_UTS   = 0.30;
    const double BOBOT_UAS   = 0.40;

    DataPenilaian mhs;

    cout << "========================================\n";
    cout << "   KALKULATOR NILAI & GRADE KURSUS C++   \n";
    cout << "========================================\n";

    cout << "Masukkan Nama Mahasiswa : ";
    getline(cin >> ws, mhs.namaMahasiswa);

    cout << "Masukkan Nilai Tugas    : ";
    cin >> mhs.nilaiTugas;

    cout << "Masukkan Nilai UTS      : ";
    cin >> mhs.nilaiUTS;

    cout << "Masukkan Nilai UAS      : ";
    cin >> mhs.nilaiUAS;

    // Hitung nilai murni per komponen
    double murniTugas = mhs.nilaiTugas * BOBOT_TUGAS;
    double murniUTS   = mhs.nilaiUTS * BOBOT_UTS;
    double murniUAS   = mhs.nilaiUAS * BOBOT_UAS;

    // Hitung nilai akhir
    double nilaiAkhir = murniTugas + murniUTS + murniUAS;

    // Penentuan grade sesuai ketentuan
    char grade;
    string catatan;

    if (nilaiAkhir >= 80) {
        grade = 'A';
        catatan = "Mantap, performa sangat memuaskan!";
    } else if (nilaiAkhir >= 70) {
        grade = 'B';
        catatan = "Bagus, pertahankan ritme belajarmu!";
    } else if (nilaiAkhir >= 59) {
        grade = 'C';
        catatan = "Cukup, masih bisa ditingkatkan lagi.";
    } else if (nilaiAkhir >= 50) {
        grade = 'D';
        catatan = "Perlu evaluasi dan latihan lebih giat.";
    } else {
        grade = 'E';
        catatan = "Wajib mengulang dan memperkuat dasar.";
    }

    cout << "\n----------------------------------------\n";
    cout << fixed << setprecision(2);
    cout << "Rekap Nilai : " << mhs.namaMahasiswa << "\n";
    cout << "Murni Tugas : " << murniTugas << "\n";
    cout << "Murni UTS   : " << murniUTS << "\n";
    cout << "Murni UAS   : " << murniUAS << "\n";
    cout << "----------------------------------------\n";
    cout << "Nilai Akhir : " << nilaiAkhir << "\n";
    cout << "Grade       : " << grade << "\n";
    cout << "Keterangan  : " << catatan << "\n";
    cout << "========================================\n";

    return 0;
}