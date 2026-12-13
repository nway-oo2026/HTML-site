#include<iostream>
using namespace std;

int main()

{
    double regularPrice,discount,saleprice;

    regularPrice=59.95;
    discount=regularPrice*0.20;
    
    saleprice=regularPrice-discount;

    cout<<"Regular price: $ "<<regularPrice<<endl;
    cout<<"Discount amount: $ "<<discount<<endl;
    cout<<"Sale Price: $ "<<saleprice<<endl;

    return 0;
}