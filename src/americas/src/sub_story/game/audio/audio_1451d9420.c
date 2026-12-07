#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d9420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14031f4e0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1451d95b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1451d9420(uint64_t a1, int32_t a2)
{
    void *v1, *v11, *v12;
    uint64_t v2;
    uint8_t v3, v17;
    struct s_1451d9420_35 *v4;
    int32_t v5, v6, v7, v9, v10;
    bool v8;
    uint32_t v13;
    struct s_1451d9420_36 *v14;
    struct s_14031f4e0_0 *v15;
    uint128_t v16;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4241;
        v3 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_69 = *(uint8_t *)v2;
        if (v3 == 0) {
            sub_1455db994();
        }
        a1 = (uint32_t)a1;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4241;
        local_69 = *(uint8_t *)v2;
    }
    v4 = *(ptr_u *)&g_149e44ec8;
    *(uint8_t *)v2 = 1;
    v5 = v4->f0x4_32;
    v6 = v5 / a2;
    v7 = v5 % a2;
    v8 = v7 > (int32_t)a1;
    v9 = (v7 < (int32_t)a1 ? (uint32_t)v7 : (uint32_t)a1) + v6 * (uint32_t)a1;
    if ((uint64_t)v9 != (uint32_t)v5) {
        v10 = v6 + (uint32_t)v8 + v9;
        if (v9 != v10) {
            v11 = (void *)v4->f0x8_64;
            v12 = v11 + ((int64_t)v9 << 3) + 8;
            v13 = v5;
            for (;;) {
                v14 = *(ptr_u *)(v12 - 8);
                v15 = *(ptr_u *)(v14->f0xb0_64 + 72);
                if ((uint8_t)sub_1451d95b0(v15) == 0) {
                    v16 = *(uint128_t *)((void *)v14 + 240);
                    local_68 = *(uint128_t *)((void *)v14 + 256);
                    local_58 = v16;
                    sub_14031f4e0(v15, &local_58, &local_68);
                    v13 = v4->f0x4_32;
                    v11 = (void *)v4->f0x8_64;
                }
                if ((uint64_t)v12 == (uint64_t)v11 + ((uint64_t)v13 << 3)) break;
                if ((uint64_t)v12 != (uint64_t)v11 + ((int64_t)v10 << 3)) {
                    v12 = v12 + 8;
                } else {
                    break;
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = local_69;
    *(uint8_t *)v2 = v17;
    return v17;
}
