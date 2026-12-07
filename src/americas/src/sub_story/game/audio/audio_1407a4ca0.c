#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a4ca0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"

void sub_1407a4ca0(void *a1, struct s_1407a4ca0_1 *a2, void *a3, struct s_1407a4ca0_3 *a4, uint32_t a5)
{
    uint32_t v1, v7, v8, v9, v10;
    uint64_t v2, v3, v5;
    struct s_144e7e0f0_0 *v4;
    struct s_1407a4ca0_1 *v6;

    v1 = a5;
    if (a4->f0x5_16 != 0) {
        v2 = a2->f0x100_64;
        v3 = 0;
        do {
            v4 = (struct s_144e7e0f0_0 *)sub_144ddb100(7);
            v5 = (uint64_t)a4 + (v3 << 3) + 7;
            if (sub_144e7e0f0(v4, *(uint32_u *)v5, 0) == v2) {
                v1 = *(uint32_u *)v5;
                break;
            }
            v3 = v3 + 1;
        } while (v3 < a4->f0x5_16);
    }
    if (v1 == 0) {
        v6 = a2;
    } else {
        v6 = (struct s_1407a4ca0_1 *)sub_14520aef0(v1);
    }
    v7 = *(uint32_u *)a3;
    *(ptr_u *)(*(uint64_u *)a1 + ((uint64_t)v7 << 3)) = v6;
    v8 = v7 + 1;
    *(uint32_u *)a3 = v8;
    if ((uint32_t)((int8_t (*)(FD_ANYARGS))sub_14083e670)(*(uint8_t *)(a2->f0x100_64 + 77), (uint8_t)v8)   != 0) {
        v9 = 0;
        for (;;) {
            sub_1407a4ca0(a1, sub_1407a4d90(a2, v9), a3, a4, v1);
            v10 = v9 + 1;
            if (v10 < (uint32_t)sub_14083e670(*(uint8_t *)(a2->f0x100_64 + 77))) {
                v9 = v10;
            } else {
                break;
            }
        }
    }
    return;
}

uint64_t sub_1407a4d90(void *a1, int32_t a2)
{
    int16_t v1;
    struct s_1407a4d90_32 *v2;

    v1 = *(uint16_u *)(a1 + ((int64_t)a2 << 1) + 268);
    if (v1 != -1) {
        v2 = *(ptr_u *)&g_149f148e0;
        if ((int32_t)v2->f0x18_32 > v1 && (*(uint32_u *)(v2->f0x40_64 + ((uint64_t)((uint32_t)v1 >> 5) << 2)) >> ((uint32_t)(uint16_t)v1 & 0x1f)) & 1) {
            return v1 * v2->f0x28_64 + v2->f0x10_64;
        }
    }
    return 0;
}
