#include <stdio.h>
#include <string.h>

struct Component
{
    char name[30];
    int quantity;
};

int main()
{
    struct Component c[50] = {
        {"Resistor", 100},
        {"Capacitor", 50},
        {"LED", 75},
        {"Diode", 40},
        {"Transistor", 30}
    };

    int count = 5;
    int choice, i, qty;
    char search[30];

    do
    {
        printf("\n===== ECE LAB COMPONENT TRACKER =====\n");
        printf("1. Display Components\n");
        printf("2. Search Component\n");
        printf("3. Add New Component\n");
        printf("4. Issue Component\n");
        printf("5. Return Component\n");
        printf("6. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                for(i = 0; i < count; i++)
                {
                    printf("%s : %d\n",
                           c[i].name, c[i].quantity);
                }
                break;

            case 2:
                printf("Enter component name: ");
                scanf("%29s", search);

                for(i = 0; i < count; i++)
                {
                    if(strcmp(c[i].name, search) == 0)
                    {
                        printf("Available quantity: %d\n",
                               c[i].quantity);
                        break;
                    }
                }

                if(i == count)
                    printf("Component not found!\n");
                break;

            case 3:
                if(count >= 50)
                {
                    printf("Inventory is full!\n");
                    break;
                }

                printf("Enter new component name: ");
                scanf("%29s", c[count].name);

                printf("Enter quantity: ");
                scanf("%d", &qty);

                if(qty < 0)
                {
                    printf("Invalid quantity!\n");
                    break;
                }

                c[count].quantity = qty;
                count++;

                printf("Component added!\n");
                break;

            case 4:
            case 5:
                printf("Enter component name: ");
                scanf("%29s", search);

                printf("Enter quantity: ");
                scanf("%d", &qty);

                if(qty <= 0)
                {
                    printf("Invalid quantity!\n");
                    break;
                }

                for(i = 0; i < count; i++)
                {
                    if(strcmp(c[i].name, search) == 0)
                    {
                        if(choice == 4)
                        {
                            if(c[i].quantity >= qty)
                            {
                                c[i].quantity -= qty;
                                printf("Component issued!\n");
                            }
                            else
                                printf("Insufficient stock!\n");
                        }
                        else
                        {
                            c[i].quantity += qty;
                            printf("Component returned!\n");
                        }
                        break;
                    }
                }

                if(i == count)
                    printf("Component not found!\n");
                break;

            case 6:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 6);

    return 0;
}
