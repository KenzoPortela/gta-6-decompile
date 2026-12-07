#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196ba00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/script/script_14196bb80.h"
#include "americas/src/sub_story/game/peds/peds_142e8f910.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14196ba00(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint128_t local_448;
    uint64_t local_430;
    uint8_t local_419[89];
    uint8_t local_3b1[89];
    uint8_t local_358[32];
    uint8_t local_338[72];
    uint8_t local_130[264];

    local_448 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_448, local_338);
    *(v256_u *)local_358 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_338[16] = 0;
    *(uint8_t *)&local_338[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab76f08;
    *(uint32_u *)&local_338[56] = 109;
    *(uint128_u *)&local_338[40] = 0;
    *(uint128_u *)&local_338[28] = 0;
    *(uint32_u *)&local_338[32] = 64;
    *(uint32_u *)&local_338[60] = 2;
    *(uint64_u *)&local_338[64] = v1;
    sub_14196bb80(local_130, a1);
    local_430 = (uint64_t)&g_1466dea50;
    v2 = (uint64_t)local_419 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = local_130;
        *(uint32_u *)(v2 + 8) = 0;
    }
    *(ptr_u *)&local_419[65] = (void *)sub_142e8f910;
    *(ptr_u *)&local_419[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_419[81] = (void *)sub_140004380;
    *(uint128_u *)&local_3b1[65] = 0;
    *(uint64_u *)&local_3b1[81] = 0;
    sub_145024b40(local_358, &local_430);
    local_430 = (uint64_t)&g_1466dea50;
    v3 = *(uint64_u *)&local_3b1[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_3b1 & 0xfffffffffffffff0);
    }
    v4 = *(uint64_u *)&local_419[81];
    if (v4 != 0) {
        ((fn_t)v4)(v2);
    }
    return;
}
