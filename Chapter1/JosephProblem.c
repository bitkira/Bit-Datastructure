#include <stdio.h>
int Check(int n, int Array[][2]){
    for (int i = 0; i < n; i++)
    {
        if(Array[i][1] != 1){
            return 0;
        }
    }
    return 1;
}

int main(){
    int n, k, m, j = 1, l=1;
    scanf("%d,%d,%d", &n, &k, &m);
    if (n < 1 || k < 1 || m < 1)
    {
        printf("%s", "n,m,k must bigger than 0.\n");
        return 0;
    }
    if (k>n)
    {
        printf("%s", "k should not bigger than n.\n");
        return 0;
    }
    
    int Array[n][2];
    for (int i = 0; i < n; i++)
        {
            Array[i][0] = i + 1;
            Array[i][1] = 0;
        }
    
    while (Check(n, Array) == 0)
    {
        if (l % m == 0 && Array[k - 2 + j][1] ==0){
            Array[k - 2 + j][1] = 1;
            printf("%d", Array[k - 2 + j][0]);
            if(Check(n, Array) == 0)
            {
                printf(" ");
            }

        }
        if (k - 2 + j >= n - 1)
        {
            j = j - n + 1;
        }
        else{
            j++;
        } 
        if (Array[k - 2 + j][1] == 0)
        {
            l++;
        }
    }
    printf("\n");
    return 0;
}