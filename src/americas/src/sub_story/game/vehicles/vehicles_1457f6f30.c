#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457f6f30.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/network/network_1419bce00.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145bb0e70.h"

int32_t class_146186f60__vf1(void)
{
    sub_1419bce00();
    sub_1457f6fe0();
    sub_1457f6f60();
    sub_1457f6fa0(__noarg, __noarg);
    return sub_1457f6f80(__noarg, __noarg);
}

void sub_1457f6f60(void)
{
    sub_145bb0f50();
    sub_145bb1470();
    sub_145bb1720(); return;
}

int32_t sub_1457f6f80(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_1409d3e70(0xb6a2650, (a2 & 0xffffffffffffff00) | *(uint8_t *)&g_14875e8e8);
    *(uint8_t *)&g_14875e8e8 = v1;
    return v1;
}

void sub_1457f6fa0(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = sub_1409d3e70(0x657d0084, (a2 & 0xffffffffffffff00) | *(uint8_t *)&g_146b1b2ae);
    v2 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&g_14875b9b8;
    *(uint8_t *)&g_146b1b2ae = v1;
    *(uint8_t *)&g_14875b9b8 = (uint8_t)sub_1409d3e70(0xfb51cbf6, v2);
    return;
}

void sub_1457f6fe0(void)
{
    sub_1451cce80(0x3cbe48aa, 2);
    sub_1451cce80(0x7f128ddd, 2);
    sub_1419bce10(0xe0430338);
    sub_1419bce10(0x2e7683d1);
    sub_1419bce10(0x9881a83e);
    sub_1419bce10(0xab8d28c1);
    sub_1419bce10(0x76d4b729);
    sub_1419bce10(0xc9a429be);
    sub_1419bce10(0xd4899431);
    sub_1419bce10(0xa6062ae); return;
}
