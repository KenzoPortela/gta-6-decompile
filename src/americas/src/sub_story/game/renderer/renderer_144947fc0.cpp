#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144947fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144947780.h"

float class_1466a2230::vf3(void *a2)
{
    float v1, v2, v3, v4, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v5;
    uint128_t v6, v7;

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
        v6 = v_fmul32x4(*(uint128_t *)(((char *)((void *)this)) + 32), *(uint128_u *)(((char *)((void *)this)) + 16));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(as_u32(v8) & 0x7fffffff);
        v10 = v8 * v8;
        v11 = 1.0f - v9;
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11));
        v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f < v9) & as_u32(f32_fma(f32_fma(v9, f32_fma(v9, f32_fma(v9, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v10 * v10, f32_fma(v9, f32_fma(v9, f32_fma(v9, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v13 + v13))) / v3;
        if (!(v14 > 0.0f)) {
            v4 = 1.0f;
            v5 = as_u32(v1);
        } else {
            v15 = v1 / v14 + v2;
            v4 = f32_min_x86(v15, 1.0f);
            v5 = as_u32(v15);
        }
    }
    this->f0x38_f32 = v4;
    return as_f32(v5);
}
