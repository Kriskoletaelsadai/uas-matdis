#include <iostream>
using namespace std;

int main(){
    //array
    string jeniskamar[3] = {"standard",
    "deluxe", "suite"};
    int hargakamar[3] ={300000, 500000, 800000};

    //variabel
    int pilihan, lama, totalbayar;
    bool jalan =true;
    while(jalan){
        cout<<"===SISTEM PEMESANAN HOTEL==="<<endl;
        cout<<"1.standard   - Rp300.000/malam"<<endl;
        cout<<"2.deluxe     - 500.000/malam"<<endl;
        cout<<"3.suite      -800.000/malam"<<endl;
        cout<<"0.keluar"<<endl;
        cout<<"pilih menu: ";
        cin>>pilihan;
        
        //menu keluar
        if (pilihan == 0){
            cout<<"Terimakasih telah memesan hotel disini."<<endl;
            jalan = false
        }
        //validasi meenu
        else if (pilihan < 1 || pilihan > 3){
            cout<<"pilihan tidak valid!"<<endl;
        }
        //proses pemesanan 
        else{
            cout<<"lama menginap(malam):";
            cin>>lama;

            totalbayar= harga kamar[pilihan - 1]*lama;
            cout<<"\---RINCIAN PEMESANAN---"<<endl;
            cout<<"jenis kamar[pilihan -1]:"<<endl;
            cout<<"Lama inap :"<<lama<<"malam"<<endl
            cout<<"Total bayar : Rp"<<totalbayar <<endl;
        }
        cout<<endl;
    }
    return 0;
}