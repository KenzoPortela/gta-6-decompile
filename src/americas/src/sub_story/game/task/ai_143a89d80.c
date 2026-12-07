#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a89d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140fdeed0.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145361ba0.h"

void sub_143a89d80(struct s_143a89d80_0 *a1, struct s_143a89d80_1 *a2)
{
    uint64_t v1, v2, v8;
    uint128_t v3, v4, v5, v9, v10, v11, v12, v14, v16;
    uint32_t v6, v7;
    float v13, v15;
    uint16_t local_12e;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a2->f0x18_16 != 0) {
        v1 = 32;
        v2 = 0;
        do {
            v3 = *(uint128_t *)((void *)a1 + 64);
            v4 = *(uint128_t *)((void *)a1 + 80);
            v5 = *(uint128_t *)((void *)a1 + 96);
            v6 = a1->f0x54_32;
            v7 = a1->f0x44_32;
            v8 = a2->f0x10_64 + v1;
            v9 = *(uint32_u *)(v8 - 32);
            v10 = *(uint32_u *)(v8 - 28);
            v11 = *(uint32_u *)(v8 - 24);
            local_128 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_128, &local_f8);
            v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5, v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4, v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3, local_f8)));
            v13 = *(float_u *)v8;
            v14 = atan2f(v7, v6);
            v15 = f32_fma(v13, 0.017453292f, as_f32((uint32_t)v14));
            local_12c = 0x1ffff;
            v16 = *(uint128_t *)(v8 - 16);
            local_118 = v12;
            local_108 = v16;
            sub_145361ba0(&local_12e, &local_118, &local_108, v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v15), insert128(v14, as_u32(v15), 0, 32), insert128(v14, as_u32(v15 + 6.2831855f), 0, 32)), insert128(v14, as_u32(v15 + -6.2831855f), 0, 32)), 7, &local_12c);
            sub_143a6acd0(a1, local_12e);
            v2 = v2 + 1;
            v1 = v1 + 48;
        } while (v2 < a2->f0x18_16);
    }
    return;
}
