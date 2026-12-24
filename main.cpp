#include <iostream>

namespace toko{
    std::string nama_toko="vocery";
    const double harga_barang=15.900;
}
namespace pajak{
    const double tarif_pajak=0.10;
    const double diskon=0.50;
}
int main(){
    int jumlah=2;
    std::string nama_barang="Potato";
    double harga=toko::harga_barang;
    double subtotal=toko::harga_barang*jumlah;
    double diskon=subtotal*pajak::diskon;
    double setelah_diskon=subtotal-diskon;
    double pajak=setelah_diskon*pajak::tarif_pajak;
    double total_akhir=setelah_diskon+pajak;

    std::cout<<"welcome to vocery"<<"\n"<<std::endl;
    std::cout<<"item="<<nama_barang<<std::endl;
    std::cout<<"jumlah="<<jumlah<<std::endl;
    std::cout<<"harga satuan="<<harga<<std::endl;
    std::cout<<"subtotal="<<subtotal<<std::endl;
    std::cout<<"diskon (50%)="<<diskon<<std::endl;
    std::cout<<"setelah diskon="<<setelah_diskon<<std::endl;
    std::cout<<"pajak (10%)="<<pajak<<std::endl<<std::endl;
    std::cout<<"total akhir="<<total_akhir<<std::endl;
}