#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b033d0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a21a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f35210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b033d0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974bc0 == 0) {
        v1 = *(uint64_u *)&g_1499aaf30;
        *(uint8_t *)&g_149974bc0 = 1;
        if (v1 == 0) {
            sub_145b034a0();
        }
        sub_145b03410();
        *(uint32_u *)&g_1499309a0 = 0xfead7089;
    }
    return;
}

void sub_145b03410(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_14993f3c0 != 0) {
        return;
    }
    sub_145b03480(&local_18);
    *(uint128_u *)&g_14993f3b8 = local_18;
    sub_141a21a20(0x149935770, &g_14993f3b8);
    sub_141a21a20(0x149934078, &g_14993f3b8); return;
}

void sub_145b03480(struct s_145b03480_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14993f080;
    a1->f0x8_64 = (uint64_t)sub_143f35210;
    return;
}

void sub_145b034a0(void)
{
    struct s_145b034a0_32 *v1;
    uint64_t v2, v4;
    struct s_145b034a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xfead7089, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 137), 137);
    v3 = (struct s_145b034a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 736);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aaf30 = v3;
    sub_144fd9d80(v4);
    return;
}
