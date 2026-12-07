#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1407716e0.h"

int8_t sub_1407716e0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v42, v53, v54,
        v55, v56;
    uint8_t v7;
    float v22, v32, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)(a3 + 240);
    v4 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v3, v1), v_fsub32x4(v2, v3)), 0);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(*(uint128_t *)(a3 + 336), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v7 = 0;
    L_b16:
        return v7;
    }
    v8 = *(uint128_t *)(a3 + 256);
    v9 = *(uint128_t *)(a3 + 272);
    v10 = *(uint128_t *)(a3 + 288);
    v11 = v_fmul32x4(v_fsub32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = v_fadd32x4(v11, v2);
    v13 = *(uint128_t *)(a3 + 320);
    v14 = v_fmuladd32x4(v10, 0, v_fmuladd32x4(v9, 0, v8));
    v15 = (uint32_t)v12;
    v16 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(a3 + 304))));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v14), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v13), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (f32_max_x86(v22, as_f32(as_u32(v22) ^ 0x80000000)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) + as_f32((uint32_t)v11)) {
        return 0;
    }
    v23 = v_fmul32x4(v8, 0);
    v24 = v_fmuladd32x4(v10, 0, v_fadd32x4(v23, v9));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v16), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_shuffle32x4(v_fmul32x4(v28, v13), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v27)), v27, v29)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) + v32), 0)) {
        return 0;
    }
    v33 = v_fadd32x4(v_fmuladd32x4(0, v9, v23), v10);
    v34 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v35 = v_shuffle32x4(v_fmul32x4(v33, v16), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v34, v13), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v40 = as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v39)), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) + v40) {
        return 0;
    }
    v41 = f32_fma(as_f32((uint32_t)v24), as_f32((uint32_t)v29), -f32_fma(as_f32((uint32_t)v39), as_f32((uint32_t)v33), v22 * as_f32((uint32_t)v14)));
    if (f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41) > f32_fma(as_f32((uint32_t)v34), v40, f32_fma(as_f32((uint32_t)v28), v32, f32_fma(as_f32((uint32_t)v19), as_f32((uint32_t)v11), as_f32((uint32_t)v13))))) {
        return 0;
    }
    v42 = v_fmul32x4(v28, v11);
    v43 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3));
    v44 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3));
    v45 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
    v46 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
    v47 = f32_fma(v46, as_f32((uint32_t)v29), -f32_fma(v22, v44, as_f32((uint32_t)v39) * v43));
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47) > f32_fma(as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3)), v40, f32_fma(as_f32((uint32_t)v11), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)), v45) + as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3)))), 0)) {
        return 0;
    }
    v48 = as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2));
    v49 = as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2));
    v50 = as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2));
    v51 = f32_fma(v50, as_f32((uint32_t)v29), -f32_fma(v22, v49, as_f32((uint32_t)v39) * v48));
    v52 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
    v53 = v_fmul32x4(v34, v11);
    if (f32_max_x86(as_f32(as_u32(v51) ^ 0x80000000), v51) > as_f32((uint32_t)v_shuffle64x2(v53, v53, 1, 2)) + f32_fma(v32, as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)), f32_fma(as_f32((uint32_t)v11), as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 0)), v52))) {
        return 0;
    }
    v54 = v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v19);
    v55 = v_fadd32x4(v28, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v56 = v_fadd32x4(v34, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v57 = f32_fma(-as_f32((uint32_t)v39), as_f32((uint32_t)v24), as_f32((uint32_t)v33) * as_f32((uint32_t)v27));
    v58 = as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 3, 3));
    v59 = as_f32((uint32_t)v_shuffle64x2(v54, v54, 1, 2));
    if (f32_max_x86(as_f32(as_u32(v57) ^ 0x80000000), v57) >= f32_fma(as_f32((uint32_t)v56), v32, f32_fma(as_f32((uint32_t)v55), v40, f32_fma(v59, v45, v58 * v52)))) {
        return 0;
    }
    v60 = f32_fma(as_f32((uint32_t)v27), v43, -(as_f32((uint32_t)v39) * v46));
    v61 = as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 3, 3));
    v62 = as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 3, 3));
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60) >= f32_fma(v62, v32, f32_fma(v61, v40, f32_fma(v59, as_f32((uint32_t)v13), as_f32((uint32_t)v54) * v52)))), 0)) {
        return 0;
    }
    v63 = f32_fma(as_f32((uint32_t)v27), v48, -(as_f32((uint32_t)v39) * v50));
    v64 = as_f32((uint32_t)v_shuffle64x2(v55, v55, 1, 2));
    v65 = as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2));
    if (!(f32_max_x86(as_f32(as_u32(v63) ^ 0x80000000), v63) >= f32_fma(v65, v32, f32_fma(v64, v40, f32_fma(as_f32((uint32_t)v13), v58, as_f32((uint32_t)v54) * v45)))) && (v66 = f32_fma(-v22, as_f32((uint32_t)v33), as_f32((uint32_t)v39) * as_f32((uint32_t)v14)), !(f32_max_x86(as_f32(as_u32(v66) ^ 0x80000000), v66) >= f32_fma(v64, v45, f32_fma(v61, v52, f32_fma(as_f32((uint32_t)v54), v40, as_f32((uint32_t)v56) * as_f32((uint32_t)v11)))))) && (v67 = f32_fma(as_f32((uint32_t)v39), v44, -(v22 * v43)), !(f32_max_x86(as_f32(as_u32(v67) ^ 0x80000000), v67) >= f32_fma(v64, as_f32((uint32_t)v13), f32_fma(as_f32((uint32_t)v55), v52, f32_fma(as_f32((uint32_t)v11), v62, v40 * v58))))) && (v68 = f32_fma(as_f32((uint32_t)v39), v49, -(v22 * v48)), !(f32_max_x86(as_f32(as_u32(v68) ^ 0x80000000), v68) >= f32_fma(v61, as_f32((uint32_t)v13), f32_fma(as_f32((uint32_t)v55), v45, f32_fma(v65, as_f32((uint32_t)v11), v40 * v59)))))) {
        v69 = f32_fma(-as_f32((uint32_t)v27), as_f32((uint32_t)v14), v22 * as_f32((uint32_t)v24));
        if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v69) ^ 0x80000000), v69) >= f32_fma(v65, v45, f32_fma(v52, v62, f32_fma(v32, as_f32((uint32_t)v54), as_f32((uint32_t)v55) * as_f32((uint32_t)v11))))) && (v70 = f32_fma(v22, v46, -(as_f32((uint32_t)v27) * v44)), !(f32_max_x86(as_f32(as_u32(v70) ^ 0x80000000), v70) >= f32_fma(as_f32((uint32_t)v13), v65, f32_fma(as_f32((uint32_t)v56), v52, f32_fma(as_f32((uint32_t)v11), v61, v32 * v58)))))), 1)) {
            v71 = f32_fma(v22, v50, -(v49 * as_f32((uint32_t)v27)));
            v7 = !(f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71) >= f32_fma(as_f32((uint32_t)v13), v62, f32_fma(as_f32((uint32_t)v56), v45, f32_fma(as_f32((uint32_t)v11), v64, v32 * v59))));
            goto L_b16;
        }
    }
    return 0;
}
