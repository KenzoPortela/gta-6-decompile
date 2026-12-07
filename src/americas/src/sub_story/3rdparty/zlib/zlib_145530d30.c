#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145530d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"

float sub_145530d30(struct s_145530d30_0 *a1, void *a2)
{
    float v1, v9, v10, v11, v12, v13;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint32_t v8;

    v1 = a1->f0xa0_f32;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 128));
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32(as_u32(v1) ^ 0x80000000) > as_f32((uint32_t)v7))) {
        if (__builtin_expect(!!(!(as_f32((uint32_t)v7) > v1)), 0)) {
            v8 = 0;
        } else {
            v9 = as_f32((uint32_t)v7) - v1;
            v8 = as_u32(v9 * v9);
        }
    } else {
        v10 = v1 + as_f32((uint32_t)v7);
        v8 = as_u32(v10 * v10);
    }
    v11 = a1->f0xa4_f32;
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (!(as_f32(as_u32(v11) ^ 0x80000000) > v12)) {
        if (!(v12 > v11)) {
            return as_f32(v8);
        }
        v13 = v12 - v11;
    } else {
        v13 = v11 + v12;
    }
    return f32_fma(v13, v13, as_f32(v8));
}
