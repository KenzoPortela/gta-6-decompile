#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d811a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/physics/physics_14554c5b0.h"

void sub_141d811a0(void)
{
    struct s_141d811a0_32 *v1;
    uint64_t v2, v3;
    struct s_141d811a0_33 *v4;
    int32_t v5;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x8da12117, 1);
    v3 = sub_14554c5b0();
    v4 = (struct s_141d811a0_33 *)sub_144f97130(56);
    if (v4 != NULL) {
        v5 = (uint32_t)v3 - (uint32_t)v2;
        v4->f0x20_64 = 0;
        sub_1416cbe00(v4, (~(v5 >> 31) & v5) + (uint32_t)v2, 256);
    }
    *(ptr_u *)&g_14abb6918 = v4;
    return;
}
