#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e67c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

float sub_1434e67c0(struct s_1434e67c0_0 *a1)
{
    uint8_t v1;
    float v2, v6, v12, v13;
    uint64_t v3, v4;
    uint128_t v5, v7, v8, v9, v10, v11;

    v1 = a1->f0x965_8;
    if (v1 < 2) {
        v2 = 0.0f;
    } else {
        v3 = (uint32_t)v1 << 4;
        v4 = 16;
        v5 = *(uint128_t *)a1;
        v6 = 0.0f;
        do {
            v7 = *(uint128_t *)((void *)a1 + v4);
            v4 = v4 + 16;
            v8 = v_fsub32x4(v7, v5);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32(rsqrtss((uint32_t)v11));
            v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32)));
            v6 = v13 + v6;
            v5 = v7;
        } while (v3 != v4);
        v2 = v6;
    }
    return v2 * v2;
}
