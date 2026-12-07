#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214d320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_14214d320(struct class_146721410 *a1, struct s_14214d320_1 *a2)
{
    uint64_t v1, v2;
    uint8_t v3, v4, v20, v24, v35, v37;
    struct s_14214d320_32 *v5;
    void *v6, *v8, *v22;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v25;
    float v21, v26, v27, v28, v29, v30, v36;
    uint32_t v31, v32, v33, v34, v38, v39;

    v1 = a1->f0x408_64 + 340;
    v2 = sub_145090400(*(uint32_u *)v1);
    v3 = a1->f0x482_8;
    v4 = v3;
    v5 = (struct s_14214d320_32 *)a1->f0x310_64;
    if (__builtin_expect(!!((((v3 & 0xc0) != 64) | (uint8_t)v2) == 0), 0)) {
        v6 = (void *)v5 + 640;
        v7 = *(uint128_t *)v6;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 3) != 0) {
            v8 = (void *)a1 + 960;
            v9 = *(uint128_t *)v8;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 3) != 0) {
                v10 = v_fmul32x4(v9, v9);
                v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v13 = rsqrtps(v12);
                v14 = v_fmul32x4(v7, v7);
                v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                v17 = rsqrtps(v16);
                v18 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v9, v7), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
                v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_ugt32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                    v20 = v3 & 0x3f;
                    a1->f0x482_8 = v20;
                    v4 = v20;
                } else {
                    v21 = a2->f0x3b0_f32 * v5->f0x290_f32;
                    if (v21 > a1->f0x3f4_f32) {
                        a1->f0x3f4_f32 = v21;
                        *(uint128_t *)v8 = *(uint128_t *)v6;
                        return;
                    }
                }
            }
        }
    }
    v22 = (void *)v5 + 640;
    v23 = *(uint128_t *)v22;
    v24 = v4 >> 6;
    v25 = v_fmul32x4(v23, v23);
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v27 = as_f32(rsqrtss(as_u32(v26)));
    v28 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32)));
    if (v24 != 0) {
        if (__builtin_expect(!!(v24 != 1), 0)) {
            if (__builtin_expect(!!(v24 != 2), 0)) {
                *(uint128_t *)((void *)a1 + 960) = *(uint128_t *)v22;
                return;
            }
            v29 = v5->f0x290_f32;
            v30 = a2->f0x3ac_f32;
            if (!(v30 > v29)) {
                v31 = *(uint32_u *)&g_14abbef40 - a1->f0x400_32;
                v32 = a2->f0x39c_32;
                v33 = v32 - v31;
                if (v32 >= v31) {
                    v34 = f32_to_i64_trunc((v29 - v30) * 1000.0f / v28);
                    a1->f0x404_32 = v33 < v34 ? v33 : v34;
                    *(uint128_t *)((void *)a1 + 960) = *(uint128_t *)v22;
                    return;
                }
            }
            a1->f0x482_8 = v4 & 0x3f;
            a1->f0x400_64 = 0;
            a1->f0x3f4_32 = 0;
        } else {
            if ((uint8_t)sub_145090400(*(uint32_u *)v1) != 0) {
                v35 = v4 & 0x3f;
            } else {
                v36 = v5->f0x290_f32;
                if (!(a1->f0x3f4_f32 >= v36)) {
                    *(uint128_t *)((void *)a1 + 960) = *(uint128_t *)v22;
                    return;
                }
                v37 = v4 & 0x3f;
                v38 = f32_to_i64_trunc((v36 - a2->f0x3ac_f32) * 1000.0f / v28);
                if (a2->f0x3a0_32 <= v38) {
                    a1->f0x482_8 = v37 | 0x80;
                    a1->f0x400_32 = *(uint32_u *)&g_14abbef40;
                    v39 = a2->f0x39c_32;
                    a1->f0x404_32 = v39 < v38 ? v39 : v38;
                    *(uint128_t *)((void *)a1 + 960) = *(uint128_t *)v22;
                    return;
                }
                v35 = v37;
            }
            a1->f0x482_8 = v35;
        }
    } else if ((uint8_t)sub_145090400(*(uint32_u *)v1) == 0) {
        if (v5->f0x290_f32 > a2->f0x3a8_f32 && v28 > a2->f0x3a4_f32) {
            a1->f0x3f4_f32 = a2->f0x3b0_f32 * v5->f0x290_f32;
            a1->f0x482_8 = (v4 & 0x3f) | 0x40;
        }
    }
    *(uint128_t *)((void *)a1 + 960) = *(uint128_t *)v22;
    return;
}
