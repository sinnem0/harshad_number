#include <iostream>
using namespace std;
int main(){
	setlocale(LC_ALL,"Turkish");
	int i,a,b,toplam=0;
	cout<<"Sayý giriniz->";
	cin>>a;
	for(i=a;i>0;i/=10){
	b=i%10;
	toplam+=b;
}
if(a%toplam==0)
cout<<"HARSHAD SAYIDIR";
else
cout<<"HARSHAD SAYI DEÐÝL";
	
	
	
	
	
	return 0;
}
