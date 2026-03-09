#include <iostream>
#include <iomanip>

using namespace std;

struct Waktu {
    int jam;
    int menit;
    int detik;
};

int main() {
    Waktu durasi;
    long totalDetik;
    double biaya;

    cout << "--- WARNET MULYONO ---" << endl;
    
    cout << "Masukkan Durasi Jam   : "; cin >> durasi.jam;
    cout << "Masukkan Durasi Menit : "; cin >> durasi.menit;
    cout << "Masukkan Durasi Detik : "; cin >> durasi.detik;

    totalDetik = (durasi.jam * 3600) + (durasi.menit * 60) + durasi.detik;
    biaya = (totalDetik / 30.0) * 130;

    cout << "\n- - - - - - - - - - - - - - - - " << endl;
    cout << "Durasi Rental : " << durasi.jam << ":" << durasi.menit << ":" << durasi.detik << endl;
    cout << "Total Detik   : " << totalDetik << " detik" << endl;
    cout << "Total Tagihan : Rp. " << fixed << setprecision(0) << biaya << endl;
    cout << "- - - - - - - - - - - - - - - - " << endl;

    return 0;
}