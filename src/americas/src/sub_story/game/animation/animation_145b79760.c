#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b79760.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/animation/animation_141bc8c60.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"

void sub_145b79760(void)
{
    sub_145b79780();
    sub_1419c2430(&g_147bba998); return;
}

void sub_145b79780(void)
{
    uint64_t v1, v4, v5;
    struct s_145b79780_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_147bbaa40 == 0) {
        v1 = *(uint64_u *)&g_147bba9b0;
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = *(uint32_u *)&g_147bba9a8;
        v4 = sub_144fc21d0(*(int8_t *)&g_147bba9bf > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_147bba9b0, 0);
        v5 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(&g_147bba9d0, (uint32_t)v5, 32);
        sub_141bc8c60(&g_147bbaa18, (uint32_t)v5);
        *(uint32_u *)&g_147bba9a8 = v5;
        *(uint8_t *)&g_147bbaa40 = 1;
    }
    return;
}
