#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f52b0.h"
#include "unsorted/140004c80.h"
#include "unsorted/1400f5200.h"

void sub_1400f52b0(struct s_1400f52b0_0 *a1)
{
    struct s_1400f52b0_32 *v1;
    uint32_t v2, v3, v24;
    float v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v29, v30, v31;
    uint128_t v8, v13;

    v1 = (struct s_1400f52b0_32 *)a1->f0x20_64;
    v2 = v1->f0x10_32;
    if (v2 > 3) {
        return;
    }
    if (__builtin_expect(!!(v2 != 2), 1)) {
        if (v2 == 1) {
            v3 = v1->f0x18_32;
        } else {
            v4 = v1->f0x20_f32;
            v5 = v1->f0x14_f32;
            v6 = v1->f0x1c_f32;
            v7 = v6 - v5;
            v8 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + -1e-6f) & (uint128_t)as_u32((v4 - v1->f0x18_f32) / v7);
            a1->f0x0_32 = v8;
            v9 = f32_fma(-v6, as_f32((uint32_t)v8), v4);
            a1->f0x4_f32 = v9;
            a1->f0x8_f32 = v6;
            v10 = v1->f0x24_f32;
            v11 = v1->f0x28_f32;
            v12 = v10 - v1->f0x1c_f32;
            v13 = (uint128_t)as_u32((v11 - v1->f0x20_f32) / v12) & (uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 + -1e-6f);
            a1->f0xc_32 = v13;
            v14 = f32_fma(-v10, as_f32((uint32_t)v13), v11);
            a1->f0x10_f32 = v14;
            if ((a1->f0x31_8 & 1) == 0) {
                a1->f0x18_f32 = v5;
                a1->f0x1c_f32 = v10;
                return;
            }
            v15 = a1->f0x18_f32;
            v16 = a1->f0x1c_f32;
            v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < v5), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v10, v15))));
            v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < v5), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v10, v16))));
            a1->f0x18_f32 = v17;
            a1->f0x1c_f32 = v18;
            if (__builtin_expect(!!(v17 != v18), 0)) {
                v19 = v1->f0x1c_f32;
                if (!(v19 >= v17) || !(v19 >= v18)) {
                    if (!(v17 > v19) || !(v18 > v19)) {
                        return;
                    }
                    if (v19 >= v17) {
                        v20 = v1->f0x14_f32;
                        v21 = v1->f0x20_f32;
                        v22 = v19 - v20;
                        v23 = (v21 - v1->f0x18_f32) / v22;
                        v24 = as_u32(v20);
                    } else {
                        v25 = v1->f0x24_f32;
                        v21 = v1->f0x28_f32;
                        v22 = v25 - v19;
                        v23 = (v21 - v1->f0x20_f32) / v22;
                        v24 = as_u32(v19);
                        v19 = v25;
                    }
                } else {
                    v26 = v1->f0x14_f32;
                    v21 = v1->f0x20_f32;
                    v22 = v19 - v26;
                    v23 = (v21 - v1->f0x18_f32) / v22;
                    v24 = as_u32(v26);
                }
                v27 = as_f32((uint32_t)-(int32_t)(0.0f <= v22 + -1e-6f) & as_u32(v23));
                a1->f0x0_f32 = v27;
                a1->f0x4_f32 = f32_fma(-v19, v27, v21);
                a1->f0x8_32 = v24;
                goto L_b7;
            }
            v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 - v6), insert128(v13, as_u32(f32_fma(v17, as_f32((uint32_t)v13), v14)), 0, 32), insert128(v8, as_u32(f32_fma(v17, as_f32((uint32_t)v8), v9)), 0, 32));
        }
        a1->f0x0_32 = v3;
        a1->f0x30_8 = 1;
        return;
    }
    v28 = v1->f0x20_f32;
    v29 = v1->f0x14_f32;
    v19 = v1->f0x1c_f32;
    v30 = v19 - v29;
    v31 = as_f32((uint32_t)-(int32_t)(0.0f <= v30 + -1e-6f) & as_u32((v28 - v1->f0x18_f32) / v30));
    a1->f0x0_f32 = v31;
    a1->f0x4_f32 = f32_fma(-v19, v31, v28);
    a1->f0x8_f32 = v29;
L_b7:
    a1->f0xc_f32 = v19;
    a1->f0x30_8 = 2;
    return;
}
