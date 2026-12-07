#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f1de0.h"

void sub_1454f1de0(void *a1, void *a2, void *a3, struct s_1454f1de0_3 *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v92, v94,
        v98, v102;
    uint32_t v14;
    float v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v48, v89, v90, v91, v93, v95, v96, v97, v99,
        v100, v101;

    v1 = a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)(a1 + 16);
    v4 = *(uint128_t *)(a1 + 32);
    v5 = *(uint128_t *)a1;
    v6 = *(uint128_t *)(a1 + 96);
    v7 = *(uint128_t *)(a1 + 112);
    v8 = *(uint128_t *)(a1 + 64);
    v9 = *(uint128_t *)(a1 + 48);
    v10 = *(uint128_t *)(a1 + 80);
    v11 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = *(uint128_t *)a3;
    v14 = v1 > 1 ? v1 : 1;
    v15 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v16 = __undef128();
    v17 = __undef128();
    v18 = __undef128();
    for (;;) {
        a1 = (void *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
        v19 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
        v20 = v19 * as_f32((uint32_t)v13);
        v21 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
        v22 = v21 * as_f32((uint32_t)v13);
        v23 = v19 * v21;
        v24 = v19 - v20;
        v25 = as_f32((uint32_t)v13) - v20;
        v26 = v21 - v22;
        v27 = v21 * v20;
        v28 = 1.0f - (as_f32((uint32_t)v13) + v24);
        v29 = (uint128_t)as_u32(v23 - v27);
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = (uint128_t)as_u32(v23 - (v26 + v27) + v28);
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = (uint128_t)as_u32(v26 - v23 + v27);
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = (uint128_t)as_u32(v24 - v23 + v27);
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = (uint128_t)as_u32(v25 - v22 + v27);
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = (uint128_t)as_u32(v20 - v27);
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0);
        v42 = (uint128_t)as_u32(v22 - v27);
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v41), v7, v_fneg32x4(v_fmuladd32x4(v6, v40, v_fmuladd32x4(v10, v43, v_fmuladd32x4(v8, v38, v_fmuladd32x4(v32, v5, v_fmuladd32x4(v30, v9, v_fmuladd32x4(v34, v3, v_fmul32x4(v4, v36))))))))), v2);
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        if ((v_fcmp_ole32x4(v15, v47) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
        v16 = v_shuffle32x4(v_shuffle32x4(v40, v_shuffle32x4(v38, v43, 0, 4, 1, 5), 4, 5, 2, 3), v41, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_shuffle32x4(v36, v_shuffle32x4(v32, v34, 0, 4, 1, 5), 4, 5, 2, 3), v30, 0, 1, 2, 7);
        if ((v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v18 = v13;
            break;
        }
        v48 = v21 - v23;
        v49 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
        v50 = v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0);
        v51 = (uint128_t)as_u32(v19 - v23);
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = (uint128_t)as_u32(1.0f - (v19 + v48));
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v55 = v_fneg32x4(v5);
        v56 = v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0);
        v57 = (uint128_t)as_u32(as_f32((uint32_t)v13) - v22);
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = v_fadd32x4(v_fmuladd32x4(v7, v49, v_fmuladd32x4(v6, v52, v_fmuladd32x4(v10, v50, v_fmuladd32x4(v55, v54, v_fmul32x4(v8, v54))))), v_fmuladd32x4(v50, v11, v_fneg32x4(v_fmuladd32x4(v4, v52, v_fmul32x4(v9, v49)))));
        v60 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0);
        v61 = (uint128_t)as_u32(1.0f - (as_f32((uint32_t)v13) + v26));
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
        v64 = v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0);
        v65 = v_fadd32x4(v_fmuladd32x4(v7, v56, v_fmuladd32x4(v6, v58, v_fmuladd32x4(v9, v60, v_fmuladd32x4(v55, v62, v_fmul32x4(v4, v62))))), v_fmuladd32x4(v60, v11, v_fneg32x4(v_fmuladd32x4(v8, v58, v_fmul32x4(v10, v56)))));
        v66 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
        v67 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
        v68 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
        v69 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
        v70 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
        v71 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
        v72 = v_fmuladd32x4(v_fneg32x4(v71), v70, v_fmul32x4(v68, v69));
        v73 = v_fadd32x4(v_fmuladd32x4(v7, v63, v_fmuladd32x4(v10, v67, v_fmuladd32x4(v9, v66, v_fmuladd32x4(v55, v64, v_fmul32x4(v3, v64))))), v_fmuladd32x4(v66, v12, v_fneg32x4(v_fmuladd32x4(v8, v67, v_fmul32x4(v6, v63)))));
        v74 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
        v75 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
        v76 = v_fmuladd32x4(v_fneg32x4(v68), v75, v_fmul32x4(v74, v70));
        v77 = v_fmuladd32x4(v_fneg32x4(v74), v69, v_fmul32x4(v71, v75));
        v78 = v_shuffle32x4(v_fmul32x4(v72, v73), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = rcpps(v80);
        v82 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
        v83 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v81, v81);
        v84 = v_shuffle32x4(v77, v72, 0, 4, 1, 5);
        v85 = (uint32_t)v44;
        v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmul32x4(v83, v_shuffle32x4(v_shuffle32x4(v77, v72, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v_fmul32x4(v83, v_shuffle32x4(v84, v82, 2, 6, 3, 7)), v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v83, v_fmul32x4(v_shuffle32x4(v84, v82, 0, 4, 1, 5), v_shuffle32x4(v85, v85, 0, 0, 0, 0)), v13))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (__builtin_expect(!!(v14 == 1), 1)) {
            a1 = NULL;
            break;
        }
        v14 = v14 - 1;
        v15 = v47;
        v86 = v18;
        v18 = v13;
        v13 = v86;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)a3 = v18;
        if (__builtin_expect(!!((uint8_t)(uint64_t)a1 == 0), 0)) {
            v87 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
            v88 = v_shuffle32x4(v87, v87, 1, 1, 3, 3);
            v89 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
            v90 = as_f32((uint32_t)v87) * as_f32((uint32_t)v88);
            v91 = as_f32((uint32_t)v88) * as_f32((uint32_t)v18);
            v92 = v_shuffle32x4(v18, v87, 2, 2, 6, 6);
            v93 = as_f32((uint32_t)v_shuffle64x2(v87, v87, 1, 2));
            v94 = v_shuffle32x4(v_shuffle32x4(insert128(v87, as_u32(v90), 0, 32), insert128(v87, as_u32(as_f32((uint32_t)v87) * v89), 0, 32), 0, 4, 2, 3), insert128(v88, as_u32(v91), 0, 32), 0, 1, 2, 4);
            v95 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
            v96 = as_f32((uint32_t)v18) * v89;
            v97 = v90 * v93;
            v98 = v_fmul32x4(v_shuffle32x4(v94, v94, 0, 1, 5, 7), v_shuffle32x4(v92, v92, 0, 2, 5, 7));
            v99 = v91 * v95;
            v100 = v96 * v93;
            v101 = v96 * v95;
        } else {
            v102 = v_shuffle32x4(v17, v16, 4, 1, 2, 3);
            v97 = as_f32((uint32_t)v17);
            v98 = v_shuffle32x4(v102, v102, 1, 2, 7, 4);
            v99 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
            v100 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
            v101 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 3, 3, 7, 7));
        }
        a4->f0x0_f32 = v97;
        *(uint128_u *)((void *)a4 + 4) = v98;
        a4->f0x14_f32 = v99;
        a4->f0x18_f32 = v100;
        a4->f0x1c_f32 = v101;
    }
    return;
}
