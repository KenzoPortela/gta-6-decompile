#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b1a840.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a21a20.h"
#include "americas/src/sub_story/game/frontend/frontend_143f11590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b1a840(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974d78 == 0) {
        v1 = *(uint64_u *)&g_1499aad98;
        *(uint8_t *)&g_149974d78 = 1;
        if (v1 == 0) {
            sub_145b1a910();
        }
        sub_145b1a880();
        *(uint32_u *)&g_149930b4c = 0x51ad6157;
    }
    return;
}

void sub_145b1a880(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_149955620 != 0) {
        return;
    }
    sub_145b1a8f0(&local_18);
    *(uint128_u *)&g_149955618 = local_18;
    sub_141a21a20(0x1499550c0, &g_149955618);
    sub_141a21a20(0x14993b9e0, &g_149955618); return;
}

void sub_145b1a8f0(struct s_145b1a8f0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_1499552e0;
    a1->f0x8_64 = (uint64_t)sub_140caab00;
    return;
}

void sub_145b1a910(void)
{
    struct s_145b1a910_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145b1a910_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x21b2178e, 1);
    v5 = sub_1450cef40(v2, v3, 0x21b2178e, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 142), 142);
    v6 = (struct s_145b1a910_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 1504);
    }
    v7 = local_18;
    *(ptr_u *)&g_1499aad98 = v6;
    sub_144fd9d80(v7);
    return;
}
