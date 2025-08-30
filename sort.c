#include <stdio.h>
void Insertion_Sort(int arr[],int size);
void Selection_Sort(int arr[],int size);
void Bubble_Sort(int arr[],int size);
void print_array(int arr[],int size);

int main()
{
   int arr[]={5,4,6,7,3,9,0,1,2,8};//this can be an array of sensor readings
   Bubble_Sort(arr,10);//call the best suited sorting algorithm for given application
   print_array(arr,10);//print to check after sorting
   

   return 0;
}

void Insertion_Sort(int arr[],int size)
{
    for(int i = 1; i < size; i++)
    {
        int key = arr[i];
        int j = i-1;
        while(j>=0 && arr[j]>key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        
        arr[j+1] = key;
    }
}

void Selection_Sort(int arr[], int size)
{
    for(int i=0; i < size-1; i++)
    {
        int min = i;
        for(int j = i+1; j<size; j++)
        {
            if(arr[j] < arr[min])
            {
                min = j;
            }
        }
        
        int temp = arr[min];
        arr[min] = arr[i];
        arr[i] = temp;
    }
}

void Bubble_Sort(int arr[],int size)
{
    for(int i = 0; i<size-1; i++)
    {
        for(int j = 0; j<size-i-1; j++)
        {
            if(arr[j] > arr[j+1])
            {
                int temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void print_array(int arr[],int size)
{
    printf("\nsorted array\n");
    for(int i=0; i<size; i++)
    {
        printf("%d\t",arr[i]);
    }
    
}
