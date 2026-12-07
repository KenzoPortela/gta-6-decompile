#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14526a090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/audio/audio_14526a630.h"
#include "americas/src/sub_story/game/peds/peds_14526a650.h"
#include "americas/src/sub_story/game/peds/peds_14526a670.h"

uint64_t class_1461d96f0::vf21(float a2)
{
    void *v1, *v4, *v34, *v35, *v42, *v43, *v44, *v45, *v57;
    struct s_14526a090_32 *v2;
    uint32_t v3, v23, v27, v28, v29, v30, v31, v41;
    uint128_t v5, v8, v17, v24, v25, v37, v39, v40, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83;
    float v6, v7;
    struct s_14526a090_33 *v9;
    struct s_14526a090_34 *v10;
    struct s_14526a090_35 *v11;
    struct s_14526a090_36 *v12;
    uint64_t v13, v14, v16, v18, v19, v36;
    struct s_14526a090_37 *v15;
    struct s_14526a090_38 *v20;
    uint16_t v21;
    struct s_14526a650_0 *v22;
    struct s_14526a090_39 *v26;
    uint8_t v32, v33, v84;
    struct s_14526a090_40 *v38;
    struct s_14526a090_41 *v53;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((char *)((void *)this)) + 824;
    v2 = (struct s_14526a090_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v3 = *(uint32_u *)&g_14ab73a8c;
    v4 = *(ptr_u *)&g_14ab73aa0;
    ((void (*)(FD_ANYARGS))sub_14526a630)(v2->f0xd4_16 * v3 + *(uint64_u *)(((char *)(v4)) + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0),   &v5);
    v6 = as_f32(-(int32_t)(0.0f <= as_f32((uint32_t)v5) + 99.0f) & (uint32_t)as_u128(exp2f(as_f32((uint32_t)v5) * 0.1660964f))) * a2;
    v7 = as_f32((as_u32(v6) & 0x7fffff) | 0x3f800000);
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v6) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v9 = (struct s_14526a090_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    sub_144e63040(((void *)(v9->f0xd4_16 * v3 + *(uint64_u *)(((char *)(v4)) + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0))), v8);
    v10 = (struct s_14526a090_34 *)this->f0x410_64;
    if (v10 == NULL) {
        return (uint64_t)v10;
    }
    v11 = (struct s_14526a090_35 *)this->f0x3e8_64;
    if (v11 != NULL) {
        v12 = (struct s_14526a090_36 *)v10->f0x100_64;
        if (v12 != NULL) {
            if (v12->f0x4_32 != 0) {
                v13 = 4;
                v14 = 0;
                do {
                    v15 = (struct s_14526a090_37 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
                    v16 = v12->f0x8_64 + v13;
                    v17 = *(uint32_u *)v16;
                    v18 = *(uint32_u *)(v16 - 4);
                    v19 = *(uint64_u *)(v15->f0x0_64 + 24);
                    if (v19 != (uint64_t)class_1465f9120__vf3) {
                        ((fn_t)v19)(v15, v18, v19);
                    } else {
                        class_1465f9120__vf3((struct class_1465f9120 *)v15, v18, v17);
                    }
                    v14 = v14 + 1;
                    v13 = v13 + 12;
                } while (v14 < v12->f0x4_32);
            }
            v20 = (struct s_14526a090_38 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v21 = v20->f0xd4_16;
            if (v21 == 0xffff) {
                v22 = NULL;
            } else {
                v22 = (struct s_14526a650_0 *)(v21 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0));
            }
            sub_14526a650(v22);
            v23 = v12->f0x18_32;
            if (v23 == 0x1ffff) {
                v24 = 0;
                v25 = u128(0x3800010000000000, 0x0);
            } else {
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e8e208));
                v27 = v23 & 0xfffe0000;
                v28 = v23 & 0x1ffff;
                v29 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v28 << 2));
                v30 = ~v29 & v26->f0x30_32;
                v31 = v29 & 0x7fe0000;
                v32 = v31 == v27;
                v33 = v30 == 0;
                if (v30 != 0 || v31 != v27) {
                    if ((v33 & v32) != 1) {
                        v24 = 0;
                        v25 = u128(0x3800010000000000, 0x0);
                        goto L_b15;
                    }
                }
                v34 = (void *)v26->f0x0_64;
                if (v34 == NULL) {
                    v24 = 0;
                    v25 = u128(0x3800010000000000, 0x0);
                } else {
                    v35 = ((char *)(v34)) + v28 * v26->f0x8_32;
                    v36 = *(uint64_u *)(((char *)(v35)) + 4);
                    v37 = *(uint32_u *)v35;
                    v24 = v_shuffle32x4(v_shuffle32x4(insert128(v37, v36, 64, 64), (uint128_t)v36, 0, 2, 5, 7), v37, 0, 1, 2, 4);
                    v25 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(*(uint64_u *)(((char *)(v35)) + 12))), u128(0x3800010038000100, 0x3800010038000100));
                }
            }
        L_b15:
            v38 = (struct s_14526a090_40 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v39 = *(uint128_t *)(((char *)((void *)v11)) + 112);
            v40 = (uint32_t)v24;
            v41 = *(uint32_u *)&g_14ab73a8c;
            v42 = *(ptr_u *)&g_14ab73aa0;
            v43 = ((char *)((void *)v11)) + 80;
            v44 = (void *)(v38->f0xd4_16 * v41 + *(uint64_u *)(((char *)(v42)) + (uint64_t)v38->f0x7e_8 * 0x8ad0 + 0x8ac0));
            v45 = ((char *)((void *)v11)) + 96;
            v46 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)v45, v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)v43, v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&v11->f0x40_32, v39)));
            v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v48 = v_shuffle32x4(v46, v39, 0, 1, 2, 7);
            v49 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47), v48));
            v50 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
            v51 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v39), 0, 1, 2, 7);
            v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_a8 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v51);
            sub_145020110(((struct s_14501fd90_1 *)(v44)), &local_a8, 1);
            v53 = (struct s_14526a090_41 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v54 = *(uint128_t *)&v11->f0x40_32;
            v55 = *(uint128_t *)v43;
            v56 = *(uint128_t *)v45;
            v57 = (void *)(v53->f0xd4_16 * v41 + *(uint64_u *)(((char *)(v42)) + (uint64_t)v53->f0x7e_8 * 0x8ad0 + 0x8ac0));
            v58 = v_shuffle32x4(v56, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 6), v_shuffle32x4(v58, v58, 1, 2, 4, 5));
            v60 = v_fadd32x4(v59, v_shuffle32x4(v58, v58, 0, 1, 6, 4));
            v61 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v58, v59), v60, 0, 1, 2, 7));
            v62 = (uint32_t)v_fcmp_olt32x4(0, v60);
            v63 = rsqrtps(v61);
            v64 = v_shuffle32x4(v_shuffle32x4(v55, v56, 4, 5, 2, 3), v54, 2, 0, 5, 4);
            v65 = v_shuffle32x4(v_shuffle32x4(v54, v55, 4, 5, 2, 3), v56, 0, 5, 2, 3);
            v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 4);
            v67 = v_fadd32x4(v64, v66);
            v68 = v_fsub32x4(v64, v66);
            v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v70 = v11->f0x68_32;
            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
            v72 = v_shuffle32x4(v67, v68, 1, 0, 4, 6);
            v73 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
            v74 = (uint32_t)v69;
            v75 = v11->f0x40_32;
            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            v77 = v11->f0x54_32;
            v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            v79 = v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v68, v61, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v76, v71) & v_fcmp_olt32x4(v78, v71), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v72, v61, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v76, v78), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v73, v73, 1, 2), v61, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v67, v72, 0, 2, 4, 6), v61, 4, 1, 2, 3), v_shuffle32x4(v74, v74, 0, 0, 0, 0)))));
            v80 = (uint32_t)v79;
            v81 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
            v82 = v_shuffle32x4(v81, v25, 0, 5, 2, 7);
            v83 = v_shuffle32x4(v81, v25, 4, 1, 2, 7);
            local_b8 = v_fmuladd32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_shuffle32x4(v83, v83, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_shuffle64x2(v25, v81, 1, 2), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v82, v82, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v79, v79, 3, 3, 7, 7), v25))));
            sub_14526a670(((struct s_14501fd90_1 *)(v57)), &local_b8);
            v10 = (struct s_14526a090_34 *)this->f0x410_64;
        }
    }
    v10 = (struct s_14526a090_34 *)v10->f0xf0_64;
    if (v10 != NULL) {
        v84 = (*(uint8_t *)(((char *)((void *)v10)) + 160) >> 3) & 1;
        this->f0x3d9_8 = v84;
        v10 = (struct s_14526a090_34 *)(((uint64_t)v10 & 0xffffffffffffff00) | v84);
    }
    return (uint64_t)v10;
}
