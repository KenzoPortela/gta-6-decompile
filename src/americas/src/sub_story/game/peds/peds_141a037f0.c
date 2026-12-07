#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a037f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_1416b4130.h"

int8_t sub_141a037f0(struct s_141a037f0_0 *a1, struct s_141a037f0_1 *a2, struct s_141a037f0_2 *a3, uint64_t a4)
{
    int16_t v1;
    float v2, v3;
    int32_t v4;
    void *v5;
    uint128_t local_38;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == 0 || v1 != a2->f0x8_16), 0)) {
        return 0;
    }
    v2 = a1->f0x40_f32;
    if (v2 > 0.0f) {
        v3 = v2 - a2->f0x40_f32;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) {
            sub_1416b4130(a3, a1, a2->f0x0_64);
            v4 = a3->f0x18_32;
            v5 = (void *)a2->f0x0_64;
            local_38 = *(uint128_t *)a3;
            sub_141a03890(a1, v5, &local_38, v4, a4);
            return 1;
        }
    }
    return 0;
}

void sub_141a03890(struct s_141a03890_0 *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    void *v1, *v15, *v16, *v31, *v32;
    uint128_t v2, v7, v9, v11, v13, v20, v21, v22, v23, v24, v26, v28, v30, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint16_t v3;
    float v4, v5, v8, v10, v12, v17, v25, v27, v29, v47;
    bool v6;
    uint32_t v14;
    uint64_t v18, v19, v48, v49;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a3;
    v3 = a1->f0x8_16;
    v5 = *(float_u *)v1;
    v4 = 1.0f / a1->f0x40_f32;
    v6 = -3.1415927f > a4;
    if (__builtin_expect(!!(v6), 0)) {
        v7 = fmodf(-3.1415927f + a4, 6.2831855f);
        v8 = as_f32((uint32_t)v7) + 3.1415927f;
        v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v7, as_u32(v8), 0, 32));
        v10 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 3.1415927f), 0, 32), insert128(v9, as_u32(as_f32((uint32_t)v9) + 6.2831855f), 0, 32), v9)) + -6.2831855f;
    } else if (-3.1415927f >= a4) {
        v11 = fmodf(-3.1415927f + a4, 6.2831855f);
        v12 = as_f32((uint32_t)v11) + 3.1415927f;
        v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v11, as_u32(v12), 0, 32));
        v10 = as_f32((uint32_t)v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)!(3.1415927f <= as_f32((uint32_t)v13)), 0, 32), v13, insert128(v13, as_u32(as_f32((uint32_t)v13) + -6.2831855f), 0, 32)));
    } else {
        v10 = a4;
    }
    if (__builtin_expect(!!(v10 == 0.0f), 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
            if (v3 == 0 || !(v5 > 0.0f)) {
                v14 = 0;
                *(uint32_u *)v1 = v14;
                return;
            }
            v15 = (void *)a1->f0x0_64;
            v16 = (void *)a1->f0x10_64;
            v17 = 0.0f;
            v18 = 0;
            v19 = 1;
            do {
                v20 = v_fsub32x4(*(uint128_t *)(v15 + v18), *(uint128_u *)(a2 + v18));
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v17 = f32_fma(as_f32((uint32_t)v23) * v4, *(float_u *)(v16 + (v19 << 2) - 4), v17);
                v14 = as_u32(v17);
                if (v19 >= v3) {
                    *(uint32_u *)v1 = v14;
                    return;
                }
                v18 = v18 + 16;
                v19 = v19 + 1;
            } while (v5 > v17);
            *(uint32_u *)v1 = v14;
            return;
        }
    }
    if (__builtin_expect(!!(v6), 0)) {
        v24 = fmodf(-3.1415927f + a4, 6.2831855f);
        v25 = as_f32((uint32_t)v24) + 3.1415927f;
        v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v24, as_u32(v25), 0, 32));
        v27 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 3.1415927f), 0, 32), insert128(v26, as_u32(as_f32((uint32_t)v26) + 6.2831855f), 0, 32), v26)) + -6.2831855f;
    } else if (-3.1415927f >= a4) {
        v28 = fmodf(-3.1415927f + a4, 6.2831855f);
        v29 = as_f32((uint32_t)v28) + 3.1415927f;
        v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v28, as_u32(v29), 0, 32));
        v27 = as_f32((uint32_t)v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)!(3.1415927f <= as_f32((uint32_t)v30)), 0, 32), v30, insert128(v30, as_u32(as_f32((uint32_t)v30) + -6.2831855f), 0, 32)));
    } else {
        v27 = a4;
    }
    if (v3 == 0 || !(v5 > 0.0f)) {
        v14 = 0;
        *(uint32_u *)v1 = v14;
        return;
    }
    v31 = (void *)a1->f0x0_64;
    v32 = (void *)a1->f0x10_64;
    v33 = (uint128_t)as_u32(v27 * 0.63661975f);
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, v35));
    v37 = v_sitof32x4(v36);
    v38 = v36 & u128(0x100000001, 0x100000001);
    v39 = v_fmuladd32x4(v37, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0)));
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
    v42 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v_select32x4(v_eq32x4(v38, 0), v41, v42);
    v44 = v_select32x4(v_sub32x4(0, v38), v41, v42);
    v45 = v_select32x4(v_eq32x4(v_sub32x4(v36, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
    v46 = v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
    v47 = 0.0f;
    v48 = 0;
    v49 = 1;
    for (;;) {
        v50 = *(uint128_t *)(a2 + v48);
        v51 = v_fmul32x4(v45, v50);
        v52 = v_fmul32x4(v46, v50);
        v53 = v_shuffle32x4(v51, v51, 1, 0, 7, 7);
        v54 = v_fadd32x4(v52, v53);
        v55 = v_fsub32x4(*(uint128_t *)(v31 + v48), v_fadd32x4(v2, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v53, v52), v54, 0, 4, 1, 5), v_shuffle32x4(v50, v54, 2, 1, 5, 7), 2, 1, 4, 6)));
        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v47 = f32_fma(as_f32((uint32_t)v58) * v4, *(float_u *)(v32 + (v49 << 2) - 4), v47);
        v14 = as_u32(v47);
        if (v49 >= v3) {
            *(uint32_u *)v1 = v14;
            return;
        }
        if (!(v5 > v47)) {
            *(uint32_u *)v1 = v14;
            return;
        }
        v48 = v48 + 16;
        v49 = v49 + 1;
    }
}
