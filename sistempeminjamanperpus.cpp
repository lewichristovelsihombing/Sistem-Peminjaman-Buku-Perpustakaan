#include <iostream>
#include <vector>
#include <string>
using namespace std;

string id[4] = {"01", "02", "03", "04"};
string judul[4] = {"judul1", "judul2", "judul3", "judul4"};
string pengarang[4] = {"pengarang1", "pengarang2", "pengarang3", "pengarang4"};
string penerbit[4] = {"penerbit1", "penerbit2", "penerbit3", "penerbit4"};
int tersedia[4] = {1, 0, 0, 0};   
string pinjaman[2] = {"02", "04"};
int jumlahPinjam = 2;

void menu() {
    cout << endl;
    cout << "Pilihan menu:" << endl;
    cout << "   1. Lihat tabel ('T')" << endl;
    cout << "   2. Lihat pinjaman saya ('S')" << endl;
    cout << "   3. Pinjam buku ('P')" << endl;
    cout << "   4. Kembalikan buku ('K')" << endl;
    cout << "   5. Keluar ('L')" << endl;
    cout << "Your input: ";
}
void lihatTabel() {
    cout << endl;
    cout << "ID | JUDUL | PENGARANG | PENERBIT | TERSEDIA" << endl;
    cout << "-----------------------------------------------" << endl;
    for (int i = 0; i < 4; i++) {
        cout << id[i] << " | " << judul[i] << " | " << pengarang[i] << " | "
             << penerbit[i] << " | " << tersedia[i] << endl;
    }
}
void lihatPinjaman() {
    cout << endl;
    cout << "Nomor siswa 007 sedang meminjam buku ";
    for (int i = 0; i < jumlahPinjam; i++) {
        cout << pinjaman[i];
        if (i < jumlahPinjam - 1) {
            cout << ", ";
        }
    }
    cout << endl;
}
void pinjamBuku() {
    if (jumlahPinjam == 2) {
        cout << endl << "Anda sudah meminjam 2 buku, tidak bisa meminjam lagi" << endl;
        return;
    }
    string input;
    cout << endl << "Tulis ID buku yang akan dipinjam:" << endl;
    cout << "Your input: ";
    cin >> input;
    int index = -1;
    for (int i = 0; i < 4; i++) {
        if (id[i] == input) {
            index = i;
        }
    }
    if (index == -1) {
        cout << endl << "Mohon maaf buku " << input << " tidak ada di dalam daftar" << endl;
    } else if (tersedia[index] == 0) {
        cout << endl << "Mohon maaf buku sedang dipinjam." << endl;
    } else {
        tersedia[index] = 0;
        pinjaman[jumlahPinjam] = input;
        jumlahPinjam++;
        cout << endl << "Siswa 007 telah berhasil meminjam buku " << input << endl;
    }
}
void kembalikanBuku() {
    string input;
    cout << endl << "Tulis ID buku yang akan dikembalikan:" << endl;
    cout << "Your input: ";
    cin >> input;
    int posisi = -1;
    for (int i = 0; i < jumlahPinjam; i++) {
        if (pinjaman[i] == input) {
            posisi = i;
        }
    }
    if (posisi == -1) {
        cout << endl << "Buku " << input << " tidak ada di daftar pinjaman Anda" << endl;
        return;
    }
    if (posisi == 0) {
        pinjaman[0] = pinjaman[1];
    }
    jumlahPinjam--;
    for (int i = 0; i < 4; i++) {
        if (id[i] == input) {
            tersedia[i] = 1;
        }
    }
    cout << endl << "Siswa 007 telah berhasil mengembalikan buku " << input << endl;
}


int main() {
    string pilihan;
    cout << "Selamat datang di perpustakaan sekolah!" << endl;
    while (true) {
        menu();
        cin >> pilihan;
        if (pilihan == "T" || pilihan == "t") {
            lihatTabel();
        } else if (pilihan == "S" || pilihan == "s") {
            lihatPinjaman();
        } else if (pilihan == "P" || pilihan == "p") {
            pinjamBuku();
        } else if (pilihan == "K" || pilihan == "k") {
            kembalikanBuku();
        } else if (pilihan == "L" || pilihan == "l") {
            cout << endl << "Program ditutup" << endl << endl << "Terima kasih" << endl;
            break;
        } else {
            cout << endl << "Input tidak ada di pilihan menu" << endl;
        }
    }
    return 0;
}