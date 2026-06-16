#include<stdio.h>

int main()
{
    int arr[3][3] = {{20,30,50},
                     {90,69,66},
                     {2,9,12}};

    int smallest = arr[0][0];

    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            if(arr[i][j] < smallest)
            {
                smallest = arr[i][j];
            }
        }
    }

    printf("Smallest number = %d\n", smallest);

    return 0;
}
