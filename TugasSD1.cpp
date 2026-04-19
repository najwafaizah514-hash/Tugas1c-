#include <iostream>
using namespace std;

int main(){
    string nama;
    int a,b,c,d,e;
    int total;
    double rataRata;
    char kategori;
    
    cout<<"masukkan nama : ";
    cin>> nama;
    cout<<"masukkan nilai basis data : ";
    cin>> a;
    cout<<"masukkan nilai aljabar  : ";
    cin>> b;
    cout<<"masukkan nilai PAI : ";
    cin>> c;
    cout<<"masukkan nilai struktur data : ";
    cin>> d;
    cout<<"masukkan nilai pemrograman : ";
    cin>> e;
    
    total = a+b+c+d+e;
    rataRata = total/5.0;
    
    if(rataRata>=86){
        kategori = 'A';
    }else if(rataRata>=80){
          kategori = 'B';
    }else if(rataRata>=70){
          kategori = 'C';
    }else if(rataRata>=60){
          kategori = 'D';
    }else{
         kategori = 'E';
    }
    cout<<"nama : "<<nama<<endl;
    cout<<"nilai basis data : "<<a<<endl;
    cout<<"nilai aljabar : "<<b<<endl;
    cout<<"nilai PAI : "<<c<<endl;
    cout<<"nilai sruktur data : "<<d<<endl;
    cout<<"nilai pemrograman : "<<e<<endl;
    cout<<"total : "<<total<<endl;
    cout<<"rataRata : "<<rataRata<<endl;
    cout<<"kategori : "<<kategori<<endl;
    cin.ignore();
    cin.get();
    return 0;
}
    
