#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145441460.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"

uint64_t sub_145441460(float a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v5;
    uint32_t v2, v6;
    void *v3, *v4;
    uint8_t local_50[4];
    uint32_t local_4c;

    v1 = as_f32(a9);
    v2 = a7;
    v3 = (void *)a5;
    v4 = (void *)a6;
    sub_145441630(a2, a3, a4, v3, &local_4c, local_50, v2, a8, v1 * a1, a1 * as_f32(a10));
    v5 = as_f32(local_4c) / a1;
    *(float_u *)v4 = v5;
    v6 = v_fcmp_ole32x4((uint128_t)v2, (uint128_t)*(uint32_u *)v3) | v_fcmp_ole32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v5));
    return ((uint64_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

void sub_145441540(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2, *v7, *v13;
    uint16_t v3;
    uint128_t v4, v5, v9, v15, v16;
    uint64_t v6, v8, v10, v11, v12, v14;

    v1 = (void *)a5;
    v2 = a2 + (uint64_t)a4 * 22;
    v3 = *(uint16_u *)(v2 + 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v3 == 0) {
            v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            v6 = (uint32_t)v3 << 4;
            v7 = v1 + ((uint32_t)*(uint16_u *)(v2 + 6) << 4);
            v8 = 0;
            v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                v9 = *(uint128_t *)(v7 + v8);
                v8 = v8 + 16;
                v4 = v_fmin_x86_32x4(v9, v4);
                v5 = v_fmax_x86_32x4(v9, v5);
            } while (v6 != v8);
        }
    } else if (v3 == 0) {
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v10 = (uint64_t)((uint32_t)v3 << 2) * 3;
        v11 = (uint64_t)a3 + (uint64_t)*(uint16_u *)(v2 + 6) * 12 + 4;
        v12 = 0;
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v13 = (void *)(v11 + v12);
            v14 = *(uint64_u *)v13;
            v15 = *(uint32_u *)(v13 - 4);
            v12 = v12 + 12;
            v16 = v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4);
            v4 = v_fmin_x86_32x4(v16, v4);
            v5 = v_fmax_x86_32x4(v16, v5);
        } while (v10 != v12);
    }
    *(uint128_t *)a1 = v4;
    *(uint128_t *)(a1 + 16) = v5;
    return;
}

