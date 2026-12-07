#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab7a00.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/animation/animation_141bc8c60.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/animation/animation_142bb14a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"

void sub_145ab7a00(void)
{
    sub_145ab7a20();
    sub_145ab7a40(); return;
}

void sub_145ab7a20(void)
{
    sub_145ab7a60();
    sub_1419c2430(&g_147bde288); return;
}

void sub_145ab7a40(void)
{
    sub_145ab7b00();
    sub_1419c2430(&g_147bde338); return;
}

void sub_145ab7a60(void)
{
    uint64_t v1, v4, v5;
    struct s_145ab7a60_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_147bde330 == 0) {
        v1 = *(uint64_u *)&g_147bde2a0;
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = *(uint32_u *)&g_147bde298;
        v4 = sub_144fc21d0(*(int8_t *)&g_147bde2af > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_147bde2a0, 0);
        v5 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(&g_147bde2c0, (uint32_t)v5, 8);
        sub_141bc8c60(&g_147bde308, (uint32_t)v5);
        *(uint32_u *)&g_147bde298 = v5;
        *(uint8_t *)&g_147bde330 = 1;
    }
    return;
}

void sub_145ab7b00(void)
{
    uint64_t v1, v4, v5;
    struct s_145ab7b00_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_147bde3e0 == 0) {
        v1 = *(uint64_u *)&g_147bde350;
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = *(uint32_u *)&g_147bde348;
        v4 = sub_144fc21d0(*(int8_t *)&g_147bde35f > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_147bde350, 0);
        v5 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(&g_147bde370, (uint32_t)v5, 8);
        sub_141bc8c60(&g_147bde3b8, (uint32_t)v5);
        *(uint32_u *)&g_147bde348 = v5;
        *(uint8_t *)&g_147bde3e0 = 1;
    }
    return;
}
