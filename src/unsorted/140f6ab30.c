#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f6ab30.h"
#include "unsorted/1403365c0.h"

int32_t sub_140f6ab30(struct s_140f6ab30_0 *a1)
{
    uint8_t v1;
    bool v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v14, v15;
    uint64_t v4, v12;
    uint32_t v5;
    void *v13;

    v1 = a1->f0x270_8;
    v2 = v1 == 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v3 = v_fadd32x4(v3, *(uint128_u *)((void *)a1 + v4 + 32));
            v4 = v4 + 16;
        } while ((uint32_t)v1 << 4 != v4);
    }
    if (v2) {
        v5 = 1;
    } else {
        v6 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v1);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = rcpps(v7);
        v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v3), (uint128_t)as_u32((a1->f0xc_f32 + a1->f0x1c_f32) * 0.5f), 0, 1, 4, 3);
        v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)((void *)a1 + 320)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) + a1->f0x14c_f32 > 0.0f) {
            v5 = 0;
        } else {
            v12 = 0;
            v13 = (void *)a1 + 336;
            for (;;) {
                if ((uint64_t)v1 - 1 == v12) {
                    v12 = v1;
                    break;
                }
                v12 = v12 + 1;
                v14 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) + *(float_u *)(v13 + 12) > 0.0f) break;
                v13 = v13 + 16;
            }
            v5 = v12 >= v1;
        }
    }
    return v5;
}
