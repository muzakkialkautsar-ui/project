#include <iostream>
#include <string>

using namespace std;

int main(){
    string IDBuku[4] = {"01", "02", "03", "04"};
    string Judul[4] = {"Judul1", "Judul2", "Judul3", "Judul4"};
    string Pengarang[4] = {"Pengarang1", "Pengarang2", "Pengarang3", "Pengarang4"};
    string Penerbit[4] = {"Penerbit1", "Penerbit2", "Penerbit3", "Penerbit4"};
    int Tersedia [4] = {1, 0 ,0 ,0};

    string IDSiswa = "007";
    string pinjaman[02] = {"02", "04"};
    int JumlahPinjaman = 2;

    string Pilihan;

    cout << "Selamat datang di Perpustakaan sekolah" << endl;
    
    while(true) {
        cout << "Pilihan Menu: " << endl;
        cout << "1. Lihat Tabel ('T')" << endl;
        cout << "2. Lihat pinjaman saya ('S')" << endl;
        cout << "3. Pinjam buku ('P')" << endl;
        cout << "4. Kembalikan buku ('K')" << endl;
        cout << "5. Keluar ('L')" << endl;
        cout << "Your input: ";
        cin >> Pilihan;

        if (Pilihan == "T" || Pilihan == "t"){
            cout << "\nID | JUDUL | PENGARANG | PENERBIT | TERSEDIA\n";
            cout << "------------------------------------------------\n";
            for (int i = 0; i < 4; i++) {
                cout << IDBuku [i] << " | ";
                cout << Judul [i] << " | ";
                cout << Pengarang [i] << " | ";
                cout << Penerbit [i] << " | ";
                cout << Tersedia[i] << endl;
            }
        }

        else if (Pilihan == "S" || Pilihan == "s") {
            if (JumlahPinjaman == 0) {
                cout << "Nomor siswa" << IDSiswa << "Sedang tidak meminjam buku " << endl;
            }else if (JumlahPinjaman == 1){
                 cout << "Nomor siswa" << IDSiswa << "Sedang meminjam buku " << pinjaman[0] << endl;
            }else {
                 cout << "Nomor siswa" << IDSiswa << "Sedang meminjam buku " << pinjaman[0] << "," << pinjaman[1] << endl;
            }
        }
        else if (Pilihan == "P" || Pilihan == "p") {
            if (JumlahPinjaman >= 2){
                cout << "Anda sudah meminjam 2 buku, tidak bisa meminjam lagi" << endl;
            }else {
                string idpinjam;
                cout << "Tulis ID buku yang ingin dipinjam: " << endl;
                cout << "Your input: " << endl;
                cin >> idpinjam;

                int IndexBuku = -1;
                for (int i = 0; i < 4; i++){
                    if (IDBuku[i] == idpinjam){
                        IndexBuku = i;
                        break;
                    }
                } if (IndexBuku == -1){
                    cout << "mohon maaf buku " << idpinjam << "sedang tidak ada dalam daftar" << endl;

                }else if (Tersedia[IndexBuku] == 0){
                    cout << "mohon maaf buku sedang dipinjam" << endl;
                }else {
                    Tersedia[IndexBuku] = 0;
                    pinjaman[JumlahPinjaman] = idpinjam;
                    JumlahPinjaman++;
                    cout << "Siswa" << IDSiswa << "Telah berhasil meminjam buku" << idpinjam << endl;

                }
            }
        }
        else if (Pilihan == "K" || Pilihan == "k"){
            if (JumlahPinjaman == 0) {
                cout << "Anda tidak memiliki buku yang sedang dipinjam" << endl;
            }else {
                string Idkembali;
                cout << "Tulis ID buku yang ingin dikembalikan: " << endl;
                cout << "Your input: " << endl;
                cin >> Idkembali;
                
                int indexpinjam = -1;
                for (int i = 0; i < JumlahPinjaman; i++){
                    if (pinjaman[i] == Idkembali){
                        indexpinjam = i;
                        break;
                    }
                }
                if (indexpinjam == -1) {
                    cout << "Buku " << Idkembali << " tidak ada dalam daftar pinjaman Anda." << endl;
                } else {
                    for (int i = 0; i < 4; i++) {
                        if (IDBuku[i] == Idkembali) {
                            Tersedia[i] = 1;
                            break;
                        }

                    }

                    if (indexpinjam == 0 && JumlahPinjaman == 2){
                        pinjaman[0] = pinjaman[1];
                    }
                    pinjaman[JumlahPinjaman - 1] = "";
                    JumlahPinjaman--;
                    cout << "Siswa" << IDSiswa << "Telah berhasil mengembalikan buku " << Idkembali << endl;
                }
            }
        }

        else if (Pilihan == "L" || Pilihan == "l"){
            cout << "program ditutup" << endl;
            cout << "Terima kasih telah berkunjung" << endl;
            break;
        }
        else {
            cout << "input tidak ada pada menu pilihan" << endl;
        }
    }
    return 0;
}


