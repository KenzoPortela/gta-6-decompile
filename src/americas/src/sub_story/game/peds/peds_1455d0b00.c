#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d0b00.h"

void sub_1455d0b00(struct s_1455d0b00_0 *a1, uint16_t a2, void *a3)
{
    struct s_1455d0b00_32 *v1;
    uint32_t v2;
    int16_t v3, v7;
    uint64_t v4, v9, v27;
    void *v5, *v8, *v26;
    uint128_t v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;

    v1 = (struct s_1455d0b00_32 *)a1->f0x0_64;
    v2 = a2;
    v3 = *(uint16_u *)(v1->f0x538_64 + (v2 << 6) + 44);
    v4 = v1->f0x528_64 + ((uint32_t)v3 << 5);
    if (__builtin_expect(!!(*(uint8_t *)(v4 + 24) != 1), 0)) {
        v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v4 + 8) + 32);
        v6 = *(uint128_t *)(v5 + 80);
    } else {
        v7 = a2 - *(uint16_u *)(v4 + 20);
        if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 48) + ((uint64_t)v3 << 3)) + 28) <= v7) {
            v6 = 0;
        } else {
            v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v4 + 8) + 32) + 112) + ((uint64_t)v7 << 3));
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v6 = 0;
            } else {
                v6 = *(uint128_t *)(v8 + 80);
            }
        }
    }
    v9 = *(uint64_u *)a1->f0x18_64 + (v2 << 5);
    v10 = *(uint128_t *)v9;
    v11 = *(uint32_u *)(v9 + 12);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_fadd32x4(v10, v10);
    v14 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v12));
    v19 = v_fmuladd32x4(v_fneg32x4(v12), v17, v_fmul32x4(v14, v13));
    v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v21 = v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    v22 = v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
    v23 = (uint32_t)v6;
    v24 = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    v25 = v_fmuladd32x4(v24, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(v9 + 16))));
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v26 = (void *)a1->f0x10_64;
        v27 = *(uint64_u *)(a1->f0x8_64 + 8) + ((uint32_t)v3 << 6);
        v28 = *(uint128_t *)(v27 + 16);
        v29 = *(uint128_t *)(v27 + 32);
        v30 = *(uint128_t *)v27;
        v31 = *(uint128_t *)(v27 + 48);
        v32 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v28, v_shuffle32x4(v29, v28, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25);
        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
        v38 = rcpps(v37);
        v39 = v_select32x4(v_fcmp_oeq32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
        v40 = v_fmul32x4(v39, v21);
        v41 = v_fmul32x4(v39, v22);
        v42 = v_fmul32x4(v39, v24);
        v43 = (uint32_t)v40;
        v44 = (uint32_t)v41;
        v45 = v_fmuladd32x4(v29, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
        v46 = v_fmuladd32x4(v29, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        v47 = (uint32_t)v42;
        v48 = (uint32_t)v34;
        v49 = v_fmuladd32x4(v29, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
        v50 = v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v31)));
        v51 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v52 = v_shuffle32x4(v50, v31, 0, 1, 2, 7);
        v53 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51);
        v54 = v_fround_rtz32x4(v_fmul32x4(v52, v53));
        v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
        v56 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v31), 0, 1, 2, 7);
        v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v58 = *(uint128_t *)(v26 + 48);
        v59 = v_shuffle32x4(v_fadd32x4(v58, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v57, v57, 1, 3), v_fneg32x4(v56))), v58, 0, 1, 2, 7);
        v60 = *(uint128_t *)(v26 + 32);
        v61 = v_fround_rtz32x4(v_fmul32x4(v59, v53));
        v62 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
        v63 = *(uint128_t *)v26;
        v64 = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v59), 0, 1, 2, 7);
        v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v66 = v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v65, v65, 1, 3), v_fneg32x4(v64));
        v67 = *(uint128_t *)(v26 + 16);
        v68 = v_shuffle32x4(v63, v60, 0, 4, 1, 5);
        v69 = v_shuffle32x4(v67, 0, 0, 4, 1, 5);
        v70 = (uint32_t)v45;
        v71 = v_shuffle32x4(v_fmul32x4(v63, v66), 0, 0, 1, 2, 7);
        v72 = v_shuffle32x4(v68, v69, 0, 4, 1, 5);
        v73 = v_shuffle32x4(v_fmul32x4(v67, v66), 0, 0, 1, 2, 7);
        v74 = v_shuffle32x4(v_fmul32x4(v60, v66), 0, 0, 1, 2, 7);
        v75 = v_shuffle32x4(v68, v69, 2, 6, 3, 7);
        v76 = v_shuffle32x4(v_shuffle32x4(v63, v60, 2, 6, 3, 7), v_shuffle32x4(v67, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v77 = v_fadd32x4(v_shuffle32x4(v71, v73, 0, 2, 4, 6), v_shuffle32x4(v71, v73, 1, 3, 5, 7));
        v78 = (uint32_t)v46;
        v79 = (uint32_t)v49;
        *(uint128_t *)a3 = v_fmuladd32x4(v76, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
        v80 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
        *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v76, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
        v24 = v_fmuladd32x4(v76, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
        v25 = v_fadd32x4(v_shuffle32x4(v77, v80, 0, 2, 4, 6), v_shuffle32x4(v77, v80, 1, 3, 5, 7));
    } else {
        *(uint128_t *)a3 = v21;
        *(uint128_t *)(a3 + 16) = v22;
    }
    *(uint128_t *)(a3 + 32) = v24;
    *(uint128_t *)(a3 + 48) = v25;
    return;
}
