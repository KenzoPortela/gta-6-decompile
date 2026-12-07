#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047b2c0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

int8_t sub_14047b2c0(uint64_t a1, struct s_14047b2c0_1 *a2, struct s_14047b2c0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v10, v12, v13;
    void *v5, *v72, *v74;
    uint64_t v7, v14;
    struct s_14047b2c0_32 *v8;
    struct s_14047b2c0_33 *v9;
    uint128_t v11, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    struct s_14047b2c0_34 *v15;
    struct s_144e78a90_0 *v16;
    float v23, v71, v73;
    uint8_t v75;

    v1 = a2->f0x10_16;
    v2 = *(uint32_u *)&g_1476d5b30;
    if (__builtin_expect(!!(v2 <= v1), 1)) {
        return 0;
    }
    v3 = a2->f0x12_16;
    v4 = *(uint32_u *)&g_1476d5b34;
    if (v4 <= v3) {
        return 0;
    }
    v5 = *(ptr_u *)&g_1476d5b48;
    v6 = *(uint32_u *)(v5 + ((uint64_t)(v3 * v2 + v1) << 2));
    if ((~v6 & 0x3fffff) == 0) {
        return 0;
    }
    v7 = sub_144da24a0(&g_148002788, v6);
    if (v7 == 0) {
        return 0;
    }
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_14047b2c0_33 *)v8->f0x10_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = a2->f0x8_16;
    if (v2 <= v10) {
        v11 = 0;
    } else {
        v12 = a2->f0xa_16;
        if (v4 <= v12) {
            v11 = 0;
        } else {
            v13 = *(uint32_u *)(v5 + ((uint64_t)(v2 * v12 + v10) << 2));
            if ((~v13 & 0x3fffff) == 0) {
                v11 = 0;
            } else {
                v14 = sub_144da24a0(&g_148002788, v13);
                if (v14 == 0) {
                    v11 = 0;
                } else {
                    v15 = *(ptr_u *)v14;
                    if (v15 == NULL) {
                        v11 = 0;
                    } else {
                        v16 = (struct s_144e78a90_0 *)v15->f0x10_64;
                        if (v16 == NULL) {
                            v11 = 0;
                        } else {
                            ((void (*)(FD_ANYARGS))sub_144e78a90)(v16, a2->f0xc_16, a2->f0xe_16,   &v11);
                        }
                    }
                }
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_144e78a90)(v9, a2->f0x14_16, a2->f0x16_16,   &v17);
    v18 = v9->f0x0_64;
    v19 = v_zext16to32x4((uint64_t)a2->f0x14_32);
    v20 = v_umin32x4(v18, v19);
    v21 = v_eq32x4(v20, v20);
    if ((~v_sext32to64x2((uint64_t)v_eq32x4(v18, v20) ^ (uint64_t)v21) & v21 & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v22 = 0;
    } else {
        v22 = v_fmuladd32x4((uint128_t)v9->f0x8_64, v_fadd32x4(v_sitof32x4(v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint128_t)v9->f0x10_64);
    }
    v23 = a3->f0x40_f32;
    v24 = v_shuffle32x4(v22, v22, 0, 1, -1, 4);
    v25 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + 32), 4, 5, 2, 7);
    v26 = (uint128_t)as_u32(v23 * 0.5f);
    v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 48));
    v28 = v_fsub32x4(v25, v27);
    v29 = v_fsub32x4(v_fadd32x4(v27, v25), v28);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v29, v_fsub32x4(v24, v28)), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = rcpps(v34);
    v36 = v_fsub32x4(v_fmuladd32x4(v29, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v34) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28), v24);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x43c8000043c80000, 0x43c8000043c80000), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v39 = v_fsub32x4(v24, v25), v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7), v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > v23 * v23)) {
        return 0;
    }
    v42 = *(uint128_t *)a3;
    v43 = v_shuffle32x4(0, *(uint128_u *)((void *)a3 + 16), 4, 5, 2, 7);
    v44 = v_shuffle32x4(v17, v11, 0, 4, 2, 3);
    v45 = v_shuffle32x4(v42, 0, 0, 1, 6, 3);
    v46 = v_fsub32x4(v24, v43);
    v47 = v_fsub32x4(v45, v43);
    v48 = v_fsub32x4(v25, v45);
    v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v50 = v_shuffle32x4(v_fmul32x4(v47, v46), 0, 0, 1, 2, 7);
    v51 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v_fmul32x4(v46, v48), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v59 = rcpps(v57);
    v60 = rcpps(v58);
    v61 = v_fsub32x4(v_fmuladd32x4(v47, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v57) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43), v24);
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fsub32x4(v_fmuladd32x4(v48, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v58) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43), v24);
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
    v67 = v_fsub32x4(v44, v66);
    v68 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v69 = v_fmul32x4(v_fmax_x86_32x4(v67 ^ u128(0x8000000080000000, 0x8000000080000000), v67), v_select32x4(v_fcmp_olt32x4(v66, v44), u128(0x41f0000041f00000, 0x41f0000041f00000), u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd)));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))), -0.8f, f32_fma(as_f32((uint32_t)v70), as_f32((uint32_t)v70), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)))));
    a2->f0x1c_f32 = v71;
    v72 = (void *)a3->f0x48_64;
    if (v71 > *(float_u *)v72) {
        v73 = a2->f0x1c_f32;
        *(float_u *)v72 = v71;
    } else {
        v73 = v71;
    }
    v74 = (void *)a3->f0x50_64;
    v75 = 1;
    if (!(*(float_u *)v74 > v73)) {
        return v75;
    }
    *(float_u *)v74 = v73;
    *(uint128_t *)a3->f0x58_64 = v24;
    return v75;
}
