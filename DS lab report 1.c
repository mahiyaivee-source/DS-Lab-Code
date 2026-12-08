#include<stdio.h>
void boubleSort(int arr[],int n)
{
    int i,j,temp;
    for(i=0; i<n-1; i++)
    {
        for(j=0; j<n-i-1; j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
void insertionSort(int arr[],int n)
{
    int i,j,key;

    for(i = 1; i<n; i++)
    {
        key = arr[i];
        j = i-11;
        while(j>=0 && arr[j]>key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}
void selectionSort(int arr[],int n)
{
    int i,j,min,temp;

    for(i=0; i<n-1; i++)
    {
        min = i;
        for(j=i+1; j<n; j++)
        {
            if(arr[j]<arr[min])
            {
                min = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}
int linearSearch(int arr[],int n, int target, int *count)
{
    int i;
    *count = 0;
    for(i = 0; i<n; i++)
    {
        (*count)++;

        if(arr[i]==target)
        {
            return i;
        }
    }
    return -1;
}
int binarySearch(int arr[],int n,int target, int *count)
{
    int low = 0,high = n-1,mid;
    *count=0;
    while(low<=high)
    {
        mid = low + ((high-low)/2);
        (*count)++;

        if(arr[mid] == target)
        {
            return mid;
        }
        else if(target<arr[mid])
        {
            high = mid-1;
        }
        else
        {
            low = mid+1;
        }
    }
    return -1;
}
void display(int arr[],int n)
{
    int i;
    for(i=0; i<n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int main()
{
    int n,i,arr[100], bouble[100],insertion[100],selection[100];
    int pos,X,del,target;
    int linearResult, binaryResult,linearCount,binaryCount;

    scanf("%d ",&n);
    for(i = 0; i<n; i++)
    {
        scanf("%d ", &arr[i]);
    }

    scanf("%d %d ", &pos, &X);

    for(i = n; i>pos; i--)
    {
        arr[i] = arr[i-1];
    }
    arr[pos] = X;
    n++;

    scanf("%d",&del);

    for(i=0; i<n; i++)
    {
        if(arr[i]==del)
        {
            break;
        }
    }
    for(i=1; i<n-1; i++)
    {
        arr[i]=arr[i+1];
    }
    n--;

    scanf("%d",&target);

    //Display
    printf("Updated Array: ");
    display(arr,n);

    for(i=0; i<n; i++)
    {
        bouble[i]=arr[i];
        insertion[i]=arr[i];
        selection[i]=arr[i];
    }

    boubleSort(bouble, n);
    insertionSort(insertion, n);
    selectionSort(selection, n);

    printf("Boubble Sort: ");
    display(bouble, n);
    printf("Insertion Sort: ");
    display(insertion, n);
    printf("Selection Sort: ");
    display(selection, n);

    linearResult = linearSearch(arr, n, target, &linearCount);
    if(linearResult != -1)
    {
        printf("Linear Search: Found at index %d (Comparisons: %d)\n", linearResult,linearCount);
    }
    else
    {
        printf("Linear Search: Not Found (Comparisons: %d )\n", linearCount);
    }

    binaryResult = binarySearch(bouble, n, target, &binaryCount);
    if(binaryResult!= -1)
    {
        printf("Binary Search: Found at index %d(Comparisons: %d)\n", binaryResult,binaryCount);
    }
    else
    {
        printf("Binary Search: Not Found (Comparisons: %d)\n", binaryCount);
    }


    return 0;
}
