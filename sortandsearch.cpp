#include<iostream>

using namespace std;

class sortAndSearch{
    private:
        int *arr;
        int size;

    public:
        sortAndSearch(int size){
            this->size = size; 
            this->arr = new int[size];
        }
        ~sortAndSearch(){
            delete[] arr;
        }

    void inputArray();
    void displayArray();
    void insertionSort();
    void mergeSort(int , int);
    void merge(int , int , int);
    int binarySearch(int , int , int);
    
};
void sortAndSearch::inputArray(){
    for(int i = 0 ; i < size ; i++ ){
        cout << "Enter an element :";
        cin >> arr[i];
    }
    cout << endl;
}
void sortAndSearch::displayArray(){
    cout << "\n-------------------------------------------\n";
    for(int i = 0 ; i < size ; i++ ){
        cout <<  arr[i] << " ";
    }
    cout << endl;
    cout << "---------------------------------------------\n\n";
}
void sortAndSearch::insertionSort(){
    for(int i = 1 ; i < size ; i++){
        int key = arr[i];
        int j = i - 1 ;

        while(j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
        cout << "\n-------------------------------------------\n";
        cout << "Array sorted, press 2 to see sorted array" << endl;
        cout << "---------------------------------------------\n\n";
}
void sortAndSearch ::mergeSort(int low , int high){
    int mid = (low + high) / 2;

    if(low >= high){
        return;
    }
    mergeSort(low , mid);
    mergeSort(mid + 1 , high );
    merge(low , mid , high);
}
void sortAndSearch ::merge(int low , int mid, int high){
    int *temp = new int[size];
    int left = low ;
    int right = mid + 1;
    int k = low;

    while(left <= mid && right <= high){
        if(arr[left] <= arr[right]){
            temp[k] = arr[left];
            left++;
        }
        else{
            temp[k] = arr[right];
            right++;
        }
        k++;

        while(left <= mid){
            temp[k] = arr[left];
            left++;
            k++;
        }
        while(right <= high){
            temp[k] = arr[right];
            right++;
            k++;
        }

        for(int i = low ; i <= high ; i++){
            arr[i] = temp[i];
        }
    }
}
int sortAndSearch::binarySearch(int low , int high , int key){
   
    if(low > high){
        return -1;
    }
    int mid = (low + high)/2;

    if(arr[mid] == key){
        return mid;
    }else if(key < arr[mid]){
        return binarySearch(low ,mid , key);
    }else{
        return binarySearch(mid + 1 , high , key);
    }
}
int main(){
    int size , choice;

    cout << "Enter the size of an array : ";
    cin >> size;

    sortAndSearch s1(size);

    do{
        cout << "Enter 1 to input elements in an array " << endl;
        cout << "Enter 2 to display an array " << endl;
        cout << "Enter 3 to sort an array using insertion sort" << endl;
        cout << "Enter 4 to sort an array using merge sort" << endl;
        cout << "Enter 5 to search an element using binary search" << endl;
        cout << "Enter 0 to exit" << endl;

        cout << "Enter your choice : ";
        cin >> choice;

        switch(choice){
            case 1:{
                s1.inputArray();
                break;
            }
            case 2:{
                s1.displayArray();
                break;
            }
            case 3:{
                s1.insertionSort();
                break;
            }
            case 4:{
                s1.mergeSort(0 , size - 1);
                break;
            }
            case 5:{
                int key;
                s1.insertionSort();
                s1.displayArray();
                cout << "Enter the element you want to search :";
                cin >> key;

                int idx = s1.binarySearch(0 , size -1 , key);

                if(idx != -1){
                    cout << endl;
                    cout << "Element found at index :" << idx << endl << endl;
                
                }else{
                    cout << endl;
                    cout << "Element not found..." << endl << endl;
                }
                break;
            }
            case 0:{
                break;
            }
            default:{
                cout << "Invalid choice!!!" << endl;
                break;
            }
        }
    }while(choice != 0);


    return 0;
}