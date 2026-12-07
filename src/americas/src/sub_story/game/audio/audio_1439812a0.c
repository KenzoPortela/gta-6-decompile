#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1439812a0.h"
#include "americas/src/sub_story/game/scene/scene_14063a170.h"

void sub_1439812a0(struct s_1439812a0_0 *a1, void *a2, float a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v40, v41, v42,
        v43, v44, v45, v47, v50, v52, v53, v54, v55, v56, v57, v59, v60, v66, v72, v73, v75, v76;
    struct s_1439812a0_32 *v8;
    float v34, v46, v48, v49, v51, v58, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71;
    void *v39, *v74, *v77;

    if (a3 == 0.0f) {
        return;
    }
    v1 = a1->f0x90_32;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)((void *)a1 + 48);
    v4 = a1->f0x94_32;
    v5 = *(uint128_t *)((void *)a1 + 16);
    v6 = a1->f0x98_32;
    v7 = *(uint128_t *)((void *)a1 + 32);
    v8 = (struct s_1439812a0_32 *)a1->f0xe0_64;
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fmuladd32x4(v7, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v1, v1, 0, 0, 0, 0), v3)));
    v11 = v_shuffle32x4(v10, v3, 0, 1, 2, 7);
    v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v11));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0)), 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (v8->f0xa4_8 != 1) {
        v16 = (uint128_t)as_u32(a4);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v17 & 0x7fffffff));
        v19 = v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v2, v17));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
        v25 = *(uint128_t *)(a2 + 16);
    } else {
        v26 = (uint128_t)as_u32(a4);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v25 = *(uint128_t *)(a2 + 16);
        v28 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v27 & 0x7fffffff));
        v29 = v_fmuladd32x4(v25, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v27, *(uint128_u *)a2));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
        v34 = v8->f0xb8_f32;
        if (__builtin_expect(!!(v34 > 0.0f), 0)) {
            v35 = v_shuffle64x2(v24, v24, 1, 2);
            if (as_f32((uint32_t)v35) > 0.0f) {
                v36 = v_shuffle32x4(v_fmul32x4(v24, v2), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v24 = v_shuffle32x4(v24, insert128(v35, as_u32(as_f32((uint32_t)v35) - f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) * (v34 * as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2))))), 0, 32), 0, 1, 4, 3);
            }
        }
    }
    v38 = *(uint128_t *)(a2 + 48);
    v39 = (void *)a1->f0x100_64;
    v40 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v24), v25), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
    v47 = v_shuffle64x2(v24, v24, 1, 2);
    v48 = as_f32((uint32_t)~(int32_t)-(int32_t)(v46 < 0.0f) & as_u32(f32_min_x86(1.0f, v46)));
    v49 = f32_fma(-v48, v48, 1.0f);
    v50 = v_shuffle32x4(v24, insert128(v47, as_u32(as_f32((uint32_t)v47) * v8->f0x8c_f32), 0, 32), 0, 1, 4, 3);
    if (v39 == NULL) {
        v51 = 1.0f;
    } else {
        v52 = *(uint128_t *)((void *)a1 + 64);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56);
        v58 = v8->f0xa0_f32;
        v59 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55) & v_fmul32x4(v57, v52), *(uint128_u *)(v39 + 112)), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v8->f0x9c_f32;
        v62 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)) ^ 0x80000000), 0.0f) * 100.0f;
        v63 = v8->f0x90_f32;
        v64 = v58 - v61;
        if (__builtin_expect(!!(v64 >= 1e-6f), 0)) {
            v65 = (v62 - v61) / v64;
            v66 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(1.0f, v65))), v63 + -1.0f, 1.0f));
        } else {
            v66 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v58 <= v62), (uint128_t)as_u32(v63), u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
        v68 = v8->f0x98_f32;
        v67 = v8->f0x94_f32;
        v69 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v55)), 0, 32) & insert128(v57, as_u32(as_f32((uint32_t)v57) * as_f32((uint32_t)v55)), 0, 32)));
        v70 = v68 - v67;
        if (__builtin_expect(!!(!(v70 >= 1e-6f)), 0)) {
            v51 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v68 <= v69), v66, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        } else {
            v71 = (v69 - v67) / v70;
            v51 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v71 < 0.0f) & as_u32(f32_min_x86(1.0f, v71))), as_f32((uint32_t)v66) + -1.0f, 1.0f);
        }
    }
    v72 = (uint128_t)as_u32(v51 * (v49 * a3) * a1->f0xd0_f32);
    v73 = v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v50);
    v74 = (void *)a1 + 160;
    *(uint128_t *)v74 = v_fadd32x4(v73, *(uint128_u *)v74);
    v75 = *(uint32_u *)((void *)v8 + ((uint64_t)!(a3 > 0.0f) << 2) + 132);
    v76 = v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v7, v_fsub32x4(v38, v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14)));
    v77 = (void *)a1 + 176;
    *(uint128_t *)v77 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7)), v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_shuffle32x4(v73, v73, 2, 0, 5, 7))), *(uint128_u *)v77);
    return;
}
