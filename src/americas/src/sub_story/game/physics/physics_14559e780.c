#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559e780.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"

int32_t sub_14559e780(struct s_14559e780_0 *a1, void *a2, void *a3)
{
    void *v1, *v5, *v28, *v29, *v32, *v37, *v44, *v48, *v53;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v30, v33, v34, v35, v36, v38, v39, v46, v49, v50, v51, v52, v54, v55;
    bool v3;
    uint8_t v23, v40;
    uint64_t v24, v25, v26, v27, v41, v42, v43, v45;
    v256_t v31, v47;
    uint32_t v56;
    uint8_t local_68[32];

    sub_145336810(a1);
    v1 = *(ptr_u *)a2;
    v2 = *(uint128_t *)v1;
    v3 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 7;
    if (v3) {
        v4 = *(uint128_t *)(v1 + 16);
        v5 = (void *)a1->f0x10_64;
        v6 = *(uint128_t *)(v1 + 48);
        v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v9 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v7, v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
        v10 = v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v8));
        v11 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        *(uint128_t *)v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v10);
        *(uint128_t *)(v5 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v4);
        *(uint128_t *)(v5 + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v9);
        *(uint128_t *)(v5 + 48) = 0;
        v23 = a1->f0xc_32;
        if ((v23 & 0xfe) != 0) {
            v24 = (uint64_t)v23 - 1;
            v25 = 0;
            v26 = 64;
            do {
                v27 = (uint64_t)a1 + (v25 << 3) + 24;
                v28 = *(ptr_u *)v27;
                v29 = (void *)(*(uint64_u *)a2 + v26);
                v30 = *(uint128_t *)v29;
                v31 = *(v256_u *)(v29 + 16);
                *(v256_u *)local_68 = v31;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) == 0) {
                    v30 = *(uint128_t *)v28;
                    v31 = *(v256_u *)(v28 + 16);
                    *(v256_u *)local_68 = v31;
                    v29 = v28;
                }
                v32 = v28 + 48;
                v33 = *(uint128_t *)v32;
                v34 = *(uint128_t *)(v28 + 224);
                v35 = *(uint128_t *)(v29 + 48);
                v36 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_shuffle32x4(v33, v33, 2, 0, 5, 7), *(uint128_u *)(v28 + 208));
                *(uint128_t *)v28 = v30;
                *(v256_u *)(v28 + 16) = v31;
                *(uint128_t *)v32 = v_fsub32x4(v35, v6);
                v37 = *(ptr_u *)v27;
                v25 = v25 + 1;
                v38 = *(uint128_t *)(v37 + 48);
                v39 = *(uint128_t *)(v37 + 224);
                *(uint128_t *)(v37 + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7)), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7)), v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fneg32x4(v36)))));
                v26 = v26 + 64;
            } while (v24 != v25);
        }
    } else {
        v40 = a1->f0xc_32;
        if ((v40 & 0xfe) == 0) {
            v6 = 0;
        } else {
            v41 = 0;
            v42 = (uint64_t)v40 - 1;
            do {
                v43 = (uint64_t)a1 + v41 + 24;
                v44 = *(ptr_u *)v43;
                v45 = *(uint64_u *)a2 + (v41 << 3);
                v46 = *(uint128_t *)(v45 + 64);
                v47 = *(v256_u *)(v45 + 80);
                *(v256_u *)local_68 = v47;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v46, 0)) & 7) != 0) {
                    v48 = v44 + 48;
                    v49 = *(uint128_t *)v48;
                    v50 = *(uint128_t *)(v44 + 224);
                    v51 = *(uint128_t *)(v45 + 112);
                    v52 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_shuffle32x4(v49, v49, 2, 0, 5, 7), *(uint128_u *)(v44 + 208));
                    *(uint128_t *)v44 = v46;
                    *(v256_u *)(v44 + 16) = v47;
                    *(uint128_t *)v48 = v51;
                    v53 = *(ptr_u *)v43;
                    v54 = *(uint128_t *)(v53 + 48);
                    v55 = *(uint128_t *)(v53 + 224);
                    *(uint128_t *)(v53 + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7)), v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7)), v_shuffle32x4(v55, v55, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fneg32x4(v52)))));
                }
                v41 = v41 + 8;
                v42 = v42 - 1;
            } while (v42 != 0);
            v6 = 0;
        }
    }
    v56 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)v3;
    sub_1451eedb0(a1);
    *(uint128_t *)a3 = v6;
    return v56;
}
