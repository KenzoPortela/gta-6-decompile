#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02fe0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a21a20.h"
#include "americas/src/sub_story/game/frontend/frontend_143f107b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f32260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b02fe0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974d98 == 0) {
        v1 = *(uint64_u *)&g_1499aad80;
        *(uint8_t *)&g_149974d98 = 1;
        if (v1 == 0) {
            sub_145b030b0();
        }
        sub_145b03020();
        *(uint32_u *)&g_149930b6c = 0x69244913;
    }
    return;
}

void sub_145b03020(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_149956d18 != 0) {
        return;
    }
    sub_145b03090(&local_18);
    *(uint128_u *)&g_149956d10 = local_18;
    sub_141a21a20(0x149935770, &g_149956d10);
    sub_141a21a20(0x149934078, &g_149956d10); return;
}

void sub_145b03090(struct s_145b03090_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_1499569d8;
    a1->f0x8_64 = (uint64_t)sub_143f32260;
    return;
}

void sub_145b030b0(void)
{
    struct s_145b030b0_32 *v1;
    uint64_t v2, v4;
    struct s_145b030b0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x69244913, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 19), 19);
    v3 = (struct s_145b030b0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 704);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aad80 = v3;
    sub_144fd9d80(v4);
    return;
}
