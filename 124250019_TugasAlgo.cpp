#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm> 
#include <iomanip>
using namespace std;

struct Film
{
    char judul[150];
    int harga;
    int tahun;
    float rating;
};

Film data[150];
int n=0;
int pilihan;

void menuUtama();
void lihatKatalog();
void sortingRating(int awal, int akhir);
void sortingAbjad();
void searchingLinear();
void searchingBinary();
void tambahData();
void keluar();

int main()
{
    do
    {
        menuUtama();
        if (pilihan == 1) lihatKatalog();
        else if (pilihan == 2) 
        {
			if(n==0)
			{
				cout <<"[!] Data kosong\n";
			}
			else
			{
				sortingRating(0, n-1);
				      
				cout << "\nN E T F I L M  C O N T E N T  K A T A L O G\n";
				cout << "+========================================================================+\n";
				cout << "| ID | " 
					 << setw(30) << left << "JUDUL FILM"
					 << "| " << setw(10) << left << "LISENSI"
					 << "| " << setw(10) << left << "TAHUN"
					 << "| " << setw(10) << left << "RATING" << "|\n";
				cout << "+========================================================================+\n";

				for(int i=0;i<n;i++)
				{
				cout << "| " << setw(2) << i+1 << " | "
					 << setw(30) << left << data[i].judul
					 << "| Rp " << setw(7) << data[i].harga
					 << "| " << setw(10) << data[i].tahun
					 << "| " << setw(10) << data[i].rating << "|\n";
				}
				
				cout << "+========================================================================+\n";
				cout << "[!] Katalog berhasil diurutkan berdasarkan Rating Tertinggi.\n";
				}  
			} 
		 else if (pilihan == 3) 
			{
				sortingAbjad();
				cout << "\nN E T F I L M  C O N T E N T  K A T A L O G\n";
				cout << "+========================================================================+\n";
				cout << "| ID | " << setw(30) << left << "JUDUL FILM" 
					 << "| " << setw(10) << left << "LISENSI" 
					 << "| " << setw(10) << left << "TAHUN"     
					 << "| " << setw(10) << left << "RATING" << "|\n";
				cout << "+========================================================================+\n";
				

				for(int i=0;i<n;i++)
				{	
					cout << "| " << setw(2) << i+1 << " | " 
						 << setw(30) << left << data[i].judul
						 << "| Rp " << setw(7) << data[i].harga 
						 << "| " << setw(10) << data[i].tahun 
						 << "| " << setw(10) << data[i].rating << "|\n";
					 }
					 
      
	
					 cout << "+========================================================================+\n";
					 cout << "[!] Katalog berhasil diurutkan berdasarkan Abjad (A-Z).\n";
				 }
				 
        else if (pilihan == 4) 
        {
			if(n>=30) {
				cout <<"Data lebih dari atau sama dengan 30. Gunakan Binary Search!\n";
			}
			else
			{
			searchingLinear();
		}
	}
	
        else if (pilihan == 5) 
        {
			if(n<30) {
				cout <<"Data kurang dari 30. Gunakan Linear Search!\n";
			}
			else
			{
			searchingBinary();
		}
	}
        else if (pilihan == 6) tambahData();
        else if (pilihan == 7)
        {
            keluar();
            break;
        }
        else cout <<"Pilihan tidak valid!\n";

        cout <<"\nTekan Enter untuk melanjutkan...";
		cin.get();
    } while (true);

    cout <<"Program selesai. Terima Kasih!\n";
    
}

void menuUtama()
{
    cout << "\n+===================================+\n";
    cout << "|     NETFILM SYSTEM - DASHBOARD    |\n";
    cout << "+===================================+\n";
    cout << "| " << setw(2) << "[1]" << " | " << setw(15) << left << "Lihat Katalog Film"  << "          |\n";
    cout << "| " << setw(2) << "[2]" << " | " << setw(15) << left << "Urutkan Rating (Quick Sort)"<< " |\n";
    cout << "| " << setw(2) << "[3]" << " | " << setw(15) << left << "Urutkan Abjad (Bubble Sort)"<< " |\n";
    cout << "| " << setw(2) << "[4]" << " | " << setw(15) << left << "Cari Film (Linear Search)"<< "   |\n";
    cout << "| " << setw(2) << "[5]" << " | " << setw(15) << left << "Cari Film (Binary Search)"<< "   |\n";
    cout << "| " << setw(2) << "[6]" << " | " << setw(15) << left << "Tambah Film Baru"<< "            |\n";
    cout << "| " << setw(2) << "[7]" << " | " << setw(15) << left << "Keluar & Simpan"<< "             |\n";
    cout << "+===================================+\n";
    cout <<"Pilih menu (1-7): ";
    cin >> pilihan;
    cin.ignore();
}

