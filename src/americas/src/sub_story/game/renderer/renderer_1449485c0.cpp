#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449485c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144948410.h"

float class_1466a21b0::vf3(void *a2)
{
    float v1, v2, v3, v4, v9, v10, v11, v12;
    uint32_t v5;
    uint128_t v6, v7, v8;

    v1 = *(float_u *)a2;
    if (0.0f >= v1) {
        return v1;
    }
    v2 = this->f0x38_f32;
    if (!(v2 >= 0.0f)) {
        return v1;
    }
    v3 = this->f0x3c_f32;
    if (0.0f >= v3) {
        v4 = 1.0f;
        v5 = as_u32(v1);
    } else {
        v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 16), *(uint128_u *)(((char *)((void *)this)) + 32));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v11 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9)) / v3;
        if (!(v11 > 0.0f)) {
            v4 = 1.0f;
            v5 = as_u32(v1);
        } else {
            v12 = v1 / v11 + v2;
            v4 = f32_min_x86(v12, 1.0f);
            v5 = as_u32(v12);
        }
    }
    this->f0x38_f32 = v4;
    return as_f32(v5);
}
