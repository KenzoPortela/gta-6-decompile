#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193ad60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14193ad60(void *a1)
{
    float v1;
    uint128_t v2;
    uint64_t v3, v6, v7, v10;
    uint16_t v4;
    void *v5, *v9;
    struct s_14193ad60_34 *v8;
    uint8_t local_290[20];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[104];

    local_258 = *(uint128_t *)a1;
    sub_144dc3790(&local_258, &local_268);
    v1 = *(float_u *)&g_149e41d00;
    *(uint64_u *)&local_290[8] = 0;
    *(uint32_u *)&local_290[16] = 0;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    v2 = local_268;
    *(ptr_u *)local_290 = (void *)&g_1466630b0;
    *(uint128_t *)&local_248[32] = v2;
    *(float_u *)&local_248[48] = v1;
    *(uint32_u *)&local_248[52] = !(0.0f >= v1);
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab775ec;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[80] = 0x2000000;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_248[96] = v3;
    sub_145024b40(local_248, local_290);
    v4 = *(uint16_u *)&local_290[16];
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_290[8];
        v6 = (uint32_t)v4 << 3;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(v5 + v7);
            if (v8 == NULL) goto continue_b12;
            if (sub_144f93d60(v8->f0x24_32, v8->f0x28_64, 185) == 0) goto continue_b12;
            local_278 = local_268;
            v9 = (void *)v8->f0x18_64;
            if (v9 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 8))(v9, &local_278)   != 0) break;
            }
        continue_b12:
            v7 = v7 + 8;
            if (v6 == v7) {
                v8 = NULL;
                break;
            }
        }
    } else {
        v8 = NULL;
    }
    if (*(uint16_u *)&local_290[18] != 0) {
        v10 = *(uint64_u *)&local_290[8];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return (void *)v8;
}
