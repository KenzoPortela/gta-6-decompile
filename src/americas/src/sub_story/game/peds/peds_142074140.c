#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142074140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140c97310.h"
#include "americas/src/sub_story/game/peds/peds_14178d820.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_143626050.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144edcf90.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

float sub_142074140(struct s_142074140_0 *a1, struct s_142074140_1 *a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v32;
    uint32_t v2, v30;
    uint64_t v3, v4, v31;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15;
    struct s_142074140_32 *v27;
    struct s_142074140_33 *v28;
    uint8_t v29;

    v1 = as_f32(a5);
    if (a2 == NULL) {
        v2 = 0;
    } else {
        if (a2->f0x1c_f32 > a2->f0x18_f32) {
            v3 = (uint32_t)sub_143626050(a2->f0x0_32);
            v4 = sub_143626050(a2->f0x4_32);
            ((void (*)(FD_ANYARGS))sub_141c21250)(a1->f0x9c_32, v3,   &v5);
            ((void (*)(FD_ANYARGS))sub_144edcf90)(a1->f0x9c_32, (uint32_t)v4,   &v6);
            v7 = *(uint128_t *)a4;
            v8 = *(uint128_t *)a3;
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7), v8), v8), 0, 0, 1, 2, 7);
            v14 = v1 - as_f32((uint32_t)v5);
            v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (v14 != 0.0f) {
                v16 = as_f32((uint32_t)v6) - as_f32((uint32_t)v5);
                if (v16 != 0.0f) {
                    v17 = v14 / v16;
                    v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
                } else {
                    v18 = 0.0f;
                }
            } else {
                v18 = 0.0f;
            }
            v19 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), 0.0f);
            v20 = a2->f0x18_f32;
            v21 = a2->f0x1c_f32 - v20;
            if (v21 != 0.0f) {
                v22 = v18 - v20;
                if (v22 != 0.0f) {
                    v23 = v22 / v21;
                    v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23)));
                } else {
                    v24 = 0.0f;
                }
            } else {
                v24 = 0.0f;
            }
            v25 = a2->f0x20_f32;
            v26 = a2->f0x24_f32;
            v2 = as_u32(f32_fma(v24 * v19, v26 - v25, v25));
        } else {
            v26 = a2->f0x24_f32;
            if (a1 == NULL) {
                return v26;
            }
            v2 = as_u32(v26);
        }
        v27 = (struct s_142074140_32 *)sub_1450bd950(a1->f0x9c_32);
        if (v27 == NULL) {
            v28 = NULL;
        } else {
            v28 = (struct s_142074140_33 *)v27->f0x2148_64;
        }
        if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
            v29 = 0;
        } else {
            v30 = a1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v30, v30 >> 16) != 0) {
                v31 = sub_140c97310(v30);
                v29 = (uint8_t)v31 ^ 1;
            } else {
                v29 = 0;
            }
        }
        v32 = a2->f0x28_f32;
        if (v28 == NULL || (v28->f0x305c0_8 & 0x20) == 0) {
            if (v29 == 0) {
                return as_f32(v2);
            }
        } else {
            v32 = f32_min_x86(v32, v28->f0x305e4_f32);
        }
        v2 = as_u32(f32_min_x86(as_f32(v2), v26 * v32));
    }
    return as_f32(v2);
}
