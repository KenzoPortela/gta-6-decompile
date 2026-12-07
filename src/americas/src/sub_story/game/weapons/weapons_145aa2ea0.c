#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/peds/peds_14143ab20.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/task/ai_141d10a30.h"
#include "americas/src/sub_story/game/system/system_142217460.h"

void sub_145aa2ea0(void)
{
    struct s_145aa2ea0_33 *v1;
    uint64_t v2;

    *(uint16_u *)&g_149aea45c = 0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    *(uint64_u *)&g_149aea460 = v2;
    sub_145aa2f10(); return;
}

void sub_145aa2f10(void)
{
    *(uint64_u *)&g_1471b8dc0 = 0;
    sub_145aa2f50();
    *(ptr_u *)&g_1471b8db8 = (void *)&g_1471b8c78;
    sub_141b0bc20(&g_1471b8db8); return;
}

void sub_145aa2f50(void)
{
    *(ptr_u *)&g_1471b8dc0 = (void *)sub_1422182e0;
    return;
}
