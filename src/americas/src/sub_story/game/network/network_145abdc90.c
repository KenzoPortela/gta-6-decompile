#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abdc90.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a21a20.h"
#include "americas/src/sub_story/game/frontend/frontend_143f15b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f23630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f33060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145abdc90(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974d0c == 0) {
        v1 = *(uint64_u *)&g_1499ab190;
        *(uint8_t *)&g_149974d0c = 1;
        if (v1 == 0) {
            sub_145abdd40();
        }
        sub_145abdcd0();
        *(uint32_u *)&g_149930ae0 = 0xbd9acb30;
    }
    return;
}

void sub_145abdcd0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_14994fa40 != 0) {
        return;
    }
    sub_145abdd20(&local_18);
    *(uint128_u *)&g_14994fa38 = local_18;
    sub_141a21a20(&g_14993b9e0, &g_14994fa38); return;
}

void sub_145abdd20(struct s_145abdd20_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_14994f700;
    a1->f0x8_64 = (uint64_t)sub_143f33060;
    return;
}

void sub_145abdd40(void)
{
    struct s_145abdd40_32 *v1;
    uint64_t v2, v4;
    struct s_145abdd40_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xbd9acb30, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 48), 48);
    v3 = (struct s_145abdd40_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 2944);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499ab190 = v3;
    sub_144fd9d80(v4);
    return;
}
