#include <iostream>
#include <string>
using namespace std;

struct Mahasiswa {
    string NPM;
    string Nama;
};

struct Nilai {
    float NilaiAbsen, NilaiTugas, NilaiUTS, NilaiUAS, NilaiAkhir;
    char NilaiHuruf;
};

struct DataDosen {
    Mahasiswa mhs;
    Nilai n;
};

int main() {
    DataDosen daftar[20]; 
    int jumlahData = 0; 
    int pilihan;
    string cariNPM;

    do {
        cout << "\nPENDATAAN MAHASISWA" << endl;
        cout << "1. Input Data Mahasiswa" << endl;
        cout << "2. Tampil Data Mahasiswa" << endl;
        cout << "3. Edit Data (Cari berdasarkan NPM)" << endl;
        cout << "4. Hapus Data (Cari berdasarkan NPM)" << endl;
        cout << "5. Keluar" << endl;
        cout << "Pilih Menu [1-5]: ";
        cin >> pilihan;

        if (pilihan == 1) {
            if (jumlahData < 20) {
                cout << "\nData Mahasiswa ke-" << jumlahData + 1 << endl;
                cout << "NPM         : "; cin >> daftar[jumlahData].mhs.NPM;
                cin.ignore(); 
                cout << "Nama        : "; getline(cin, daftar[jumlahData].mhs.Nama);
                cout << "Nilai Absen : "; cin >> daftar[jumlahData].n.NilaiAbsen;
                cout << "Nilai Tugas : "; cin >> daftar[jumlahData].n.NilaiTugas;
                cout << "Nilai UTS   : "; cin >> daftar[jumlahData].n.NilaiUTS;
                cout << "Nilai UAS   : "; cin >> daftar[jumlahData].n.NilaiUAS;

                daftar[jumlahData].n.NilaiAkhir = (0.1 * daftar[jumlahData].n.NilaiAbsen) + 
                                                   (0.2 * daftar[jumlahData].n.NilaiTugas) + 
                                                   (0.3 * daftar[jumlahData].n.NilaiUTS) + 
                                                   (0.4 * daftar[jumlahData].n.NilaiUAS);


                float na = daftar[jumlahData].n.NilaiAkhir;
                if (na > 80) daftar[jumlahData].n.NilaiHuruf = 'A';
                else if (na > 70) daftar[jumlahData].n.NilaiHuruf = 'B';
                else if (na > 60) daftar[jumlahData].n.NilaiHuruf = 'C';
                else daftar[jumlahData].n.NilaiHuruf = 'D';

                jumlahData++; 
                cout << ">> Data Berhasil Disimpan!" << endl;
            } else {
                cout << "!Maaf, Kapasitas Penuh!" << endl;
            }
        }

        else if (pilihan == 2) {
            cout << "\n------------------------------------------------------------" << endl;
            cout << "No\tNPM\tNama\t\tAkhir\tHuruf" << endl;
            cout << "------------------------------------------------------------" << endl;
            for (int i = 0; i < jumlahData; i++) {
                cout << i + 1 << "\t" << daftar[i].mhs.NPM << "\t" 
                     << daftar[i].mhs.Nama << "\t\t" 
                     << daftar[i].n.NilaiAkhir << "\t" 
                     << daftar[i].n.NilaiHuruf << endl;
            }
        }

        else if (pilihan == 3) {
            cout << "Masukkan NPM yang akan diedit: "; cin >> cariNPM;
            bool ditemukan = false;
            for (int i = 0; i < jumlahData; i++) {
                if (daftar[i].mhs.NPM == cariNPM) {
                    cout << "Data Ditemukan! Masukkan Nama Baru: ";
                    cin.ignore(); getline(cin, daftar[i].mhs.Nama);
                    cout << "Edit Nilai UAS: "; cin >> daftar[i].n.NilaiUAS;
                    
        
                    daftar[i].n.NilaiAkhir = (0.1 * daftar[i].n.NilaiAbsen) + (0.2 * daftar[i].n.NilaiTugas) + 
                                             (0.3 * daftar[i].n.NilaiUTS) + (0.4 * daftar[i].n.NilaiUAS);
                    
                    float na = daftar[i].n.NilaiAkhir;
                    if (na > 80) daftar[i].n.NilaiHuruf = 'A';
                    else if (na > 70) daftar[i].n.NilaiHuruf = 'B';
                    else if (na > 60) daftar[i].n.NilaiHuruf = 'C';
                    else daftar[i].n.NilaiHuruf = 'D';

                    cout << ">> Data Berhasil Diperbarui!" << endl;
                    ditemukan = true; break;
                }
            }
            if (!ditemukan) cout << "!! NPM Tidak Ditemukan !!" << endl;
        }

       
        else if (pilihan == 4) {
            cout << "Masukkan NPM yang akan dihapus: "; cin >> cariNPM;
            bool ditemukan = false;
            for (int i = 0; i < jumlahData; i++) {
                if (daftar[i].mhs.NPM == cariNPM) {
                    for (int j = i; j < jumlahData - 1; j++) {
                        daftar[j] = daftar[j + 1];
                    }
                    jumlahData--; 
                    cout << ">> Data Berhasil Dihapus!" << endl;
                    ditemukan = true; break;
                }
            }
            if (!ditemukan) cout << "!! NPM Tidak Ditemukan !!" << endl;
        }

    } while (pilihan != 5); 
    cout << "Terima kasih!" << endl;
    return 0;
}