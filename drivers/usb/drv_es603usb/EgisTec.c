#include "EgisTec.h"
#include "vendorcmd.h"
#include "USBComm.h"
#include <linux/egistec/utility.h>

void EgisTec_Fill_Contactmode_Cmd(PCBW_Form pconCBW)
{

}

void EgisTec_Fill_Normalmode_Cmd(PCBW_Form pnorCBW)
{
	EgisTec_Fill_Contactmode_Cmd(pnorCBW);
}
