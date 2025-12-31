#include <stdio.h>
#include <stdlib.h>
#define THRESHOLD 100
int is Theft(int supplied, int consumed)
{
    int diff = supplied - consumed;
    return (diff > THRESHOLD);
}
int main()
{
    int n, i;
    int *supplied, *consumed;
    printf("Enter number of consumers: ");
    scanf("%d", &n);
// Dynamic memory allocation
    supplied = (int *)malloc(n * sizeof(int))
consumed = (int *)malloc(n * sizeof(int));
 if (supplied == NULL || consumed == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }
 printf("\nEnter supplied and consumed units:\n");
 for (i = 0; i < n; i++)
    {
        printf("Consumer %d (Supplied Consumed): ", i + 1);
        scanf("%d %d", supplied + i, consumed + i);
    }
  printf("\nScanning power data for energy theft...\n");
  for (i = 0; i < n; i++)
    {
        int loss = *(supplied + i) - *(consumed + i);
   if (isTheft(*(supplied + i), *(consumed + i)))
        { printf(" Theft Detected | Consumer %d | Loss = %d units\n",i + 1, loss)
 }
        else
        {
            printf("Normal Usage | Consumer %d | Loss = %d units\n",i + 1, loss);
        }
    }
   free(supplied);
    free(consumed);
 return 0;
}