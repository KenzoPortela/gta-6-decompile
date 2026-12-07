#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f52b0.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"

void sub_1400f52b0(struct s_1400f52b0_0 *a1)
{
    struct s_1400f52b0_32 *v1;
    uint32_t v2, v3, v25;
    float v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v31, v32;
    uint128_t v8, v13;
    bool v19;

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
            v19 = f32_unordered(v17, v18);
            a1->f0x18_f32 = v17;
            a1->f0x1c_f32 = v18;
            if (__builtin_expect(!!(f32_lessgreater(v17, v18) || v19), 0)) {
                v20 = v1->f0x1c_f32;
                if (!(v20 >= v17) || !(v20 >= v18)) {
                    if (!(v17 > v20) || !(v18 > v20)) {
                        return;
                    }
                    if (v20 >= v17) {
                        v21 = v1->f0x14_f32;
                        v22 = v1->f0x20_f32;
                        v23 = v20 - v21;
                        v24 = (v22 - v1->f0x18_f32) / v23;
                        v25 = as_u32(v21);
                    } else {
                        v26 = v1->f0x24_f32;
                        v22 = v1->f0x28_f32;
                        v23 = v26 - v20;
                        v24 = (v22 - v1->f0x20_f32) / v23;
                        v25 = as_u32(v20);
                        v20 = v26;
                    }
                } else {
                    v27 = v1->f0x14_f32;
                    v22 = v1->f0x20_f32;
                    v23 = v20 - v27;
                    v24 = (v22 - v1->f0x18_f32) / v23;
                    v25 = as_u32(v27);
                }
                v28 = as_f32((uint32_t)-(int32_t)(0.0f <= v23 + -1e-6f) & as_u32(v24));
                a1->f0x0_f32 = v28;
                a1->f0x4_f32 = f32_fma(-v20, v28, v22);
                a1->f0x8_32 = v25;
                goto L_b7;
            }
            v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 - v6), insert128(v13, as_u32(f32_fma(v17, as_f32((uint32_t)v13), v14)), 0, 32), insert128(v8, as_u32(f32_fma(v17, as_f32((uint32_t)v8), v9)), 0, 32));
        }
        a1->f0x0_32 = v3;
        a1->f0x30_8 = 1;
        return;
    }
    v29 = v1->f0x20_f32;
    v30 = v1->f0x14_f32;
    v20 = v1->f0x1c_f32;
    v31 = v20 - v30;
    v32 = as_f32((uint32_t)-(int32_t)(0.0f <= v31 + -1e-6f) & as_u32((v29 - v1->f0x18_f32) / v31));
    a1->f0x0_f32 = v32;
    a1->f0x4_f32 = f32_fma(-v20, v32, v29);
    a1->f0x8_f32 = v30;
L_b7:
    a1->f0xc_f32 = v20;
    a1->f0x30_8 = 2;
    return;
}
