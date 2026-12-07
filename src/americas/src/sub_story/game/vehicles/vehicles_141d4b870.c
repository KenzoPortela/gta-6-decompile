#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b870.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"

void sub_141d4b870(void)
{
    struct s_141d4b870_32 *v1;
    uint64_t v2;
    struct s_141d4b870_33 *v3;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x77e92dfa, 1);
    v3 = (struct s_141d4b870_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_145540ef0(v3, (uint32_t)v2, 48);
    }
    *(ptr_u *)&g_1498cc210 = v3;
    return;
}
