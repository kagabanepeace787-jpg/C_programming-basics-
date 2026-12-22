#include<stdio.h>

//CONSTANTS
#define FARE_TOWN 2000
#define FARE_INNER 3500
#define FARE_OUTER 5000
#define FARE_OUT 8000
#define DISCOUNT_PERCENT 20

int main(void)
{
	//VARIABLES
	int zone;
	int student_id;
	int fare;
	int discount;
	int amount_payable;
	const char *zone_name;
	
	printf("Enter destination zone(1-4): ");
	scanf("%d", &zone);
	if(zone < 1 || zone > 4)
	  printf("Invalid destination zone code\n");
	
	if(zone == 1)
	 {fare = FARE_TOWN;
	  zone_name = "Town centre";
	  } 
	else if(zone == 2)
	  {fare = FARE_INNER;
	  zone_name = "Inner suburbs";
	  }
	else if(zone == 3)
	  {fare = FARE_INNER;
	  zone_name = "Inner suburbs";
	  }
	else if(zone == 4)
	  {fare = FARE_OUT;
	  zone_name = "Out of towm";
	  }
	  
	printf("Do you have a student ID?(1 = Yes, 0 = No): ");
	scanf("%d", &student_id);
	if(student_id < 0 || student_id > 1)
	  printf("Invalid student ID answer!\n");
	else if(student_id == 1)
	  discount = fare * DISCOUNT_PERCENT / 100;
	else
	  discount = 0;
	amount_payable = fare - discount;
	
	printf("\n----BODA BODA FARE RECEIPT---\n");
	printf("Destination: %s\n", zone_name);
	printf("Normal fare: UGX %d\n", fare);
	printf("Discount: UGX %d\n", discount);
	printf("Amount payable: UGX %d\n", amount_payable);
	return 0;
}
