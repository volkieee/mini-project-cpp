#include <iostream>
int main(){
    using text_t=std::string;
    text_t name;int jumlah;
    std::cout<<"what is your name?:";
    std::getline(std::cin,name);
    std::cout<<"jumlah pack:";
    std::cin>>jumlah;
    
    int harga_satuan=15000;
    double ppn=0.11;
    int total=jumlah*harga_satuan+ppn;

    int uang;
    std::cout<<"uang bayar:";
    std::cin>>uang;

    double kembalian=uang-total;

    std::cout<<"==struk pembelian=="<<std::endl;
    std::cout<<"pembeli: "<<name<<std::endl;
    std::cout<<"pesanan: "<<jumlah<<std::endl;
    std::cout<<"total: "<<"Rp"<<total<<std::endl;
    std::cout<<"bayar: "<<"Rp"<<uang<<std::endl;
    std::cout<<"kembalian: "<<"Rp"<<kembalian<<std::endl;

}