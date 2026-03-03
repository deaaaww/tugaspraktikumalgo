#include<iostream>
using namespace std;

void bubbleSort(string nama[], int n) {
	for (int i = 0; i < n - 1; i++) {
      for (int j = 0; j < n - 1 - i; j++) {
         if (nama[j] > nama[j + 1]) {
            string temp = nama[j + 1];
            nama[j + 1] = nama[j];
            nama[j] = temp;
         }
      }
   }
}

void quick_sort(string array[], int awal, int akhir) {
	int low = awal, high = akhir;
	string pivot = array[(awal + akhir) / 2];
	
	do{
		while (array[low] > pivot)
		low++;
		while (array[high] < pivot)
		high--;
		
		if (low <= high) {
			swap (array[low], array[high]);
			low++;
			high--;
		}
	} while (low <= high);
	
	if(awal < high)
		quick_sort(array, awal, high);
	if(low < akhir)
		quick_sort(array, low, akhir);
}


int main() {
	int n;
	
	cout <<"berapa jumlah mahasiswa: ";
	cin >> n;
	cin.ignore();
	
	string nama[n];
	for (int i=0; i<n; i++) {
		cout <<"Nama mahasiswa ke-"<<i+1<<": ";
		getline(cin, nama[i]);
	}
	
	string name[n];
    for (int i = 0; i < n; i++) {
        name[i] = nama[i];
    }
	
	
    bubbleSort(nama,n);
	cout << "\nData setelah Bubble Sort (Ascending): "<<endl;
    for (int i = 0; i < n; i++) {
        cout << nama[i] << endl;
    }
    
    quick_sort(name, 0, n-1);
    cout <<"\nData setelah Quick Sort (Descending): "<< endl;
    for (int i = 0; i<n; i++)
    {
		cout << name[i] << endl;
	}
    
    return 0;
}

	
