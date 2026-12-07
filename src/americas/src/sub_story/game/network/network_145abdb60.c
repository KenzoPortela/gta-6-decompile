#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abdb60.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a989a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a21a20.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f27000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145abdb60(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974c60 == 0) {
        v1 = *(uint64_u *)&g_1499ab098;
        *(uint8_t *)&g_149974c60 = 1;
        if (v1 == 0) {
            sub_145abdc10();
        }
        sub_145abdba0();
        *(uint32_u *)&g_149930a40 = 0x561a0866;
    }
    return;
}

void sub_145abdba0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_149947700 != 0) {
        return;
    }
    sub_145abdbf0(&local_18);
    *(uint128_u *)&g_1499476f8 = local_18;
    sub_141a21a20(&g_1499367d8, &g_1499476f8); return;
}

void sub_145abdbf0(struct s_145abdbf0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_1499473c0;
    a1->f0x8_64 = (uint64_t)sub_1401594c0;
    return;
}

void sub_145abdc10(void)
{
    struct s_145abdc10_32 *v1;
    uint64_t v2, v4;
    struct s_145abdc10_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x561a0866, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 102), 102);
    v3 = (struct s_145abdc10_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 224);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499ab098 = v3;
    sub_144fd9d80(v4);
    return;
}
