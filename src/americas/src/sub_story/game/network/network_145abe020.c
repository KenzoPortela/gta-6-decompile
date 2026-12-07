#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abe020.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a21a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1fb40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f23630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f34e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_145abe020(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974be4 == 0) {
        v1 = *(uint64_u *)&g_1499aae10;
        *(uint8_t *)&g_149974be4 = 1;
        if (v1 == 0) {
            sub_145abe0d0();
        }
        sub_145abe060();
        *(uint32_u *)&g_1499309c4 = 0xbe05802b;
    }
    return;
}

void sub_145abe060(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_149941148 != 0) {
        return;
    }
    sub_145abe0b0(&local_18);
    *(uint128_u *)&g_149941140 = local_18;
    sub_141a21a20(&g_14993b9e0, &g_149941140); return;
}

void sub_145abe0b0(struct s_145abe0b0_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_149940e08;
    a1->f0x8_64 = (uint64_t)sub_143f34e80;
    return;
}

void sub_145abe0d0(void)
{
    struct s_145abe0d0_32 *v1;
    uint64_t v2, v4;
    struct s_145abe0d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xbe05802b, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 43), 43);
    v3 = (struct s_145abe0d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 784);
    }
    v4 = local_18;
    *(ptr_u *)&g_1499aae10 = v3;
    sub_144fd9d80(v4);
    return;
}
