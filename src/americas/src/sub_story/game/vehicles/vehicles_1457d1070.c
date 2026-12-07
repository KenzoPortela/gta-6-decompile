#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d1070.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"

int32_t sub_1457d1070(struct class_14640ee90 *a1, void *a2, void *a3, float a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint8_t v1;
    void *v2, *v12;
    uint128_t v3, v4, v6, v10, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v34,
        v35, v36, v37, v38, v39, v40, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v85, v86, v87, v88, v89, v90, v91, v94, v95, v96, v97, v98, v99, v100, v101;
    float v5, v7, v8, v9, v30, v31, v32, v33, v41, v56, v57, v58, v59, v67, v83, v84, v92, v93;
    int32_t v11, v17, v42;
    uint64_t v15;
    bool v16;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a7;
    v2 = (void *)a5;
    sub_144ff9ee0((void *)a1 + 800, local_c8, 0);
    v3 = *(uint128_t *)v2;
    v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v3));
    if (v1 != 0) {
        v6 = 0x3f800000;
    } else {
        v6 = 0x3f266666;
    }
    v7 = as_f32(a6);
    if (__builtin_expect(!!(!(0.1f > v5)), 0)) {
        v8 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f266666, as_u32(f32_min_x86(0.65f, v5)), 0, 32)));
    } else {
        v8 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 < 0.1f), 0, 32), v6, u128(0x3f2666663f266666, 0x3f2666663f266666)));
    }
    v9 = f32_max_x86(v7, v8);
    v11 = *(uint32_u *)&local_c8[4];
    v10 = *(uint128_t *)local_c8;
    v12 = (void *)a8;
    v13 = (uint128_t)as_u32(f32_max_x86(a4 + 1.25f, 2.0f));
    v14 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)a2);
    local_98 = *(uint128_t *)a2;
    local_a8 = v14;
    v15 = sub_1457d1630(v10, v11, v9, &local_98, &local_a8, &local_d8, &local_b8);
    v16 = (uint32_t)v15 != 0;
    v17 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v16;
    if (__builtin_expect(!!(v16), 0)) {
        v18 = *(uint128_t *)a2;
        if ((uint32_t)v15 != 1) {
            v19 = local_b8;
            v20 = local_d8;
            v21 = v_fsub32x4(v18, v19);
            v22 = v_fsub32x4(v18, v20);
            v23 = v_fmul32x4(v21, v21);
            v24 = v_fmul32x4(v22, v22);
            v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v27 = (uint32_t)v_fcmp_olt32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 0, 0, 0, 0));
            v28 = v_fsub32x4(v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v19, v20), v18);
            v29 = v_fmul32x4(v28, v28);
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v31 = as_f32(rsqrtss(as_u32(v30)));
            v32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32)));
            if (__builtin_expect(!!(!(0.0001f > v30)), 0)) {
                v33 = f32_min_x86(a4, v32);
                if (0.1f > v33) {
                    v33 = 0.1f;
                }
            } else {
                v28 = *(uint128_t *)a3;
                v33 = 0.1f;
            }
            v34 = v_shuffle32x4(v28, 0, 0, 1, 6, 3);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v34);
            v40 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38);
            v41 = v32;
            *(uint128_t *)v12 = v_fmuladd32x4(v40, v39, v18);
            v42 = (v15 & 0xffffffffffffff00) | (uint8_t)(a4 + 0.25f > v41);
        } else {
            v43 = local_d8;
            v44 = v_fsub32x4(v18, v10);
            v45 = v_fmul32x4(v44, v44);
            v46 = v_fsub32x4(v18, v43);
            v47 = v_fmul32x4(v46, v46);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))))) {
                v48 = *(uint128_t *)a3;
                v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = rsqrtps(v51);
                v53 = (uint128_t)as_u32(a4);
                *(uint128_t *)v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v_fmul32x4(v48, v_shuffle32x4(v53, v53, 0, 0, 0, 0)), v18);
                v42 = 0;
            } else {
                v54 = v_fsub32x4(v43, v18);
                v55 = v_fmul32x4(v54, v54);
                v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                v57 = as_f32(rsqrtss(as_u32(v56)));
                v58 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v56), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v57 * v57 * v56, -0.5f, 0.5f), v57, v57) * v56), 0, 32)));
                if (__builtin_expect(!!(!(0.0001f > v56)), 0)) {
                    v59 = f32_min_x86(a4, v58);
                    if (0.1f > v59) {
                        v59 = 0.1f;
                    }
                } else {
                    v59 = 0.1f;
                    v54 = *(uint128_t *)a3;
                }
                v60 = v_shuffle32x4(v54, 0, 0, 1, 6, 3);
                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = rsqrtps(v63);
                v65 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0), v60);
                v66 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64);
                v67 = v58;
                *(uint128_t *)v12 = v_fmuladd32x4(v66, v65, v18);
                v42 = (v15 & 0xffffffffffffff00) | (uint8_t)(a4 + 0.25f > v67);
            }
        }
        v68 = *(uint128_t *)a2;
        v69 = v_fsub32x4(v68, v10);
        v70 = v_fmul32x4(v69, v69);
        if (__builtin_expect(!!(!(v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))))), 1)) {
            return v42;
        }
        v71 = *(uint128_t *)a3;
        v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
        v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = rsqrtps(v74);
        v76 = (uint128_t)as_u32(a4);
        v77 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v_fmul32x4(v71, v_shuffle32x4(v76, v76, 0, 0, 0, 0)), v68);
        v78 = *(uint128_t *)a2;
        *(uint128_t *)v12 = v77;
        v79 = v_fsub32x4(v78, v10);
        v80 = v_fsub32x4(v78, v77);
        v81 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
        v84 = as_f32(rsqrtss(as_u32(v83)));
        v85 = *(uint128_t *)a3;
        v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
        v87 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v91 = rsqrtps(v90);
        v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
        v93 = as_f32(rsqrtss(as_u32(v92)));
        v94 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v92) & as_u32(f32_fma(f32_fma(-0.5f, v93 * v93 * v92, 0.5f), v93, v93) * v92)), f32_max_x86(0.1f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v83) & as_u32(f32_fma(f32_fma(-0.5f, v84 * v84 * v83, 0.5f), v84, v84) * v83)) + -0.65f)));
        v95 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v85), v_shuffle32x4(v94, v94, 0, 0, 0, 0), v78);
    } else {
        v96 = *(uint128_t *)a3;
        v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = rsqrtps(v99);
        v101 = (uint128_t)as_u32(a4);
        v95 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v_fmul32x4(v96, v_shuffle32x4(v101, v101, 0, 0, 0, 0)), *(uint128_u *)a2);
    }
    *(uint128_t *)v12 = v95;
    return v17;
}

