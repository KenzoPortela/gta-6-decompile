#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b79460.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/animation/animation_141bc8c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/camera/camera_142bce660.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5680.h"

void sub_145b79460(void)
{
    sub_145b79480();
    sub_1419c2430(&g_147bdf9f0); return;
}

void sub_145b79480(void)
{
    uint64_t v1, v4, v5;
    struct s_145b79480_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_147bdfa98 == 0) {
        v1 = *(uint64_u *)&g_147bdfa08;
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = *(uint32_u *)&g_147bdfa00;
        v4 = sub_144fc21d0(*(int8_t *)&g_147bdfa17 > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_147bdfa08, 0);
        v5 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(&g_147bdfa28, (uint32_t)v5, 8);
        sub_141bc8c60(&g_147bdfa70, (uint32_t)v5);
        *(uint32_u *)&g_147bdfa00 = v5;
        *(uint8_t *)&g_147bdfa98 = 1;
    }
    return;
}
