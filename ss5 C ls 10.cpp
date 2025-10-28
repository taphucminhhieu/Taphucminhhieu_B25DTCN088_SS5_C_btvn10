#include <stdio.h>

int main() {
    int soDien;
    int loaiHo;
 
    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &soDien);
 
    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loaiHo);
 
    if (soDien < 0) {
        printf("So dien khong hop le!\n");
        return 1;
    }
    
    if (loaiHo < 1 || loaiHo > 3) {
        printf("Loai ho khong hop le!\n");
        return 1;
    }
    
    long long tienBacThang = 0;
    
    if (soDien > 200) {
        tienBacThang = (soDien - 200) * 3000;
        soDien = 200;
    }
    
    if (soDien > 100) {
        tienBacThang = (soDien - 100) * 2500;
        soDien = 100;
    }
    
    if (soDien > 50) {
        tienBacThang = (soDien - 50) * 2000;
        soDien = 50;
    }
    
    tienBacThang = soDien * 1500;
    
    double phuPhi;
    char* tenLoaiHo;
    
    switch (loaiHo) {
        case 1:
            phuPhi = tienBacThang * 0.05;
            tenLoaiHo = "Gia dinh";
            break;
        case 2:
            phuPhi = tienBacThang * 0.10;
            tenLoaiHo = "Kinh doanh";
            break;
        case 3:
            phuPhi = tienBacThang * 0.08;
            tenLoaiHo = "San xuat";
            break;
    }
    double tongTienDien = tienBacThang + phuPhi;
    
    printf("\n=== HOA DON TIEN DIEN ===\n");
    printf("So dien tieu thu: %d kWh\n", soDien);
    printf("Loai ho: %s\n", tenLoaiHo);
    printf("Tien theo bac thang: %lld VND\n", tienBacThang);
    printf("Phu phi: %.0lf VND\n", phuPhi);
    printf("TONG TIEN DIEN: %.0lf VND\n", tongTienDien);
    
    return 0;
}
