/*main2.c(tx)*/
#include<lpc21xx.h>
#include "header.h"
#define VIB_sensor ((IOPIN0>>14)&1)
#define IR_Sensor ((IOPIN0>>15)&1)
//int df,dc;
CAN1 v1;

int main(){
//int a;
//adc_init();
 
	can1_init();

	v1.id=0x123;

	v1.dlc=8;

	v1.rtr=0;



//	v1.byteB=0x88776655;

	while(1){



		
		if(VIB_sensor==0)
		{
		while(VIB_sensor==0);
		v1.byteA=0x02;
		can1_tx(v1);
		}
		if(IR_Sensor==0)
		{
		while(IR_Sensor==0);
		v1.byteA=0x01;
		can1_tx(v1);
		}

		// if(df==1)
		// {
		// if(dc==1)
		// v1.byteA=0x03;
		// if(dc==0)
		// v1.byteA=0x04;
		
		// df=0;

		// can1_tx(v1);
		// }


		

	}

}











