#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142addc30.h"
#include "americas/src/sub_story/game/system/system_14006ae00.h"
#include "americas/src/sub_story/game/audio/audio_1419a5410.h"

float class_1465369b0::vf15(void *a2, void *a3, void *a4)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82;
    float v37, v49, v83;
    uint32_t v47;
    uint32_t local_118;
    uint128_t local_108;
    uint32_t local_f8;
    uint32_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((char *)((void *)this)) + 16;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 32;
    v4 = *(uint128_t *)v3;
    v5 = v_fsub32x4(v4, v2);
    v6 = v_fmul32x4(v_fadd32x4(v4, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
    v12 = v_fmul32x4(v11, v5);
    v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v14 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    v15 = v_fcmp_olt32x4(v13, v_shuffle32x4(v13, v13, 1, 2, 4, 7)) & v_fcmp_ole32x4(v13, v_shuffle32x4(v13, v13, 2, 0, 5, 7));
    v16 = v_shuffle32x4(v15, v15, 2, 3, 6, 7);
    v17 = v_fsub32x4(*(uint128_t *)a2, v6);
    v18 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v19 = (v_shuffle32x4(0, (v_shuffle32x4(v15, v15, 1, 1, 5, 5) | v15 | v16) ^ v_eq32x4(v16, v16), 4, 1, 2, 3) | v15) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v20 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v18));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    v26 = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v14, v_shuffle32x4(v25, v25, 1, 2, 4, 7)));
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_shuffle32x4(v_fmul32x4(v25, v17), 0, 0, 1, 2, 7);
    v32 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
    v33 = v_shuffle32x4(v_fmul32x4(v32, v17), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v17, v12), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v31, v33, 0, 2, 4, 6), v_shuffle32x4(v31, v33, 1, 3, 5, 7));
    v37 = this->f0x30_f32;
    v38 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
    v39 = *(uint128_t *)a3;
    v40 = (uint128_t)as_u32(v37 * v37);
    local_b8 = v38;
    v41 = v_fsub32x4(v39, v6);
    v42 = v_shuffle32x4(v_fmul32x4(v25, v41), 0, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v_fmul32x4(v32, v41), 0, 0, 1, 2, 7);
    v44 = v_shuffle32x4(v_fmul32x4(v41, v12), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
    local_a8 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7)), v38);
    local_d8 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    local_c8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v11, v9);
    if ((uint32_t)sub_1419a5410(((struct s_140014c20_0 *)(&local_b8)), ((struct s_140014c20_0 *)(&local_a8)), &local_c8, &local_d8, ((uint64_t)(&local_e8)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_108)), ((uint64_t)(&local_118))) == 0) {
        v47 = 0x3f800000;
    } else {
        v48 = local_108;
        if (((uint8_t)((uint32_t)v_fcmp_ole32x4(0, v48) & (uint32_t)v_fcmp_ole32x4(v48, 0x3f800000)) & 1) == 0) {
            v47 = 0x3f800000;
        } else {
            if (a4 == NULL) {
                return 1.0f;
            }
            v47 = as_u32(f32_min_x86(1.0f, as_f32(local_e8)));
        }
        v49 = as_f32(local_118);
        if (v49 >= 0.0f && 1.0f >= v49) {
            if (a4 == NULL) {
                return as_f32(v47);
            }
            v47 = as_u32(f32_min_x86(as_f32(v47), as_f32(local_f8)));
        }
    }
    v50 = *(uint128_t *)a2;
    v51 = v_fsub32x4(*(uint128_t *)a3, v50);
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v55 = v_fsub32x4(v50, *(uint128_u *)v1);
        v56 = this->f0x30_32;
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v57, v60) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v61 = v_shuffle32x4(v_fmul32x4(v55, v51), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fmuladd32x4(v63, v63, v_fmul32x4(v_fsub32x4(v57, v60), v54));
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v64, 0)) != 0) {
                v65 = rcpps(v54);
                v66 = rsqrtps(v64);
                v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v54, v65, u128(0xbf800000bf800000, 0xbf800000bf800000)), v65, v_fneg32x4(v65)), v_fadd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v64) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64), v63));
                if ((v_fcmp_uge32x4(v67, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v67)) != 0) {
                    if (a4 == NULL) {
                        return as_f32(v47);
                    }
                    *(float_u *)a4 = f32_min_x86(as_f32(v47), as_f32((uint32_t)v67));
                    v50 = *(uint128_t *)a2;
                    v51 = v_fsub32x4(*(uint128_t *)a3, v50);
                    v68 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    v54 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                }
            }
        }
    }
    if ((v_fcmp_uge32x4(0, v54) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return as_f32(v47);
    }
    v70 = v_fsub32x4(v50, *(uint128_u *)v3);
    v71 = this->f0x30_32;
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v72, v75) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return as_f32(v47);
    }
    v76 = v_shuffle32x4(v_fmul32x4(v70, v51), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fmuladd32x4(v78, v78, v_fmul32x4(v_fsub32x4(v72, v75), v54));
    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v79, 0)) == 0) {
        return as_f32(v47);
    }
    v80 = rcpps(v54);
    v81 = rsqrtps(v79);
    v82 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v79), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v79), v78), v_fmuladd32x4(v_fmuladd32x4(v80, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v80, v_fneg32x4(v80)));
    if ((v_fcmp_uge32x4(v82, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82)) == 0) {
        return as_f32(v47);
    }
    if (a4 == NULL) {
        return as_f32(v47);
    }
    v83 = f32_min_x86(as_f32(v47), as_f32((uint32_t)v82));
    *(float_u *)a4 = v83;
    return v83;
}
