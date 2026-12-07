#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142e48bc0.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"

void sub_142e48bc0(void *a1, struct s_142e48bc0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v11;
    float v8, v9, v10;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = a2->f0x8_32;
    v4 = v_fsub32x4(*(uint128_t *)a4, v1);
    v5 = v_fsub32x4(v1, v2);
    v6 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    v7 = v_fmul32x4(v5, v4);
    v8 = as_f32((uint32_t)v6) * as_f32((uint32_t)v6);
    v9 = 1.0f / f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v4), v8);
    v10 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    v11 = insert128(0x3f800000, as_u32(f32_fma(-2.0f, f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), v9 * as_f32((uint32_t)v4), -as_f32((uint32_t)v5)), as_f32((uint32_t)v2))), 0, 32);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v11, insert128(v6, as_u32(f32_fma(-2.0f, f32_fma(v9, f32_fma(as_f32((uint32_t)v7), as_f32((uint32_t)v6), v8 * v10), -v10), a2->f0x4_f32)), 0, 32), 0, 4, 2, 3), 4, 5, 2, 3), v11, 0, 1, 2, 4);
    return;
}
