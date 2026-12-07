#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fb650.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"

int32_t class_1463249b0::vf8(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v13;
    float v9, v12;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v5) > 1.1920929e-7f)) {
        return 0;
    }
    v6 = *(uint128_t *)a2;
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, v1), v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v5));
    if (!(v9 > 0.0f) || !(1.0f > v9)) {
        return 0;
    }
    v10 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v2, v_fsub32x4(v1, v6));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = this->f0x30_f32;
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
        return 1;
    }
    return 0;
}
