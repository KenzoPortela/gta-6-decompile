#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c22b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/peds_143cb2d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1416c22b0(uint64_t a1)
{
    struct s_1416c22b0_32 *v1;
    uint32_t v2, v5;
    int32_t v3, v10;
    uint16_t v4, v7;
    struct s_140a03670_0 *v6;
    uint64_t v8;
    struct s_1416c22b0_34 *v9;

    if (*(uint16_u *)&g_1492dd668 != 0) {
        v1 = (struct s_1416c22b0_32 *)&g_1492dd658;
        v2 = 0;
        for (;;) {
            v3 = v2 + 1;
            *(uint8_t *)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8) + 5) = 0;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
            if (v2 != 0) continue;
            if (v1 == NULL) break;
        }
    }
    sub_1416c23b0(a1);
    v4 = *(uint16_u *)&g_1492dd668;
    if (v4 != 0) {
        v5 = 0;
        v6 = *(ptr_u *)&g_1492dd660;
        v7 = v4;
        do {
            v8 = (uint64_t)v6 + ((uint64_t)v5 << 4) + 8;
            v9 = *(ptr_u *)v8;
            if (v9->f0x5_8 == 0) {
                sub_143cb7520(v9);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 8);
                *(uint64_u *)v8 = 0;
                *(uint8_t *)&g_1492dd658 = 0;
                sub_143cb7550(v5);
                v7 = *(uint16_u *)&g_1492dd668;
                v6 = *(ptr_u *)&g_1492dd660;
            } else {
                v5 = v5 + 1;
            }
            v10 = v7;
        } while ((int32_t)v5 < v10);
        if (*(uint8_t *)&g_1492dd658 != 0) {
            return;
        }
        if (v7 != 0) {
            sub_140a03670(v6, (void *)v6 + (uint32_t)(v10 << 4), v7);
        }
    } else if (*(uint8_t *)&g_1492dd658 != 0) {
        return;
    }
    *(uint8_t *)&g_1492dd658 = 1;
    return;
}

void sub_1416c23b0(uint64_t a1)
{
    uint64_t v1, v2, v3;
    uint128_t local_328;
    uint64_t local_310;
    uint8_t local_2f9[89];
    uint8_t local_291[89];
    uint8_t local_238[32];
    uint8_t local_218[72];

    local_328 = *(uint128_t *)((a1 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_328, local_218);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0;
    *(uint8_t *)&local_218[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab773d0;
    *(uint32_u *)&local_218[56] = 109;
    *(uint128_u *)&local_218[40] = 0;
    *(uint128_u *)&local_218[28] = 0;
    *(uint32_u *)&local_218[44] = 4096;
    *(uint32_u *)&local_218[60] = 2;
    local_310 = (uint64_t)&g_1466dea50;
    *(ptr_u *)&local_2f9[65] = (void *)sub_143cb75d0;
    *(ptr_u *)&local_2f9[73] = (void *)sub_140004380;
    *(ptr_u *)&local_2f9[81] = (void *)sub_140004380;
    *(uint128_u *)&local_291[65] = 0;
    *(uint64_u *)&local_291[81] = 0;
    *(uint64_u *)&local_218[64] = v1;
    sub_145024b40(local_238, &local_310);
    local_310 = (uint64_t)&g_1466dea50;
    v2 = *(uint64_u *)&local_291[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_291 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_2f9[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_2f9 & 0xfffffffffffffff0);
    }
    return;
}