void sub_145441630(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint64_t v1, v13, v14, v67, v69, v87, v88;
    bool v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50, v51,
        v52, v53, v54, v55, v56, v61, v62, v63, v64, v73, v74, v75, v76, v77, v78, v79, v92, v93, v94,
        v95, v96, v97, v98;
    float v11, v12, v15, v29, v47, v48, v57, v59, v60, v65, v68, v70, v71, v80, v81, v82, v83, v84, v85,
        v89, v90, v99, v100;
    void *v16, *v30, *v31, *v72, *v91;
    uint32_t v58, v66, v86;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[48];

    v1 = (uint32_t)a1;
    v2 = a1 < 1;
    if (v2) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0.0f;
        v12 = 0.0f;
    } else {
        v13 = v1 << 4;
        v14 = 0;
        v7 = 0;
        v10 = 0;
        v5 = 0;
        v6 = 0;
        v8 = 0;
        v9 = 0;
        v3 = 0;
        v4 = 0;
        v15 = 0.0f;
        v11 = 0.0f;
        do {
            v16 = a2 + v14;
            v17 = *(uint128_t *)v16;
            v18 = *(uint128_t *)(a3 + v14);
            v19 = *(uint32_u *)(v16 + 8);
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = *(uint32_u *)v16;
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = *(uint32_u *)(v16 + 4);
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v14 = v14 + 16;
            v7 = v_fmuladd32x4(v20, v18, v7);
            v10 = v_fmuladd32x4(v17, v20, v10);
            v25 = v_fsub32x4(v17, v18);
            v5 = v_fmuladd32x4(v22, v18, v5);
            v6 = v_fmuladd32x4(v24, v18, v6);
            v8 = v_fmuladd32x4(v17, v22, v8);
            v9 = v_fmuladd32x4(v17, v24, v9);
            v3 = v_fadd32x4(v3, v17);
            v4 = v_fadd32x4(v18, v4);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v28) + v15;
            v11 = f32_max_x86(as_f32((uint32_t)v28), v11);
        } while (v13 != v14);
        v12 = v15;
    }
    v29 = (float)a1;
    v30 = (void *)a6;
    v31 = (void *)a5;
    *(uint128_t *)local_168 = (uint128_t)as_u32(v29);
    v32 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0);
    v33 = (uint128_t)as_u32(1.0f / v29);
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = v_fmul32x4(v3, v34);
    v36 = v_fmul32x4(v4, v34);
    local_158 = v36;
    v37 = v_fmul32x4(v36, v32);
    v38 = (uint32_t)v35;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_shuffle32x4(v35, v35, 1, 1, 5, 5);
    v41 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
    v42 = v_fneg32x4(v37);
    v43 = v_fmuladd32x4(v42, v39, v5);
    v44 = v_fmuladd32x4(v42, v40, v6);
    v45 = v_fneg32x4(v41);
    v46 = v_fmuladd32x4(v45, v37, v7);
    v47 = as_f32(a7);
    *(uint128_t *)local_148 = v43;
    *(uint128_t *)&local_148[16] = v44;
    *(uint128_t *)&local_148[32] = v46;
    if (__builtin_expect(!!(!(v47 > 0.0f)), 0)) {
        *(uint32_u *)a4 = 0;
    } else {
        v48 = as_f32(a8);
        if (__builtin_expect(!!(!(v48 > 0.0f)), 0)) {
            *(uint32_u *)a4 = 0;
        } else {
            v49 = v_fmul32x4(v35, v32);
            v50 = v_fneg32x4(v49);
            v51 = v_fmuladd32x4(v50, v39, v8);
            v52 = v_fmuladd32x4(v50, v40, v9);
            v53 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7)), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_shuffle32x4(v44, v44, 2, 0, 5, 7))), v46), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7)), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_shuffle32x4(v51, v51, 1, 2, 4, 7))), v_fmuladd32x4(v45, v49, v10)), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = as_f32(as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) + -1.0f) & 0x7fffffff);
            *(float_u *)a4 = v57;
            if (v57 > v48) {
                v58 = a10;
                *(uint32_u *)v31 = v58;
                v59 = as_f32(v58);
                *(float_u *)v30 = v59;
                return;
            }
        }
    }
    v60 = as_f32(a9);
    if (__builtin_expect(!!(v60 * v60 >= v11), 1)) {
        *(float_u *)v31 = f32_sqrt(v11);
        v59 = f32_sqrt(v12) / *(float_u *)local_168;
        *(float_u *)v30 = v59;
        return;
    }
    sub_1452a7a60(local_148, local_118);
    v61 = *(uint128_t *)local_118;
    v62 = *(uint128_t *)&local_118[16];
    v63 = *(uint128_t *)&local_118[32];
    v64 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v63), v41, v_fneg32x4(v_fmuladd32x4(v62, v40, v_fmul32x4(v39, v61)))), local_158);
    if (__builtin_expect(!!(a1 >= 33), 0)) {
        if (3.4028235e38f > as_f32(a10)) {
            v65 = as_f32(a10);
            v66 = *(uint128_t *)local_168;
            v67 = (v1 << 4) - 16;
            v68 = v65 * v65;
            v69 = 0;
            v70 = 0.0f;
            v71 = 0.0f;
            for (;;) {
                v72 = a2 + v69;
                v73 = *(uint32_u *)v72;
                v74 = *(uint32_u *)(v72 + 4);
                v75 = *(uint32_u *)(v72 + 8);
                v76 = v_fsub32x4(v_fmuladd32x4(v63, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v64))), *(uint128_u *)(a3 + v69));
                v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v70 = as_f32((uint32_t)v79) + v70;
                v80 = v70;
                v71 = f32_max_x86(as_f32((uint32_t)v79), v71);
                if (as_f32((uint32_t)v79) > v68) {
                    v81 = as_f32(v66);
                    *(float_u *)v31 = f32_sqrt(f32_min_x86(v71, v11));
                    v59 = f32_sqrt(f32_min_x86(v80, v12)) / v81;
                    *(float_u *)v30 = v59;
                    return;
                }
                if (v67 != v69) {
                    v69 = v69 + 16;
                } else {
                    break;
                }
            }
            v82 = as_f32(v66);
            *(float_u *)v31 = f32_sqrt(f32_min_x86(v71, v11));
            v59 = f32_sqrt(f32_min_x86(v80, v12)) / v82;
            *(float_u *)v30 = v59;
            return;
        }
    }
    if (__builtin_expect(!!(v2), 0)) {
        v83 = 0.0f;
        v84 = 0.0f;
        v85 = as_f32((uint32_t)*(uint128_t *)local_168);
        *(float_u *)v31 = f32_sqrt(f32_min_x86(v83, v11));
        v59 = f32_sqrt(f32_min_x86(v84, v12)) / v85;
        *(float_u *)v30 = v59;
        return;
    }
    v86 = *(uint128_t *)local_168;
    v87 = v1 << 4;
    v88 = 0;
    v89 = 0.0f;
    v90 = 0.0f;
    do {
        v91 = a2 + v88;
        v92 = *(uint32_u *)v91;
        v93 = *(uint32_u *)(v91 + 4);
        v94 = *(uint32_u *)(v91 + 8);
        v95 = v_fsub32x4(v_fmuladd32x4(v63, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v61, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v64))), *(uint128_u *)(a3 + v88));
        v88 = v88 + 16;
        v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v89 = as_f32((uint32_t)v98) + v89;
        v90 = f32_max_x86(as_f32((uint32_t)v98), v90);
    } while (v87 != v88);
    v99 = v89;
    v100 = as_f32(v86);
    *(float_u *)v31 = f32_sqrt(f32_min_x86(v90, v11));
    v59 = f32_sqrt(f32_min_x86(v99, v12)) / v100;
    *(float_u *)v30 = v59;
    return;
}
