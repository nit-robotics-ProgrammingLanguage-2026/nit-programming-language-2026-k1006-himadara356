#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    int max = -65535;
    int min = 65535;
    double sum = 0;
    double avg;
    int *data;
    void*ptr;
    int i;
   
    if (scanf("%d", &n) != 1) return 0;
    
    /* TODO: n <= 0 なら Invalid、n >= 1 なら malloc/calloc で配列を確保して統計計算し free() する */
    if (n <= 0)
    {
        printf("Invalid");
    }
    else if (n>=1)
    {
         ptr=calloc(n, sizeof(int)); 
        
        data = ptr;
        
        for(i=0;i<n;i++)
            {
                scanf("%d",&data[i]);
                if(data[i] < min)
                {
                    min = data[i];
                }
                if(data[i] > max)
                {
                    max =data[i];
                }
                sum = sum + data[i];
            }
    }
    if(n>=1)
    {
    avg = sum/n;
    printf("min=%d\n",min);
        printf("max=%d\n",max);
        printf("avg=%.2lf\n",avg);
        free(ptr);
    }
    return 0;
}
