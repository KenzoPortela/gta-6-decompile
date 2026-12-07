#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6aec0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141483450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/weapons/weapons_141d868b0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/task/ai_142d02f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b6aec0(uint32_t a1)
{
    uint64_t v1;

    if (a1 == 32) {
        v1 = sub_144f97130(1);
        if (v1 != 0) {
            sub_145b6aef0();
        }
        *(uint64_u *)&g_147c2ed00 = v1;
    }
    return;
}

void sub_145b6aef0(void)
{
    sub_145b6af70();
    sub_145b6af10(); return;
}

void sub_145b6af10(void)
{
    struct s_145b6af10_32 *v1;

    v1 = (struct s_145b6af10_32 *)sub_144f97130(144);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        sub_141483450((void *)v1 + 16);
    }
    *(ptr_u *)&g_147c2ecf8 = v1;
    sub_141d868b0();
    sub_141b37510(205, &g_147c2ecf0, 3); return;
}

void sub_145b6af70(void)
{
    struct s_145b6af70_32 *v1;
    struct s_145b6af70_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b6af70_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xd25566fb, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 1456);
    }
    v4 = local_10;
    *(ptr_u *)&g_1490900a8 = v1;
    sub_144fd9d80(v4);
    return;
}
