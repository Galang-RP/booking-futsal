#include <iostream>
#include <vector>
#include <string>
using namespace std;


//for admin
vector<string> namaLapangan;
vector<string> namaCusts;
vector<int> phoneCusts;

string namaCust;
int phoneCust;

void userMenu() {
    int userChoice;
    switch (userChoice)
    {
    case 1:
        int nmrLapangan;
        cout << "1" << ". Lapangan a" << "(19.00 - 20.00)" << endl;
        cout << "Pilih Lapangan: ";
        cin >> nmrLapangan;

        if (nmrLapangan == 1) {
            cout << "Masukkan nama anda: ";
            cin.ignore();
            getline(cin, namaCust);
            namaCusts.push_back(namaCust);
            cout << "Masukkan nomor telepon anda: ";
            cin >> phoneCust;
            phoneCusts.push_back(phoneCust);
        } else {cout << "Lapangan tidak tersedia\n";}
        break;
    
    default:
        cout << "Silahkan pilih menu yang tersedia\n";
        break;
    }
}

int main() {
    bool exit = false;
    do {
        int pilih;
        cout << "Pilih menu:\n 1. Admin \n 2. Pelanggan\n";
        cout << "Pilih: ";
        cin >> pilih;
        if (pilih == 1) {
            cout << "welcome to admin\n";
        } else if (pilih == 2) {
            userMenu();
        } else {cout << "Pilih menu yang tersedia";}
    } while (exit != true);

    return 0;
}