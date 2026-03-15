#include<iostream>
#include<numeric>
#include"PhanSo.h"
using namespace std;

PhanSo::PhanSo(){
	ituso = 0;
	imauso = 1;
}

void PhanSo::Nhap() {
	cout << "Nhap Tu So: "; cin >> ituso;
	cout << "Nhap Mau So: "; cin >> imauso;
}

void PhanSo::KiemTra() {
	if (imauso != 0){
		imauso = imauso;
	}
	else {
		cout << "Phan So Khong Hop Le";
	}
}

int PhanSo::UCLN(int a, int b) {
	a = abs(a);
	b = abs(b);
	while (a * b != 0) {
		if (a > b) a %= b;
		else b %= a;
	}
	return a + b;
}

void PhanSo::RutGon() {
	int k = UCLN(imauso, ituso);
	ituso /= k;
	imauso /= k;
}

void PhanSo::Xuat() {
	cout << "Phan So Da Rut Gon La:" << ituso << "/" << imauso;
}
