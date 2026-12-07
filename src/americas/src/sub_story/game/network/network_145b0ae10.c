#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b0ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/task/ai_1405554e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/scene/scene_143f18600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f33990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b0ae10(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499ab228 == 0) {
        sub_145b0ae70();
    }
    if (*(uint64_u *)&g_14994b558 == 0) {
        sub_145b0ae50(&local_18);
        *(uint128_u *)&g_14994b550 = local_18;
    }
    return;
}

void sub_145b0ae50(struct s_145b0ae50_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14994b218;
    a1->f0x8_64 = (uint64_t)sub_143f33990;
    return;
}

void sub_145b0ae70(void)
{
    struct s_145b0ae70_32 *v1;
    uint64_t v2, v4;
    struct s_145b0ae70_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xf65f2a14, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 20), 20);
    v3 = (struct s_145b0ae70_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 2224);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499ab228 = v3;
    sub_144fd9d80(v4);
    return;
}
