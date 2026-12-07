#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140134b30.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"

void sub_140134b30(struct s_140134b30_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v10, v12, v13;
    uint32_t v2, v14, v15, v19, v20;
    int32_t v3;
    int64_t v5, v6, v16, v17, v18;
    void *v7, *v8, *v24;
    struct s_140134b30_0 *v9;
    float v11, v21, v22, v23, v26;
    uint128_t v25;

    if (__builtin_expect(!!(a1->f0x30_8 == 1), 0)) {
        a1->f0x30_8 = 0;
        v1 = *(uint64_u *)&g_14ab7ef38;
        v2 = a1->f0x14_32;
        v3 = a1->f0x18_32 - v2 + 1;
        v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v4;
        v5 = (uint32_t)v4 & 0x7fffffff;
        v6 = v5 / v3;
        if ((int32_t)v6 != v6) __trap("de");
        a1->f0x1c_32 = v2 + a2 + (uint32_t)(v5 % v3);
        a1->f0x28_32 = a1->f0x10_32;
        v7 = (void *)a1 + 44;
    } else {
        if (a1->f0x1c_32 <= a2) {
            if (__builtin_expect(!!(a1->f0x32_8 == 1), 1)) {
                if (a1->f0x31_8 != 0) {
                    a1->f0x32_8 = 1;
                    v8 = (void *)a1 + 4;
                    v9 = a1;
                } else {
                    a1->f0x32_8 = 0;
                    v8 = (void *)a1 + 12;
                    v9 = (void *)a1 + 8;
                }
            } else {
                a1->f0x32_8 = 1;
                v8 = (void *)a1 + 4;
                v9 = a1;
            }
            v10 = *(uint64_u *)&g_14ab7ef38;
            v11 = v9->f0x0_f32;
            v12 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
            v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            a1->f0x10_f32 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fffff), (*(float_u *)v8 - v11) * 1.1920929e-7f, v11);
            v14 = a1->f0x14_32;
            v15 = a1->f0x18_32;
            *(uint64_u *)&g_14ab7ef38 = v13;
            v16 = (uint32_t)v13 & 0x7fffffff;
            v17 = (int32_t)(v15 - v14 + 1);
            v18 = v16 / v17;
            if ((int32_t)v18 != v18) __trap("de");
            a1->f0x1c_32 = v14 + a2 + (uint32_t)(v16 % v17);
        }
        v19 = a1->f0x2c_32;
        if (v19 > a2) {
            v20 = a2;
        } else {
            v20 = v19;
        }
        v21 = a1->f0x28_f32;
        v22 = a1->f0x10_f32;
        v23 = (float)(int64_t)(uint64_t)(a2 - v20);
        v24 = (void *)a1 + ((uint64_t)(a1->f0x32_8 == 0) << 3);
        v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22 - v21), (uint128_t)as_u32(f32_min_x86(v22, f32_fma(a1->f0x20_f32, v23, v21))), (uint128_t)as_u32(f32_max_x86(v22, f32_fma(-v23, a1->f0x24_f32, v21))));
        v26 = *(float_u *)v24;
        a1->f0x28_32 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < v26), 0, 32), (uint128_t)as_u32(v26), (uint128_t)as_u32(f32_min_x86(*(float_u *)(v24 + 4), as_f32((uint32_t)v25))));
        v7 = (void *)a1 + 44;
    }
    *(uint32_u *)v7 = a2;
    return;
}
