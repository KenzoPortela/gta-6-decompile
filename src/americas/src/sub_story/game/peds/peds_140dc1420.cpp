#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc1420.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/peds/peds_140dc15f0.h"
#include "americas/src/sub_story/game/control/control_145717750.h"

int32_t class_146319b90::vf12(struct s_140dc1420_1 *a2, void *a3)
{
    struct s_140dc1420_32 *v1;
    struct s_140dc1420_33 *v2;
    float v3, v8, v15, v16, v17, v18, v20;
    struct s_140dc1420_34 *v4;
    uint64_t v5;
    int32_t v6, v7;
    uint8_t v9, v14, v19, v21, v22;
    int16_t v10, v11;
    uint32_t v12, v13;

    v1 = ((struct s_140dc1420_32 *)(*(ptr_u *)a3));
    v2 = (struct s_140dc1420_33 *)a2->f0x0_64;
    v3 = this->f0xc_f32;
    v4 = (struct s_140dc1420_34 *)v2->f0x78_64;
    v5 = sub_140dc15f0(v1->f0x8_32);
    v6 = this->f0x8_32;
    if (v6 >= 0) {
        v7 = f32_to_i32_trunc((float)(int32_t)v5 / v3);
        if (v6 <= v7) {
            if (__builtin_expect(!!((v1->f0xe_8 & 1) == 0), 0)) {
                v8 = v4->f0xc_f32;
                v9 = v4->f0x1d_8;
                if ((v9 & 1) != 0) {
                    v10 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 1.0f), (uint128_t)as_u32(v8), insert128(0x3f800000, as_u32(1.0f - v8), 0, 32))) * 200.0f);
                    v11 = v10 > 200 ? 0 : (uint32_t)(((uint64_t)(uint32_t)v6 & 0xffffffffffff0000) | (uint16_t)(200 - v10));
                } else {
                    v11 = 200;
                }
                v12 = *(uint32_u *)&g_14ab73138;
                v13 = v12 + (v12 == 0);
                v4->f0x0_32 = v13;
                v4->f0x1d_8 = v9 | 1;
                v4->f0x10_16 = v11;
                v4->f0x4_f32 = v8;
                v4->f0x8_32 = 0x3f800000;
                v4->f0x18_32 = v4->f0x18_32 + 1;
                v1->f0xe_8 = 1;
                ((void (*)(FD_ANYARGS))sub_145717750)(v2, (uint8_t)v13);
                return 2;
            }
            v14 = v4->f0x1d_8;
            v5 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | v14;
            if ((v14 & 1) == 0) {
                v15 = v4->f0xc_f32;
                goto L_b5;
            }
            v16 = v4->f0x4_f32;
            v17 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v4->f0x0_32) / (float)(int32_t)(uint32_t)v4->f0x10_16;
            v18 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17))), v4->f0x8_f32 - v16, v16);
            v4->f0xc_f32 = v18;
            if (!(v17 >= 1.0f)) {
                v15 = v18;
                goto L_b5;
            }
            v19 = v14 & 0xfe;
            v4->f0x0_32 = 0;
            v4->f0x1d_8 = v19;
            v5 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | v19;
            v15 = v18;
            goto L_b5;
        }
        v5 = (uint32_t)v7;
    }
    v20 = a2->f0xc_f32 + this->f0x10_f32;
    v4->f0x4_f32 = v20;
    v4->f0x8_f32 = v20;
    v4->f0xc_f32 = v20;
    v4->f0x0_32 = 0;
    v4->f0x1d_8 = v4->f0x1d_8 & 0xfe;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v15 = v20;
L_b5:
    v21 = v4->f0x1c_8;
    if (1e-6f > f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15)) {
        v22 = v21 | 1;
    } else {
        v22 = v21 & 0xfe;
    }
    v4->f0x1c_8 = v22;
    v4->f0x14_f32 = v15;
    return 2;
}
