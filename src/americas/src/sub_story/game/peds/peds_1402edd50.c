#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402edd50.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"

int8_t sub_1402edd50(void *a1, uint32_t a2, uint128_t a3)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_1402edd50_32 *v2;
    struct s_1402edd50_33 *v3;
    float v4, v5, v10, v11, v12;
    uint8_t v6, v7, v13, v14;
    int32_t v8, v15;
    uint128_t v9, v16;

    v1 = a2 - 1;
    if (__builtin_expect(!!(v1 <= 33), 1)) {
        v2 = (struct s_1402edd50_32 *)sub_14509acd0(a1, v1);
        v3 = (struct s_1402edd50_33 *)sub_14509acd0(a1, a2);
        v4 = (float)(int32_t)*(int8_t *)(a1 + ((uint64_t)v1 << 3) + 6);
        if ((v2->f0x14_8 & 0x20) != 0) {
            v5 = v4;
        } else {
            v6 = v2->f0x1a_8;
            v7 = v2->f0x1b_8;
            if (__builtin_expect(!!(v7 == 0), 1)) {
                v8 = v6;
            } else {
                if (v6 != 0) {
                    v9 = v_fmul32x4((uint128_t)v2->f0x8_64, v_shuffle32x4(insert128(xmm0, as_u32(v4 + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                    goto L_b7;
                }
                v8 = v7;
            }
            v5 = f32_fma((float)v8, -0.5f, v4 + 0.5f);
        }
        v10 = v5 * v2->f0x8_f32;
    L_b7:
        v11 = (float)(int32_t)*(int8_t *)(a1 + ((uint64_t)a2 << 3) + 6);
        if ((v3->f0x14_8 & 0x20) != 0) {
            v12 = v11 * v3->f0x8_f32;
            return v10 > v12;
        }
        v13 = v3->f0x1a_8;
        v14 = v3->f0x1b_8;
        if (__builtin_expect(!!(v14 == 0), 1)) {
            v15 = v13;
        } else {
            if (v13 != 0) {
                v16 = v_fmul32x4((uint128_t)v3->f0x8_64, v_shuffle32x4(insert128(a3, as_u32(v11 + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                return v10 > v12;
            }
            v15 = v14;
        }
        v11 = f32_fma((float)v15, -0.5f, v11 + 0.5f);
        v12 = v11 * v3->f0x8_f32;
        return v10 > v12;
    }
    return 0;
}
