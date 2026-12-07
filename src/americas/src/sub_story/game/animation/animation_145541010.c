#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145541010.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"

int32_t sub_145541010(struct s_145541010_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t xmm2;
    uint32_t v1;
    float v2, v3;
    uint8_t v4, v5;
    int32_t v6;
    uint128_t v7;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0), 0)) {
        v2 = a1->f0x8_f32 * 0.5f;
    } else {
        v4 = a1->f0x1b_8;
        v3 = a1->f0x8_f32;
        v5 = a1->f0x1a_8;
        if (v4 == 0) {
            v6 = v5;
        } else {
            if (v5 != 0) {
                *(float_u *)a2 = f32_fma(a1->f0xc_f32, 0.5f, v3 * (float)(int32_t)(uint32_t)v5);
                v7 = v_fmul32x4((uint128_t)a1->f0x8_64, v_shuffle32x4(insert128(xmm2, as_u32((float)(int32_t)(uint32_t)v4), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                *(uint32_u *)a3 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                goto L_b7;
            }
            v6 = v4;
        }
        v2 = (float)v6 * 0.5f * v3;
    }
    *(float_u *)a3 = v2;
    *(float_u *)a2 = v2;
L_b7:
    if (__builtin_expect(!!(a4 != 0 && (int8_t)v1 <= -1), 0)) {
        *(float_u *)a2 = 2.0f + *(float_u *)a2;
        *(float_u *)a3 = 2.0f + *(float_u *)a3;
    }
    return v1;
}
