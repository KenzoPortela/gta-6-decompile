#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d7f7b0.h"

float sub_140d7f7b0(struct s_140d7f7b0_0 *a1, float a2, float a3, float a4)
{
    uint16_t v1;
    uint128_t v2, v7;
    float v3, v4, v10, v11, v12, v13;
    void *v5;
    uint64_t v6, v8, v9;

    v1 = a1->f0x38_16;
    if (v1 == 0) {
        v2 = a1->f0x10_64;
        v3 = a4;
        v4 = a3;
    } else {
        v5 = (void *)a1->f0x30_64;
        v6 = *(uint64_u *)v5;
        if (!(a2 >= as_f32((uint32_t)v6))) {
            v2 = v6;
            v3 = a4;
            v4 = a3;
        } else {
            v7 = v6;
            v8 = 16;
            for (;;) {
                if ((uint32_t)v1 << 4 == v8) {
                    v2 = v7;
                    break;
                }
                v9 = *(uint64_u *)(v5 + v8);
                if (!(a2 >= as_f32((uint32_t)v9))) {
                    v2 = v9;
                    break;
                }
                v7 = v9;
                v8 = v8 + 16;
            }
            v3 = as_f32((uint32_t)v7);
            v4 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
        }
    }
    v10 = a2 - v3;
    if (v10 != 0.0f) {
        v11 = as_f32((uint32_t)v2) - v3;
        if (v11 != 0.0f) {
            v12 = v10 / v11;
            v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
        } else {
            v13 = 0.0f;
        }
    } else {
        v13 = 0.0f;
    }
    return f32_fma(v13, as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) - v4, v4);
}
