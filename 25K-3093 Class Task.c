#include<stdio.h>

int main(){	
         int type;
         int symptom;
       printf("Enter your device type :\n");
       printf(" For laptop input 1 \n For Smartphone input 2 \n For Router input 3 \n");
       scanf("%d",&type); 
       switch (type){
       	case 1:
       	    printf("Your device is laptop. Now check the symptom\n");
       		printf(" 10 for donot turn on \n 11 for Overheating \n 12 for Slow performance\n");
       		printf("Write you symptom code ");
       		scanf("%d",&symptom);
       	
       		switch (symptom){
       			case 10:
       				printf("Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.");
       				break;
       			case 11:
				   printf("Clean fans and ensure proper ventilation.\nCheck for dust accumulation. Use a cooling pad. Monitor CPU usage.");
				   break;
				case 12:
				   printf("Run system diagnostics and check resource usage. \nScan for malware. Upgrade RAM if necessary. \nDefragment hard drive.");	
				   break;
				   default:
			   printf("Invalid Code.");
			   }
			   break;
			   
       	case 2:
		   printf("Your device is Smartphone.  Now check the symptom\n");
		   printf(" 20 for Battery drains fast \n 21 for No signal \n 22 for Touchscreen unresponsive\n");
       	   printf("Write you symptom code\n ");
       	   scanf("%d",&symptom); 
       	   
       	   switch (symptom){
       			case 20:
       				printf("Run battery calibration tool and check for background apps. \nReduce screen brightness. Disable unnecessary connectivity features.");
       				break;
       			case 21:
				   printf("Check SIM card and network settings. \nToggle airplane mode. Update carrier settings. \nCheck for network outages.");
				   break;
				case 22:
				   printf("Perform screen calibration test. Clean screen surface. \nRestart device. Check for software updates.");	
				   break;
				default:
			printf("Invalid Code.");
			   }
			   break;
	
		case 3:
		    printf("Your device is Router. Now check the symptom :\n"); 
		   printf("30 forNo internet connection \n31 for Wi-Fi signal weak \n32 for Device cannot connect");
       	   printf("Write you symptom code\n ");
       	   scanf("\n%d",&symptom); 
       	   
       	   switch (symptom){
       			case 30:
       				printf("Check ISP status and router cables. Restart modem and router.\n Check WAN connection settings. Verify internet subscription.");
       				break;
       			case 31:
				   printf("Reposition router and check antenna connections. \nReduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
				   break;
				case 32:
				   printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password.\nRestart connecting device. Check for IP conflicts.");	
				   break;
				   default:
			   printf("Invalid Code.");
			   }
			   break; 
			   default:
			   printf("Invalid Code.");	
	   	   }




return 0;
	
}
