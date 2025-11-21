#include<stdio.h>

struct car {
	char mode[50];
	int year;
	float price;
};


int main(){
	struct car mycar;
	sprintf(mycar.mode, "toyota");
	mycar.year = 1000;
	mycar.price = 100;
	
	
	printf("Thong tin xe\n");
	printf("mau xe : %s\n", mycar.mode);
	printf("nam san xuat: %d\n", mycar.year);
	printf("gia tien: %.f", mycar.price);
	
	return 0;
}