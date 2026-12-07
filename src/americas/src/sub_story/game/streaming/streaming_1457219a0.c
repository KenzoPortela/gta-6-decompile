#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457219a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8970.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_1457219a0(uint32_t a1)
{
    if (a1 != 8) {
        return;
    }
    sub_141b37510(252, &g_1477bc1b0, 1);
    sub_1457219f0();
    sub_145721a00("platform:/data/events", &g_1477bc110);
    sub_140ef8970(*(uint64_u *)&g_1492c7410); return;
}

void sub_1457219f0(void)
{
    sub_145721aa0(); return;
}

void sub_145721a00(void *a1, struct s_145721a00_1 *a2)
{
    uint64_t v1;
    uint8_t local_30[20];

    sub_145721a80(local_30);
    *(uint64_u *)&local_30[12] = 0x100000000;
    *(uint8_t *)&local_30[8] = *(uint8_t *)&local_30[8] & 0xfe;
    *(uint128_u *)a2 = 0;
    a2->f0x78_32 = 0;
    a2->f0x7b_32 = 0;
    sub_141621a70(local_30, a1, "zmt", a2);
    v1 = a2->f0x0_64;
    *(uint64_u *)&g_1492c7410 = v1;
    if (v1 != 0) {
        sub_1403243e0(*(uint64_u *)&g_146908900, a2);
    }
    return;
}

void sub_145721a80(struct s_145721a80_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146908900;
    return;
}

void sub_145721aa0(void)
{
    struct s_145721aa0_32 *v1;
    struct s_145721aa0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145721aa0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x65087004, 64);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_1477b15c0 = v1;
    sub_144fd9d80(v4);
    return;
}
