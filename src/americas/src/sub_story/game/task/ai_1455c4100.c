#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455c4100.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"

void sub_1455c4100(struct s_1455c4100_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v5, v6, v10;
    float v2, v4, v7, v8, v9;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x210_f32;
    v3 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 240));
    v4 = v2 * 0.5f;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v4 * v4 > v7)), 0)) {
        v8 = v2 * 0.85f;
        if (!(v7 > v8 * v8)) {
            v9 = (f32_sqrt(v7) - v4) / (v2 * 0.35000002f);
            v10 = (uint128_t)as_u32(1.0f - v9);
            v1 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 288), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v1));
        }
    } else {
        v1 = *(uint128_t *)((void *)a1 + 288);
    }
    *(uint128_t *)a2 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 304));
    return;
}
