#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f046d0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/task/ai_144f048d0.h"

void sub_144f046d0(uint64_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct s_144f046d0_32 *v4;
    struct s_144f046d0_33 *v5;
    float v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    bool v9, v10, v21;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (struct s_144f046d0_32 *)sub_144f048d0(a1, a2);
    v5 = (struct s_144f046d0_33 *)v4->f0x18_64;
    *(ptr_u *)a3 = v5;
    *(uint32_u *)a4 = v4->f0x10_32;
    v6 = v5->f0x4c_f32;
    v7 = v5->f0x48_f32;
    v8 = v4->f0x8_f32;
    v9 = !(v6 >= v7);
    if (0.0f > v4->f0xc_f32 || v9) {
        v10 = !(v7 > v8);
        if (v7 > v8 || v9 || v7 > v6) {
            if (v7 > v6) {
                v11 = v6 + 1.0f;
                if (!(v6 > v8)) {
                    v12 = v8;
                } else {
                    v12 = v8 + 1.0f;
                }
            } else {
                v12 = v8;
                v11 = v6;
            }
            if (v12 >= v7 && v11 >= v12) {
                v13 = v11 - v7;
                if (v13 != 0.0f) {
                    v14 = (v12 - v7) / v13;
                    goto L_b5;
                }
            }
            if (!v9) {
                v7 = v7 + 1.0f;
            }
            v15 = v7 + v6;
            if (v9) {
                v16 = v8;
            } else {
                v16 = v8 + 1.0f;
            }
            v17 = v15 * 0.5f;
            if (v10) {
                v18 = v8;
                v14 = as_f32((uint32_t)-(int32_t)(v18 < v17) & 0x3f800000);
            } else {
                v14 = as_f32((uint32_t)-(int32_t)(v16 < v17) & 0x3f800000);
            }
        } else if (!(v8 >= v7)) {
            v14 = as_f32((uint32_t)-(int32_t)(v8 < (v7 + 1.0f + v6) * 0.5f) & 0x3f800000);
        } else if (!(v6 >= v8)) {
            v14 = as_f32((uint32_t)-(int32_t)(v8 < (v7 + 1.0f + v6) * 0.5f) & 0x3f800000);
        } else {
            v19 = v6 - v7;
            if (v19 != 0.0f) {
                v14 = (v8 - v7) / v19;
            } else {
                v14 = as_f32((uint32_t)-(int32_t)(v8 < (v7 + 1.0f + v6) * 0.5f) & 0x3f800000);
            }
        }
    } else {
        v20 = v6 - v7;
        v21 = v7 > v8;
        if (v21 || ((uint8_t)v_fcmp_uge32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v8)) & (uint8_t)v_fcmp_une32x4((uint128_t)as_u32(v20), 0) & 1) == 0) {
            if (v21) {
                v14 = 0.0f;
            } else {
                v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v8), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 == 0.0f), 0x3f800000, (uint128_t)as_u32((v8 - v7) / v20))));
            }
        } else {
            v14 = (v8 - v7) / v20;
        }
    }
L_b5:
    *(float_u *)v1 = v14;
    *(uint32_u *)v2 = v4->f0x0_32;
    *(uint32_u *)v3 = v4->f0x4_32;
    return;
}
