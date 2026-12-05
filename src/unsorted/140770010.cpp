#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140770010.h"
#include "unsorted/140001000.h"
#include "unsorted/1400546e0.h"
#include "unsorted/140073ec0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/144eebc90.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1455db8cc.h"

int32_t class_14638d570::vf13()
{
    uint32_t v1, v16, v18;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    float v10, v11, v12, v13, v14, v19;
    uint64_t v15, v17;
    uint128_t local_58;

    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)this)) + 256);
        v3 = v_fmul32x4(v_fadd32x4(v2, *(uint128_u *)(((char *)((void *)this)) + 240)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v4 = v_fsub32x4(v3, v2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        sub_144f2b0e0(&local_58);
        v7 = v_fsub32x4(local_58, v3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12)) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(v10 * f32_fma(f32_fma(-0.5f, v10 * (v11 * v11), 0.5f), v11, v11)));
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v16 = *(uint32_u *)v15;
        if (((uint8_t)v16 & 6) != 0) {
            v17 = 256;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(uint32_u *)v15;
            } else {
                v18 = v16;
            }
            v17 = (uint64_t)((v18 & 0x20) >> 5 << 7) + 128;
        }
        v19 = this->f0x290_f32 * *(float_u *)(g_14a15e080 + v17);
        if (!(f32_min_x86(v19 * 150.0f, 350.0f) > v14)) {
            if (f32_min_x86(v19 * 200.0f, 350.0f) > v14) {
                v1 = 1;
            } else {
                v1 = 2;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}