int32_t sub_1457d1630(float a1, float a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t v4, v15, v16, v17, v18, v20;
    float v5, v6, v7, v8, v9, v10, v11, v13, v14;
    bool v12;
    uint32_t v19;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = *(uint64_u *)a4;
    v4 = v_fsub32x4(*(uint128_t *)a5, (uint128_t)v3);
    v5 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    v6 = f32_fma(v5, v5, as_f32((uint32_t)v4) * as_f32((uint32_t)v4));
    if (1e-7f >= v6) {
        return 0;
    }
    v7 = as_f32((uint32_t)v3) - a1;
    v8 = as_f32((uint32_t)(v3 >> 32)) - a2;
    v9 = f32_fma(v8, v5, v7 * as_f32((uint32_t)v4));
    v10 = v9 + v9;
    v11 = f32_fma(v10, v10, v6 * -4.0f * f32_fma(v8, v8, -f32_fma(-v7, v7, a3 * a3)));
    if (__builtin_expect(!!(0.0f > v11), 1)) {
        return 0;
    }
    v12 = f32_unordered(v11, 0.0f);
    if (f32_lessgreater(v11, 0.0f) || v12) {
        v13 = f32_sqrt(v11);
        v14 = 1.0f / (v6 + v6);
        v15 = (uint128_t)as_u32((v13 - v10) * v14);
        v16 = v_fmuladd32x4(v4, v_shuffle32x4(v15, v15, 0, 0, 0, 0), (uint128_t)v3);
        v17 = (uint128_t)as_u32(as_f32(as_u32(v13 + v10) ^ 0x80000000) * v14);
        *(uint128_t *)v2 = v_shuffle32x4(v16, v16, 0, 1, -1, 4);
        v18 = v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), (uint128_t)*(uint64_u *)a4);
        v2 = v1;
        v19 = 2;
    } else {
        v20 = (uint128_t)as_u32(as_f32(as_u32(v10) ^ 0x80000000) / (v6 + v6));
        v18 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v4, (uint128_t)v3);
        v19 = 1;
    }
    *(uint128_t *)v2 = v_shuffle32x4(v18, v18, 0, 1, -1, 4);
    return v19;
}
