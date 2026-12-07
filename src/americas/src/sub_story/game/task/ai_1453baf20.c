#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453baf20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

int8_t sub_1453baf20(struct s_1453baf20_0 *a1, void *a2)
{
    struct s_1453baf20_32 *v1;
    float v2, v23, v28;
    uint128_t v3, v25, v26, v27, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    uint32_t v4, v8, v11, v12, v14, v15, v16;
    void *v5, *v13, *v17, *v20, *v22, *v29, *v31;
    uint64_t v6, v7, v9, v18, v21, v24;
    struct s_1453baf20_33 *v10;
    uint16_t v19;

    v1 = (struct s_1453baf20_32 *)a1->f0x40_64;
    v2 = v1->f0x78_f32;
    if (0.0f >= v2) {
        return 0;
    }
    if (a1->f0x38_16 != 0) {
        return 0;
    }
    v3 = *(uint128_t *)a2;
    if ((uint8_t)sub_1453bb390(a1->f0x70_64, a1->f0x78_16) != 0) {
        return 0;
    }
    if (a1->f0xa0_32 != (uint32_t)f32_to_i64_trunc(a1->f0xb8_f32)) {
        return 0;
    }
    if (a1->f0x8_32 != 3) {
        return 0;
    }
    v4 = a1->f0x114_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a1->f0x118_64;
        v6 = (uint64_t)v4 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v5 + v7);
            v9 = (uint64_t)v8 & 0x1ffff;
            if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) == v12) {
                            v13 = (void *)v10->f0x0_64;
                            if (v13 != NULL && *(uint8_t *)(v13 + (uint32_t)v9 * v10->f0x8_32 + 48) == 3) {
                                return 0;
                            }
                        }
                    }
                }
            }
            v7 = v7 + 4;
            if (v6 == v7) break;
        }
    } else {
        v6 = v4;
    }
    v14 = a1->f0x90_32;
    if (v14 == 0x1ffff) {
        return 1;
    }
    v15 = v14 & 0x1ffff;
    v6 = *(uint64_u *)&g_14abbe2e8;
    v16 = *(uint32_u *)(*(uint64_u *)(v6 + 40) + ((uint64_t)v15 << 2));
    if ((~v16 & *(uint32_u *)(v6 + 48)) != 0 || (v16 & 0x7fe0000) != (v14 & 0xfffe0000)) {
        return 1;
    }
    v17 = *(ptr_u *)v6;
    if (v17 == NULL) {
        return 1;
    }
    v18 = v15 * *(uint32_u *)(v6 + 8);
    v19 = v1->f0x70_16;
    v20 = (void *)v1->f0x68_64;
    if (v19 == 0) {
        v21 = 0;
    } else {
        v22 = v20;
        v23 = 3.4028235e38f;
        v21 = 0;
        v24 = 0;
        do {
            v25 = v_fsub32x4(*(uint128_t *)v22, v3);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v21 = v23 > v28 ? (uint32_t)v24 : (uint32_t)v21;
            v24 = v24 + 1;
            v22 = v22 + 128;
            v23 = f32_min_x86(v28, v23);
        } while (v19 != v24);
    }
    v29 = *(ptr_u *)(v17 + v18 + 32);
    v6 = v21 << 7;
    v30 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v29 + 48), *(uint128_u *)(v29 + 64)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v31 = v20 + v6;
    v32 = *(uint128_t *)(v31 + 16);
    v33 = v_fmul32x4(v32, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v34 = v_fadd32x4(v33, (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v35 = v_ftosi_rtz32x4(v34);
    v36 = v_sitof32x4(v35);
    v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v32, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = v35 & u128(0x100000001, 0x100000001);
    v41 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
    v42 = v_select32x4(v_eq32x4(v40, 0), v41, v39);
    v43 = v_select32x4(v_sub32x4(0, v40), v41, v39);
    v44 = v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
    v45 = v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
    v46 = (uint32_t)v44;
    v47 = (uint32_t)v45;
    v48 = v_shuffle32x4(v45, v44, 2, 2, 6, 6);
    v49 = v_shuffle32x4(v44, v45, 2, 2, 6, 6);
    v50 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v45, v44, 1, 1, 5, 5), v_shuffle32x4(v46, v46, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v44, v45, 1, 1, 5, 5)), v_shuffle32x4(v49, v49, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v51 = v_fadd32x4(v50, v50);
    v52 = v_shuffle32x4(v50, v50, 3, 3, 7, 7);
    v53 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    v54 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
    v55 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    v56 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
    v57 = v_fmuladd32x4(v54, v51, v_fmul32x4(v55, v52));
    v58 = v_fmuladd32x4(v_fneg32x4(v52), v56, v_fmul32x4(v53, v51));
    v59 = v_fmuladd32x4(v_fneg32x4(v56), v54, v_fneg32x4(v_fmuladd32x4(v53, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v60 = (uint32_t)v30;
    v61 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v59, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v57, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v58, v_shuffle32x4(v59, v57, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)v31))), v3);
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    if (v2 * v2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)))) {
        return 0;
    }
    return 1;
}

int8_t sub_1453bb390(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7;
    uint8_t v5;
    bool v6;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = *(uint32_u *)&g_14abbef40;
        v2 = a2;
        v3 = v2 * 20 - 20;
        v4 = 0;
        v5 = v2 * 5;
        for (;;) {
            v6 = v1 < *(uint32_u *)(a1 + v4 + 8);
            v5 = v6;
            if (__builtin_expect(!!(v6), 1)) {
                return v5;
            }
            v7 = v4 + 20;
            if (v3 == v4) {
                return v5;
            }
            v4 = v7;
        }
    }
    return 0;
}