void lihatKatalog()
{ FILE *ptr = fopen("netfilm_db.txt", "r");
    n = 0;
    if(ptr != NULL) {
        while(fscanf(ptr, " %[^;];%d;%d;%f", 
            data[n].judul, 
            &data[n].harga, 
            &data[n].tahun, 
            &data[n].rating) != EOF) {
            n++;
        }
        fclose(ptr);
    } 

    cout << "\nN E T F I L M  C O N T E N T  K A T A L O G\n";
    cout << "+========================================================================+\n";
    cout << "| ID | " << setw(30) << left << "JUDUL FILM" 
         << "| " << setw(10) << left << "LISENSI" 
         << "| " << setw(10) << left << "TAHUN"     
         << "| " << setw(10) << left << "RATING" << "|\n";
    cout << "+========================================================================+\n";

    for (int i = 0; i < n; i++)
    {
        cout << "| " << setw(2) << i+1 << " | " 
             << setw(30) << left << data[i].judul
             << "| Rp " << setw(7) << data[i].harga 
             << "| " << setw(10) << data[i].tahun 
             << "| " << setw(10) << data[i].rating << "|\n";
    }
   
    cout << "+========================================================================+\n";
}

void sortingRating(int awal, int akhir)
{
    int low = awal;
    int high = akhir;
    float pivot = data[(awal + akhir) / 2].rating;
    do
    {
        while (data[low].rating > pivot) 
            low++;
        while (data[high].rating < pivot)
            high--;

        if (low <= high)
        {
            swap(data[low], data[high]);
            low++;
            high--;
        }
    } while (low <= high);

    if (awal<high)
        sortingRating(awal, high);
    if (low<akhir)
        sortingRating(low, akhir);
	}
	
void sortingAbjad()
{
    int i, j;
    Film temp;
    for (i = 0; i < n-1; i++)
    {
        for (j = 0; j < n-i-1; j++)
        {
            if (strcmp(data[j].judul, data[j+1].judul) > 0)
            {
                temp = data[j];
                data[j] = data[j+1];
                data[j+1] = temp;
            }
        }
    }
}


void searchingLinear()
{
	FILE *ptr = fopen("netfilm_db.txt", "r");
    n = 0;
    if(ptr != NULL) {
        while(fscanf(ptr, " %[^;];%d;%d;%f", 
            data[n].judul, 
            &data[n].harga, 
            &data[n].tahun, 
            &data[n].rating) != EOF) {
            n++;
        }
        fclose(ptr);
    } 
    char cari[150];
    bool found = false;
    cout << "Keyword Judul: ";
    cin.getline(cari, 150); 

    for (int i = 0; i < n; i++)
    {
        if (strcmp(data[i].judul, cari) == 0)
        {
            cout << "\n[ FOUND ]:" << data[i].judul << " (" << data[i].tahun << ")\n";
            found = true;
            break;
        }
        
    }

    if (!found)
    {
        cout << "\n[!] Judul tidak ditemukan.\n";
    }       
}

void searchingBinary()
{
	FILE *ptr = fopen("netfilm_db.txt", "r");
    n = 0;
    if(ptr != NULL) {
        while(fscanf(ptr, " %[^;];%d;%d;%f", 
            data[n].judul, 
            &data[n].harga, 
            &data[n].tahun, 
            &data[n].rating) != EOF) {
            n++;
        }
        fclose(ptr);
    } 
	
    sortingAbjad();
    char cari[150];
    bool found = false;
    cout << "Keyword Judul: ";
    cin.getline(cari, 150); 

    int awal = 0; 
    int akhir = n - 1;
    int tengah;
    while (awal <= akhir && !found)
    {
        tengah = awal + (akhir - awal) / 2;
        int hasil = strcmp(data[tengah].judul, cari);
        if (hasil == 0)
        {
            cout << "\n[ FOUND ]:" << data[tengah].judul << " (" << data[tengah].tahun << ")\n";
            found = true;
        }
        else if (hasil > 0)
        {
            akhir = tengah - 1;
        }
        else
        {
            awal = tengah + 1;
        }
    }

    if (!found)
    {
        cout << "\n[!] Judul tidak ditemukan.\n";
    }       
}

void tambahData()
{  
	if(n >= 150){
        cout << "Data sudah penuh!\n";
        return;
    }
    cout <<"Input Judul : ";
    cin.getline(data[n].judul, 150);
    cout <<"Input Harga : ";
    cin >> data[n].harga;
    cout <<"Input Tahun : ";
    cin >> data[n].tahun;
    cout <<"Input Rating : ";
    cin >> data[n].rating;
    cin.ignore();
    
    FILE *ptr = fopen("netfilm_db.txt", "a");
	fprintf(ptr, "%s;%d;%d;%.1f\n", 
            data[n].judul, 
            data[n].harga, 
            data[n].tahun, 
            data[n].rating);
    
    fclose(ptr);
    n++;
   
    cout << "[ SUCCESS ] Data berhasil disinkronkan ke netfilm_db.txt\n";
    cout << "[ SUCCESS ] Film ditambahkan\n";
}

void keluar()
{
    cout << "keluar dari program\n";
}
