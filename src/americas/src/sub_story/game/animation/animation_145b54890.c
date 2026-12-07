#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b54890.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b54890(void)
{
    if (*(uint64_u *)&g_1487668c0 == 0) {
        sub_145b548a0(); return;
    }
    return;
}

struct s_144fd9d80_16 *sub_145b548a0(void)
{
    struct s_145b548a0_32 *v1;
    struct s_145b548a0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145b548a0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xef129c7, 4);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 0x12c30);
    }
    v4 = local_10;
    *(ptr_u *)&g_1487668c0 = v1;
    return (struct s_144fd9d80_16 *)sub_144fd9d80(v4);
}
