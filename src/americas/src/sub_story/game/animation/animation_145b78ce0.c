#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b78ce0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/animation/animation_142283810.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"
#include "americas/src/sub_story/game/animation/animation_14554f280.h"

void sub_145b78ce0(void)
{
    sub_145b78d00();
    sub_1419c2430(&g_1484208c0); return;
}

void sub_145b78d00(void)
{
    uint64_t v1, v4, v5;
    struct s_145b78d00_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_148420968 == 0) {
        v1 = *(uint64_u *)&g_1484208d8;
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = *(uint32_u *)&g_1484208d0;
        v4 = sub_144fc21d0(*(int8_t *)&g_1484208e7 > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_1484208d8, 0);
        v5 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(&g_1484208f8, (uint32_t)v5, 8);
        sub_14554f280(&g_148420940, (uint32_t)v5);
        *(uint32_u *)&g_1484208d0 = v5;
        *(uint8_t *)&g_148420968 = 1;
    }
    return;
}
