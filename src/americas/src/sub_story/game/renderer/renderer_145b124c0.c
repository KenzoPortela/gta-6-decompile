#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b124c0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_140d2ea30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/frontend/frontend_143f15980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f32ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b124c0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499aaff8 == 0) {
        sub_145b12520();
    }
    if (*(uint64_u *)&g_14994fd88 == 0) {
        sub_145b12500(&local_18);
        *(uint128_u *)&g_14994fd80 = local_18;
    }
    return;
}

void sub_145b12500(struct s_145b12500_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14994fa48;
    a1->f0x8_64 = (uint64_t)sub_143f32ff0;
    return;
}

void sub_145b12520(void)
{
    struct s_145b12520_32 *v1;
    uint64_t v2, v4;
    struct s_145b12520_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x147ba514, *(uint32_u *)&g_1499aa8d4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 20), 20);
    v3 = (struct s_145b12520_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 0x33c0);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aaff8 = v3;
    sub_144fd9d80(v4);
    return;
}
