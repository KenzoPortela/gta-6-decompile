#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b728a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bf90.h"
#include "americas/src/sub_story/game/peds/peds_141d8bb60.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_145b728a0(void)
{
    struct class_1465b5ba8 *v1;

    if (*(uint64_u *)&g_149a62438 != 0) {
        sub_1457d1ec0(&g_146cb4ac0, 1, 464, 0x47081111); return;
    }
    v1 = (struct class_1465b5ba8 *)sub_144f97130(56);
    sub_141c9bf90(v1);
    *(ptr_u *)&g_149a62438 = v1;
    v1->vt = (void *)&g_1465b5ba8;
    v1->f0x30_32 = 0xffffffff;
    v1->f0x34_8 = 0;
    sub_141d8bb60(v1); return;
}
