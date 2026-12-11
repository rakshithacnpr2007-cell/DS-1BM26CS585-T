#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *h1 = NULL,*h2=NULL;
    struct node *cur,*nn;
    int n, i = 0;
  //create 1st LL
  printf("Enter number of nodes: ");
    scanf("%d", &n);

    while (i < n) {
        nn = (struct node*)malloc(sizeof(struct node));
        printf("Enter the data:");
        scanf("%d", &nn->data);
        nn->next = NULL;

        if (h1 == NULL) {
           h1 = nn;
            cur = nn;
        }
        else {
            cur->next = nn;
            cur = nn;
        }
        i++;
    }
    //create 2nd LL
  printf("Enter number of nodes: ");
    scanf("%d", &n);

    while (i < n) {
        nn = (struct node*)malloc(sizeof(struct node));
        printf("Enter the data:");
        scanf("%d", &nn->data);
        nn->next = NULL;

        if (h1 == NULL) {
           h1 = nn;
            cur = nn;
        }
        else {
            cur->next = nn;
            cur = nn;
        }
        i++;
    }
      // contenation
      if(h1==NULL)
      {
          h1=h2;
      }
      else
      {
          cur=h1;
          while(cur->next!=NULL)
          {
              cur=cur->next;

          }
          cur->next=h2;
      }
      //Display
    printf("\nConcatenated linked list:\n");
    cur = h1;
    while (cur != NULL) {
        printf("%d -> ", cur->data);
        cur = cur->next;
    }
    printf("NULL\n");

    return 0;
}
