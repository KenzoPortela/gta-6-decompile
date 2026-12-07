#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b03280.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1406bcfd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a21a20.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f341e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145b03280(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974c5c == 0) {
        v1 = *(uint64_u *)&g_1499ab090;
        *(uint8_t *)&g_149974c5c = 1;
        if (v1 == 0) {
            sub_145b03350();
        }
        sub_145b032c0();
        *(uint32_u *)&g_149930a3c = 0xcaeb2935;
    }
    return;
}

void sub_145b032c0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499473b8 != 0) {
        return;
    }
    sub_145b03330(&local_18);
    *(uint128_u *)&g_1499473b0 = local_18;
    sub_141a21a20(0x149936490, &g_1499473b0);
    sub_141a21a20(0x149934a50, &g_1499473b0); return;
}

void sub_145b03330(struct s_145b03330_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149947078;
    a1->f0x8_64 = (uint64_t)sub_143f341e0;
    return;
}

void sub_145b03350(void)
{
    struct s_145b03350_32 *v1;
    uint64_t v2, v4;
    struct s_145b03350_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xcaeb2935, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 53), 53);
    v3 = (struct s_145b03350_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 256);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499ab090 = v3;
    sub_144fd9d80(v4);
    return;
}
