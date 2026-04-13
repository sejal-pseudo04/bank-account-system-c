#include <stdio.h>
#include <string.h>
int add(int x, int y) {
   return x + y;
}
int sub(int p, int q) {
   return p - q;
}
struct acc_holder {
   char name[100];
   int acc_no;
   int mob_no;
   char address[100];
   int bal;
};
int main() {
   struct acc_holder s[5];
   int i;
   printf("Enter the names of the account holders:\n");
   for (i = 0; i < 5; i++) {
   	fflush(stdout);
       scanf("%s", s[i].name);
   }
   printf("Enter the account numbers of the account holders:\n");
   for (i = 0; i < 5; i++) {
   	fflush(stdout);
       scanf("%d", &s[i].acc_no);
   }
   printf("Enter the mobile numbers of the account holders:\n");
   for (i = 0; i < 5; i++) {
   	fflush(stdout);
       scanf("%d", &s[i].mob_no);
   }
   printf("Enter the addresses of the account holders (single-word or use underscore):\n");
   for (i = 0; i < 5; i++) {
   	fflush(stdout);
       scanf("%s", s[i].address);
   }
   printf("Enter the balance of the accounts (Rs):\n");
   for (i = 0; i < 5; i++) {
   	fflush(stdout);
       scanf("%d", &s[i].bal);
   }
   int c, a, d, e, dep, wit, z, r;
   char b[100];
   int found = 0;
   printf("\nSelect from the following options:\n");
   printf("1. Display\n");
   printf("2. Search using account number\n");
   printf("3. Search using name of account holder\n");
   printf("4. Deposit money and print updated balance\n");
   printf("5. Withdraw money and print updated balance\n");
   fflush(stdout);
   scanf("%d", &c);
   switch (c) {
       case 1:
           printf("\nList of account holders:\n");
           for (i = 0; i < 5; i++) {
               printf("\n%s\t%d\t%d\t%s\tRs %d",
                   s[i].name, s[i].acc_no, s[i].mob_no, s[i].address, s[i].bal);
           }
           break;
       case 2:
           printf("Enter account number to search: ");
           fflush(stdout);
           scanf("%d", &a);
           found = 0;
           for (i = 0; i < 5; i++) {
               if (a == s[i].acc_no) {
                   found = 1;
                   break;
               }
           }
           if (found) {
               printf("\nAccount found:\n");
               printf("%s\t%d\t%d\t%s\tRs %d",
                   s[i].name, s[i].acc_no, s[i].mob_no, s[i].address, s[i].bal);
           } else {
               printf("Account not found.");
           }
           break;
       case 3:
           printf("Enter name to search: ");
           fflush(stdout);
           scanf("%s", b);
           found = 0;
           for (i = 0; i < 5; i++) {
               if (strcmp(b, s[i].name) == 0) {
                   found = 1;
                   break;
               }
           }
           if (found) {
               printf("\nAccount found:\n");
               printf("%s\t%d\t%d\t%s\tRs %d", s[i].name, s[i].acc_no, s[i].mob_no, s[i].address, s[i].bal);
           } else {
               printf("Account not found.");
           }
           break;
       case 4:
           printf("Enter account number for deposit: ");
           fflush(stdout);
           scanf("%d", &d);
           found = 0;
           for (i = 0; i < 5; i++) {
               if (d == s[i].acc_no) {
                   found = 1;
                   break;
               }
           }
           if (found) {
               printf("Enter amount to deposit: ");
               fflush(stdout);
               scanf("%d", &dep);
               z = add(s[i].bal, dep);
               s[i].bal = z;
               printf("Updated balance: Rs %d", s[i].bal);
           } else {
               printf("Account not found.");
           }
           break;
       case 5:
           printf("Enter account number for withdrawal: ");
           fflush(stdout);
           scanf("%d", &e);
           int index = -1;
           for (i = 0; i < 5; i++) {
               if (s[i].acc_no == e) {
                   index = i;
                   break;
               }
           }
           if (index != -1) {
               printf("Enter amount to withdraw: ");
               fflush(stdout);
               scanf("%d", &wit);
               printf("Current balance: %d\n", s[index].bal);  // debug print
               if (s[index].bal >= wit) {
                   s[index].bal -= wit;  // subtract amount
                   printf("Updated balance: Rs %d\n", s[index].bal);
               } else {
                   printf("Insufficient balance.\n");
               }
           } else {
               printf("Account not found.\n");
           }
           break;
       default:
           printf("Invalid choice.\n");
   }
   return 0;
}
