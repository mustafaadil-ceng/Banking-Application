#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<float.h>
#define MAX_USERS 100


typedef enum
{
	Bos,
	Dolu
}Durum;


typedef struct
{
	int hesapNo;
	char ad[50];
	char soyad[50];
	int sifre;
	float bakiye;
	Durum durum;
}Kullanici;


void hesapAc(Kullanici kullanicilar[MAX_USERS])
{
	int num,pin,i;
	
	while(1)
	{
		printf("Almak istediginiz hesap numarasini seciniz(1000-1099): ");
		scanf("%d",&num);
		i=num-1000;
		if(num<1000||num>1099)
		{
			printf("Gecersiz hesap numarasi!\n");
		}
		else if(kullanicilar[i].durum==Dolu)
		{
			printf("Bu hesap numarasi dolu!\n");
		}
		else
		{
			break;
		}
	}
	
	printf("Adinizi giriniz: ");
	scanf("%49s", kullanicilar[i].ad);
	printf("Soyadinizi giriniz: ");
	scanf("%49s", kullanicilar[i].soyad);
	
	while(1)
	{
		printf("Dort haneli sifrenizi olusturunuz: ");
		scanf("%d",&pin);
		if(pin<1000||pin>9999)
		{
			printf("Gecersiz sifre!\n");
		}
		else
		{
			kullanicilar[i].sifre=pin;
			printf("Sifreniz basarili sekilde olusturuldu.\n");
			break;
		}
	}
	
	kullanicilar[i].bakiye=0.00;
	kullanicilar[i].durum=Dolu;
	printf("%d numarali hesabiniz basarili bir sekilde olusturuldu.\n\n", kullanicilar[i].hesapNo);
}


int oturumAc(Kullanici kullanicilar[MAX_USERS])
{
	int num,i,pin;
	
	while(1)
	{
		printf("Hesap numarasini giriniz: ");
		scanf("%d",&num);
		i=num-1000;
		if(num<1000||num>1099)
		{
			printf("Gecersiz hesap numarasi!\n");
		}
		else if(kullanicilar[i].durum==Bos)
		{
			printf("Kullanilmayan hesap numarasi girildi!\n");
		}
		else
		{
			break;
		}
	}
	
	while(1)
	{
		printf("Sifrenizi giriniz: ");
		scanf("%d",&pin);
		if(pin<1000||pin>9999)
		{
			printf("Gecersiz sifre!\n");
		}
		else if(kullanicilar[i].sifre!=pin)
		{
			printf("Hatali sifre!\n");
		}
		else
		{
			printf("Oturumunuz basarili bir sekilde acildi.\n\n");
			break;
		}
	}	
	return i;
}


void hesapGoruntule(Kullanici kullanicilar[MAX_USERS], int i)
{
	printf("----HESAP BILGILERI----\n");
	printf("Hesap Numarasi: %d\n", kullanicilar[i].hesapNo);
	printf("Ad: %s\n", kullanicilar[i].ad);
	printf("Soyad: %s\n", kullanicilar[i].soyad);
	printf("Bakiye: %.2f\n", kullanicilar[i].bakiye);
}


void paraYatir(Kullanici kullanicilar[MAX_USERS], int i)
{
	float miktar;
	
	while(1)
	{
		printf("Yatirilacak tutari giriniz: ");
		scanf("%f", &miktar);
		
		if(miktar<=0.00)
		{
			printf("Gecersiz tutar!\n");
		}
		else
		{
			kullanicilar[i].bakiye+=miktar;
			break;
		}
	}
	printf("Para yatirma islemi gerceklesti. Guncel bakiye: %.2f\n", kullanicilar[i].bakiye);
}


void paraCek(Kullanici kullanicilar[MAX_USERS], int i)
{
	float miktar;
	
	while(1)
	{
		printf("Cekilecek tutari giriniz: ");
		scanf("%f", &miktar);
		
		if(miktar<=0)
		{
			printf("Gecersiz tutar!\n");
		}
		else if(kullanicilar[i].bakiye<miktar)
		{
			printf("Yetersiz bakiye!\n");
		}
		else
		{
			kullanicilar[i].bakiye-=miktar;
			break;
		}
	}
	printf("Para cekme islemi gerceklesti. Guncel bakiye: %.2f\n", kullanicilar[i].bakiye);
}


void havaleYap(Kullanici kullanicilar[MAX_USERS], int i)
{
	int num, j;
	float miktar;
	
	while(1)
	{
		printf("Alici hesap numarasini giriniz: ");
		scanf("%d", &num);
		j=num-1000;
		if(num<1000||num>1099)
		{
			printf("Gecersiz hesap numarasi!\n");
		}
		else if(kullanicilar[j].durum==Bos)
		{
			printf("Kullanilmayan hesap numarasi girildi!\n");
		}
		else if(kullanicilar[i].hesapNo==kullanicilar[j].hesapNo)
		{
			printf("Kendi hesabiniza havale yapamazsiniz!\n");
		}
		else
		{
			break;
		}
	}
	
	while(1)
	{
		printf("Gondermek istediginiz miktari giriniz: ");
		scanf("%f", &miktar);
		
		if(miktar<=0)
		{
			printf("Gecersiz tutar!\n");
		}
		else if(kullanicilar[i].bakiye<miktar)
		{
			printf("Yetersiz bakiye!\n");
		}
		else
		{
			kullanicilar[i].bakiye-=miktar;
			kullanicilar[j].bakiye+=miktar;
			break;
		}
	}
	printf("Havale islemi gerceklesti. Guncel bakiye: %.2f\n", kullanicilar[i].bakiye);
}


int main(void)
{
	Kullanici kullanicilar[MAX_USERS];
	int i,j,num,islem,secim;
	
	for(i=0;i<MAX_USERS;i++)
	{
		kullanicilar[i].hesapNo=1000+i;
	}
	
	for(j=0;j<MAX_USERS;j++)
	{
		kullanicilar[j].durum=Bos;
	}
	
	while(1)
	{
		printf("Hesap acmak icin '0', oturum acmak icin '1' , cikis yapmak icin '-1' giriniz: ");
		scanf("%d", &secim);
		if(secim==0)
		{
			hesapAc(kullanicilar);
		}
		else if(secim==-1)
		{
			break;
		}
		else if(secim==1)
		{
			num=oturumAc(kullanicilar);
			
			while(1)
			{
				printf("----ATM MENUSU----\n");
				printf("1. Hesap Goruntule\n");
				printf("2. Para Yatir\n");
				printf("3. Para Cek\n");
				printf("4. Havale Yap\n");
				printf("5. Oturumu Kapat\n\n");
				printf("Isleminizi seciniz: ");
				scanf("%d", &islem);
				if(islem==1)
				{
					hesapGoruntule(kullanicilar, num);
					printf("\n");
				}
				else if(islem==2)
				{
					paraYatir(kullanicilar, num);
					printf("\n");
				}
				else if(islem==3)
				{
					paraCek(kullanicilar, num);
					printf("\n");
				}
				else if(islem==4)
				{
					havaleYap(kullanicilar, num);
					printf("\n");
				}
				else if(islem==5)
				{
					printf("\n");
					break;
				}
				else
				{
					printf("Gecersiz islem!\n\n");
				}
			}
		}
		else
		{
			printf("Gecersiz secim!\n");
		}
	}
}
