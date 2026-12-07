#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b03130.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140ae28c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a21a20.h"
#include "americas/src/sub_story/game/frontend/frontend_143f105e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f321f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b03130(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974d9c == 0) {
        v1 = *(uint64_u *)&g_1499ab298;
        *(uint8_t *)&g_149974d9c = 1;
        if (v1 == 0) {
            sub_145b03200();
        }
        sub_145b03170();
        *(uint32_u *)&g_149930b70 = 0x10bd2238;
    }
    return;
}

void sub_145b03170(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_149957060 != 0) {
        return;
    }
    sub_145b031e0(&local_18);
    *(uint128_u *)&g_149957058 = local_18;
    sub_141a21a20(0x149936490, &g_149957058);
    sub_141a21a20(0x149934a50, &g_149957058); return;
}

void sub_145b031e0(struct s_145b031e0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149956d20;
    a1->f0x8_64 = (uint64_t)sub_143f321f0;
    return;
}

void sub_145b03200(void)
{
    struct s_145b03200_32 *v1;
    uint64_t v2, v4;
    struct s_145b03200_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x10bd2238, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 56), 56);
    v3 = (struct s_145b03200_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 320);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499ab298 = v3;
    sub_144fd9d80(v4);
    return;
}
