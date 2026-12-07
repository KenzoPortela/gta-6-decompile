#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6dd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_142d6df80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142d6dd60(struct s_142d6dd60_0 *a1, void *a2)
{
    struct s_142d6dd60_33 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint8_t local_345;
    uint32_t local_344;
    uint32_t local_340;
    uint32_t local_33c;
    uint128_t local_338;
    uint64_t local_320;
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[32];
    uint8_t local_228[72];

    local_33c = 0xbf800000;
    *(uint32_u *)a2 = 0;
    v1 = (struct s_142d6dd60_33 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0xe6d_8 & 4) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        local_340 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        local_344 = 0;
    }
    local_345 = 0;
    local_338 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_338, local_228);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_228[24] = 0;
    *(uint64_u *)&local_228[16] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)&g_14ab774e4;
    *(uint32_u *)&local_228[56] = 109;
    *(uint128_u *)&local_228[40] = 0;
    *(uint128_u *)&local_228[28] = 0;
    *(uint32_u *)&local_228[48] = 8;
    *(uint32_u *)&local_228[60] = 2;
    local_320 = (uint64_t)&g_1466dea50;
    v5 = (uint64_t)local_309 & 0xfffffffffffffff0;
    *(uint64_u *)&local_228[64] = v4;
    if (v5 != 0) {
        *(ptr_u *)v5 = a1;
        *(ptr_u *)(v5 + 8) = &local_345;
        *(ptr_u *)(v5 + 16) = &local_340;
        *(ptr_u *)(v5 + 24) = &local_344;
        *(ptr_u *)(v5 + 32) = a2;
        *(ptr_u *)(v5 + 40) = &local_33c;
    }
    *(ptr_u *)&local_309[65] = (void *)sub_142d6df80;
    *(ptr_u *)&local_309[73] = (void *)sub_1405591b0;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2a1[65] = 0;
    *(uint64_u *)&local_2a1[81] = 0;
    sub_145024b40(local_248, &local_320);
    local_320 = (uint64_t)&g_1466dea50;
    v6 = *(uint64_u *)&local_2a1[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_309[81];
    if (v7 != 0) {
        ((fn_t)v7)(v5);
    }
    return;
}
