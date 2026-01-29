#include<stdio.h>
struct SINH_VIEN{
	char mssv[10];
	char hoten[30];
	int namsinh;
	float diem;
	char malop[10];
};
typedef struct SINH_VIEN SV;

void nhapSV(SV *a);//Truyen tham bien
void xuatSV(SV a);//Truyen tham tri
void nhapDSSV (SV a[], int n);
void xuatDSSV (SV a[], int n);

int main()
{
	SV a;	
	nhapSV(&a);
	xuatSV(a);
	return 0;
}
//Xuat thong tin 1 sinh vien
void xuatSV(SV a)
{
	printf("\n%s\t%s", a.mssv, a.hoten);
	printf("\n%d\t%f", a.namsinh, a.diem);
	printf("\n%s", a.malop);
	printf ("\n");
}
//nhap danh sach sinh vien//
void nhapDSSV (SV a[], int n) 
{
	int i=0;
	while (i<n)
	{ 
	    printf("\nNhap sinh vien thu &d", i+1);
	    nhapSV(&a[i]);
	    i++;
	}
}

//xuat sinh vien//	
void xuatDSSV (SV a[], int n)
{
    int i=0;
    while (i<n)
	{
		printf ("\nSinh vien thu &d", i+1);
		xuatSV (a[i]);
		i++;
	}    
}	
		
//Ham nhap thong tin 1 sinh vien
void nhapSV(SV *a)
{
	printf("\nHay nhap ma so sinh vien: ");
	fflush(stdin);
	scanf("%s", a->mssv);
	
	printf("\nHay nhap ho ten: ");
	fflush(stdin);
	gets(a->hoten);
	
	printf ("\nHay nhap namsinh: ");
	fflush(stdin);
	scanf("%d",&a->namsinh);
	
	printf ("\nHay nhap diem: ");
	fflush(stdin);
	scanf("%f",&a->diem);
	
	printf("\nHay nhap malop: ");
	fflush(stdin);
	scanf("%s", a->malop);
}
