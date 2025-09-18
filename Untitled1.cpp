# include<stdio.h>
int main ()
{
	int type,sympcode;
	printf("Please tell device type:1.Laptop\n2.Phone\n3.Router");
	scanf(" %d",&type);
	if(type==1)
	{
		printf("Please enter a symtom:");
		scanf(" %d",&sympcode);
		switch(sympcode)
		{
		
		case 10:
		printf("Advice:Check power adapter battery connections. Try different power outlet. Removebattery and hold power buttonfor 30 seconds.");
		break;
		case 11:
			printf("Advice:Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");
			break;
		case 12:
			printf("Advice:Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");
			break;
		default:
			printf("No such symtom");
			break;
			}
	}
	
	
	
	
	
	
	else if(type==2)
	{
		
		printf("Please enter a symtom:");
		scanf("%d",&sympcode);
		switch(sympcode)
		{
		
		case 20:
		printf("Advice:Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
		break;
		case 21:
			printf("Advice:Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");
			break;
		case 22:
			printf("Advice:Perform screen calibration test. Clean screen surface.Restart device. Check for software updates.");
			break;
		default:
			printf("No such symtom");
			break;}
		
	}
	
	
	
		else if(type==3)
	{
		
		printf("Please enter a symtom");
		scanf("%d",&sympcode);
		switch(sympcode){
		
		case 30:
		printf("Advice:Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
		break;
		case 31:
			printf("Advice:Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
			break;
		case 32:
			printf("Advice:Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
			break;
		default:
			printf("No such symtom");
			break;}
		
	}
	else 
	{
		printf("invalid");
	}
	
	return 0;
}

		
	
