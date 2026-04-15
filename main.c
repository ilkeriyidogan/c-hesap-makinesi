#include <stdio.h>

int main() {
    float sayi1,sayi2;
    char islem,devam;

    while(1) {
        printf("\n=== hesap makinesine hosgeldiniz ===\n");

        printf("birinci sayiyi giriniz: ");
        scanf("%f", &sayi1);

        printf("ikinci sayiyi giriniz: ");
        scanf("%f", &sayi2);

        printf("islemi seciniz (+, -, *, /): ");
        scanf(" %c", &islem);

        switch(islem) {
            case '+':
                printf("sonuc:%.2f\n",sayi1+sayi2);
                break;
            case '-':
                printf("sonuc:%.2f\n",sayi1-sayi2);
                break;
            case '*':
                printf("sonuc:%.2f\n",sayi1*sayi2);
                break;
            case '/':
                if(sayi2 != 0)
                    printf("sonuc:%.2f\n",sayi1/sayi2);
                else
                    printf("hata:sifira bolunmuyor.\n");
                break;
            default:
                printf("gecersiz islem denediniz\n");
        }

        printf("islemlerinize devam etmek ister misiniz(e/h):");
        scanf(" %c", &devam);

        if(devam == 'h' || devam == 'H') {
            break;
        }
    }

    return 0;
}