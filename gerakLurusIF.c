#include <stdio.h>
#include <windows.h>

int main(){

    int v,s,t,pilihan, hasilKecepatan,hasilJarak, hasilWaktu;
    char jawab;
    do{
        system("cls");
    printf("=== Selamat Datang User ===\n");
        printf("1. Hitung kecepatan (v)\n");
        printf("2. Hitung Waktu (t)\n");
        printf("3. Hitung jarak (s)\n");
        printf("Tentukan Pilihan Anda: ");
        scanf("%d", &pilihan);
        printf("Pilihan Anda sedang di proses\n");
        Sleep(1000);
        printf(".");
        Sleep(1000);
        printf(".");
        Sleep(1000);
        printf(".\n");
        printf(">");
        Sleep(1000);
        printf(">");
        Sleep(1000);
        printf(">");
        Sleep(1000);
        printf("> ");
        printf("Pilihan selesai diproses\n");


        if(pilihan == 1){
            printf("=== Selamat Datang di Program Hitung Kecepatan ===\n");
            printf("Masukkan jarak (s) : ");
            scanf("%d", &s);
            printf("Masukkan Waktu (t) : ");
            scanf("%d", &t);
            hasilKecepatan = s / t;
            printf("Hasil kecepatan adalah : %d\n", hasilKecepatan);
        }else if(pilihan == 2){
            printf("=== Selamat Datang di Program Hitung Waktu ===\n");
            printf("Masukkan jarak (s) : ");
            scanf("%d", &s);
            printf("Masukkan kecepatan (v) : ");
            scanf("%d", &v);
            hasilWaktu = s / v;
            printf("Hasil Waktu adalah : %d\n", hasilWaktu);
        } else if(pilihan == 3){
             printf("=== Selamat Datang di Program Hitung Jarak ===\n");
            printf("Masukkan waktu (t) : ");
            scanf("%d", &t);
            printf("Masukkan kecepatan (v) : ");
            scanf("%d", &v);
            hasilWaktu = s * v;
            printf("Hasil Waktu adalah : %d\n", hasilWaktu);
        }else 
        printf("opsi tidak tersedia!!");

        printf("Apakah anda ingin menggunakan kembali programnya?: ");
        scanf(" %c", &jawab);
    }while(jawab == 'y');{
            printf("\nTerima Kasih");
        }
        system("pause");
}