#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"

void *sub_144da5ae0(struct s_144da5ae0_0 *a1, void *a2, int32_t a3)
{
    uint32_t v1, v10, v11, v22;
    void *v2, *v4, *v17, *v76, *v79;
    uint64_t v3, v6, v24, v25, v77;
    int16_t v5;
    uint128_t v7, v8, v9, v13, v14, v15, v16, v18, v19, v20, v21, v23, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94;
    struct s_144da5ae0_33 *v12;

    v1 = a1->f0x1d8_32;
    v2 = (void *)a1->f0x0_64;
    v3 = a3;
    v4 = v2 + (int64_t)v1 * 96;
    v5 = *(uint16_u *)(v4 + ((uint64_t)a1->f0x1d4_32 << 1) + 48 + (v3 << 1));
    if (v5 == -1) {
        v6 = 0xffffffffffffffff;
        v7 = 0;
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v9 = u128(0x3f80000000000000, 0x0);
    } else {
        v10 = a1->f0x1d0_32;
        v11 = a3 - v10;
        if (__builtin_expect(!!(a3 >= v10), 0)) {
            v12 = (struct s_144da5ae0_33 *)(((int64_t)v11 << 6) + a1->f0x1a0_64);
        } else {
            v12 = (struct s_144da5ae0_33 *)((v3 << 6) + *(uint64_u *)(a1->f0x18_64 + 48));
        }
        v13 = *(uint128_t *)v12;
        v14 = *(uint128_t *)((void *)v12 + 32);
        v15 = *(uint128_t *)((void *)v12 + 16);
        v16 = v12->f0x34_32;
        v17 = v4 + 48;
        v18 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v19 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
        v20 = v12->f0x30_32;
        v21 = v12->f0x38_32;
        v22 = v5 - v10;
        v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v18, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v18, 0, 4, 1, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0)))));
        if (__builtin_expect(!!(v5 >= v10), 0)) {
            v24 = ((int64_t)v22 << 6) + a1->f0x1a0_64;
            v25 = v5;
        } else {
            v24 = ((int64_t)v5 << 6) + *(uint64_u *)(a1->f0x18_64 + 48);
            v25 = v5;
        }
        v26 = *(uint128_t *)v24;
        v27 = *(uint128_t *)(v24 + 16);
        v28 = (uint32_t)v13;
        v29 = *(uint128_t *)(v24 + 32);
        v30 = (uint32_t)v15;
        v31 = (uint32_t)v14;
        v32 = v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
        v33 = v_fmuladd32x4(v29, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v27, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v13, v13, 1, 1, 5, 5))));
        v34 = v_fmuladd32x4(v29, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmul32x4(v26, v_shuffle32x4(v13, v13, 2, 2, 6, 6))));
        v35 = (uint32_t)v23;
        v36 = v_shuffle32x4(v32, v34, 0, 4, 1, 5);
        v37 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
        v38 = v_shuffle32x4(v_shuffle32x4(v32, v34, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v39 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
        v40 = v_shuffle32x4(v36, v37, 2, 6, 3, 7);
        v41 = v_fmuladd32x4(v38, v38, v_fmuladd32x4(v40, v40, v_fmul32x4(v39, v39)));
        v42 = rsqrtps(v41);
        v43 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v41, v_fmul32x4(v42, v42)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42);
        v44 = (uint32_t)v43;
        v45 = v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v32);
        v46 = v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v33);
        v47 = v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v34);
        v48 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v47, v_shuffle32x4(v45, v46, 0, 5, 2, 3), 4, 5, 2, 3);
        v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v51 = v_shuffle32x4(v_shuffle32x4(v45, v46, 4, 5, 2, 3), v47, 0, 5, 2, 3);
        v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 4);
        v53 = v_fadd32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 6), v_shuffle32x4(v49, v49, 1, 2, 4, 5));
        v54 = v_fadd32x4(v53, v_shuffle32x4(v49, v49, 0, 1, 6, 4));
        v55 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), 0);
        v56 = (uint32_t)v_fcmp_olt32x4(0, v54);
        v57 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v49, v53), v54, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v58 = rsqrtps(v57);
        v59 = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
        v60 = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
        v61 = v_shuffle32x4(v_shuffle32x4(v46, v47, 4, 5, 2, 3), v45, 2, 0, 5, 4);
        v62 = (uint32_t)v45;
        v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        v64 = v_fadd32x4(v61, v52);
        v65 = v_fsub32x4(v61, v52);
        v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v67 = v_shuffle32x4(v64, v65, 4, 1, 2, 3);
        v68 = v_shuffle32x4(v64, v65, 0, 5, 2, 3);
        v69 = (uint32_t)v66;
        v70 = v_select32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), v_shuffle32x4(v65, v57, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v63, v60) & v_fcmp_olt32x4(v59, v60), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v64, v65, 1, 0, 6, 6), v57, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v63, v59), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v68, v68, 1, 2), v57, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v67, v67, 0, 2, 5, 4), v57, 4, 1, 2, 3)))));
        v71 = v_fmul32x4(v70, v70);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = rsqrtps(v73);
        v75 = rcpps(v43);
        v6 = *(int16_u *)(v17 + (v25 << 1));
        v7 = v_fmuladd32x4(v29, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(v24 + 48))));
        v8 = v55 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75);
        v9 = v_select32x4(v55, v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74)), u128(0x3f80000000000000, 0x0));
    }
    v76 = v2 + (uint64_t)(uint32_t)v1 * 48;
    v77 = v6 * 48 + (uint64_t)v76;
    v78 = *(uint128_t *)(v77 + 80);
    v79 = (void *)(v77 + 48);
    v80 = *(uint128_t *)v79;
    v81 = v_fmul32x4(v78, v7);
    v82 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
    v83 = v_fneg32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 7));
    v84 = v_fmuladd32x4(v83, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v82, v_shuffle32x4(v81, v81, 2, 0, 5, 7)));
    v85 = v_fadd32x4(v84, v84);
    v86 = *(uint32_u *)(v77 + 52);
    v87 = *(uint32_u *)(v77 + 60);
    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
    v89 = *(uint32_u *)(v77 + 56);
    v90 = *(uint32_u *)v79;
    v91 = v_fadd32x4(v_fmuladd32x4(v88, v85, v_fadd32x4(v81, *(uint128_u *)(v77 + 64))), v_fmuladd32x4(v83, v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v82)));
    v92 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v93 = v_shuffle32x4(v92, v9, 0, 5, 2, 7);
    v94 = v_shuffle32x4(v92, v9, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v94, v94, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle64x2(v9, v92, 1, 2), v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v93, v93, 3, 2, 5, 4), v_fmul32x4(v88, v9))));
    *(uint128_t *)(a2 + 16) = v91;
    *(uint128_t *)(a2 + 32) = v_fmul32x4(v78, v8);
    return v76;
}
