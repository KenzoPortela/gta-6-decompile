#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14082a7a0.h"
#include "unsorted/14032c3a0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140458660.h"
#include "unsorted/1406046c0.h"
#include "unsorted/140869560.h"
#include "unsorted/14428ba90.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144f014e0.h"
#include "unsorted/145088850.h"
#include "unsorted/1453eff00.h"

int32_t sub_14082a7a0(struct s_14082a7a0_0 *a1, struct s_14082a7a0_1 *a2, void *a3)
{
    void *v1, *v3, *v8, *v10;
    int32_t v2, v9, v13, v20;
    uint64_t v4, v5, v11, v12, v15, v22, v24;
    uint128_t v6, v7, v17, v18, v19, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    struct s_14082a7a0_32 *v14;
    struct s_14082a7a0_33 *v16;
    struct s_14082a7a0_35 *v21;
    struct s_14082a7a0_36 *v23;
    uint8_t local_a8[32];

    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a3 + 8) = 0x7f7fffff7f7fffff;
    v1 = a3 + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(v1 + 8) = 0xff7fffffff7fffff;
    v2 = a1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x90_64;
        v4 = 0;
        v5 = 0;
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        for (;;) {
            v8 = v3 + v4;
            if ((uint8_t)sub_140869680(*(uint64_u *)(v8 + 128)) != 0) {
                if ((uint8_t)sub_14508bf20(*(uint64_u *)(*(uint64_u *)(v8 + 176) + 760), *(uint32_u *)(v8 + 184)) != 0) {
                    v6 = v_fmin_x86_32x4(*(uint128_t *)v8, v6);
                    *(uint128_t *)a3 = v6;
                    v7 = v_fmax_x86_32x4(*(uint128_t *)(v8 + 16), v7);
                    *(uint128_t *)v1 = v7;
                    v5 = (v5 & 0xffffffffffffff00) | 2;
                }
            }
            v4 = v4 + 320;
            if ((uint64_t)(((int64_t)v2 << 6) + ((int64_t)v2 << 8)) == v4) break;
        }
    } else {
        v5 = 0;
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    v9 = a1->f0xbc_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0xc0_64;
        v11 = (int64_t)v9 * 176;
        for (;;) {
            if ((uint8_t)sub_144291880(*(uint64_u *)v10) != 0) {
                v12 = sub_14045af80(v10);
                v6 = v_fmin_x86_32x4(*(uint128_t *)v12, v6);
                *(uint128_t *)a3 = v6;
                v7 = v_fmax_x86_32x4(*(uint128_t *)(v12 + 16), v7);
                *(uint128_t *)v1 = v7;
                v5 = (v5 & 0xffffffffffffff00) | 2;
            }
            if (v11 == 176) break;
            v10 = v10 + 176;
            v11 = v11 - 176;
        }
    }
    v13 = a1->f0x9c_32;
    if (v13 != 0) {
        v14 = (struct s_14082a7a0_32 *)a1->f0xa0_64;
        v15 = (int64_t)v13 * 464;
        do {
            v16 = (struct s_14082a7a0_33 *)v14->f0x0_64;
            if ((uint8_t)sub_1453eff00(v16) != 0 && v14->f0x80_64 != 0 && v14->f0x88_32 != 0) {
                sub_144f01cb0(v14, local_a8);
                v17 = (uint128_t)as_u32(0.5f * v16->f0x2b0_f32);
                v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                v19 = v_fadd32x4(v18, *(uint128_u *)&local_a8[16]);
                v6 = v_fmin_x86_32x4(v_fsub32x4(*(uint128_t *)local_a8, v18), v6);
                *(uint128_t *)a3 = v6;
                v7 = v_fmax_x86_32x4(v19, v7);
                *(uint128_t *)v1 = v7;
                v5 = (v5 & 0xffffffffffffff00) | 2;
            }
            v14 = (void *)v14 + 464;
            v15 = v15 - 464;
        } while (v15 != 0);
    }
    v20 = a1->f0xac_32;
    if (v20 != 0) {
        v21 = (struct s_14082a7a0_35 *)a1->f0xb0_64;
        v22 = (int64_t)v20 * 208;
        for (;;) {
            v23 = (struct s_14082a7a0_36 *)v21->f0x0_64;
            if (v23->f0x20_32 != 0) {
                if ((v23->f0x24_8 & 0x20) != 0) {
                    if ((uint8_t)sub_144da4370(v21->f0x9c_32) != 0) {
                        v24 = sub_144e3bfa0(v21);
                        v6 = v_fmin_x86_32x4(*(uint128_t *)v24, v6);
                        *(uint128_t *)a3 = v6;
                        v7 = v_fmax_x86_32x4(*(uint128_t *)(v24 + 16), v7);
                        *(uint128_t *)v1 = v7;
                        v5 = (v5 & 0xffffffffffffff00) | 2;
                    }
                }
            }
            if (v22 == 208) break;
            v21 = (void *)v21 + 208;
            v22 = v22 - 208;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, v7)) & 7) == 0) {
        v25 = *(uint128_t *)a2;
        v26 = a2->f0xc_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_fadd32x4(v25, v25);
        v29 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v30 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
        v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
        v33 = v_fmuladd32x4(v30, v28, v_fmul32x4(v31, v27));
        v34 = v_fmuladd32x4(v_fneg32x4(v27), v32, v_fmul32x4(v29, v28));
        v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v36 = a2->f0x20_32;
        v37 = v_fmul32x4(v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v36, v36, 0, 0, 0, 0));
        v38 = a2->f0x24_32;
        v39 = v_fmul32x4(v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
        v40 = a2->f0x28_32;
        v41 = v_fmul32x4(v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v40, v40, 0, 0, 0, 0));
        v42 = v_fmul32x4(v_fadd32x4(v6, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v43 = (uint32_t)v42;
        v44 = v_fmuladd32x4(v41, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16))));
        v45 = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v46 = (uint32_t)v45;
        v47 = v_fmuladd32x4(v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
        *(uint128_t *)a3 = v_fsub32x4(v44, v47);
        *(uint128_t *)v1 = v_fadd32x4(v47, v44);
        v5 = (v5 & 0xffffffffffffff00) | 1;
    }
    return v5;
}
