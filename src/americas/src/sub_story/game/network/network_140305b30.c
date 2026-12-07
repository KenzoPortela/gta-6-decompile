#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140305b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_145033d40.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/peds/peds_145571a10.h"

void sub_140305b30(struct s_140305b30_0 *a1)
{
    if ((uint8_t)sub_145571a10(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x580_32) == 0) {
        return;
    }
    a1->f0x580_32 = *(uint32_u *)&g_14abbef40;
    sub_145033d40(a1, 0);
    sub_1452be290((void *)a1 + 752, a1->f0x0_64); return;
}
