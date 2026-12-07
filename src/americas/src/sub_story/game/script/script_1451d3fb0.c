#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1451d3fb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/script/script_1451d3dd0.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"

void sub_1451d3fb0(struct s_1451d3fb0_0 *a1)
{
    struct s_1451d3fb0_32 *v1, *v4;
    void *v2, *v26;
    uint32_t v3, v7, v8, v25, v27, v38, v51, v52, v62, v63, v64, v65;
    uint8_t v5;
    struct s_1451d3fb0_34 *v6;
    uint128_t v9, v10, v11, v12, v13, v14, v16, v20, v24, v28, v31, v32, v33, v34, v35, v36, v37, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v54, v55, v57, v59, v60, v66, v67, v68;
    float v15, v17, v18, v23, v29, v50, v56;
    struct s_1451d3fb0_36 *v19;
    struct s_1451d3fb0_37 *v21;
    uint64_t v22, v58;
    struct s_1451d3fb0_38 *v30;
    struct s_1451d3fb0_39 *v53;
    struct s_1451d3fb0_40 *v61;
    uint32_t local_134;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[32];
    uint128_t local_f8;

    if (a1->f0x0_64 == 0) {
        return;
    }
    v1 = (struct s_1451d3fb0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x18_32 == 0) {
        return;
    }
    if ((uint8_t)sub_1403179a0(a1) == 0) {
        return;
    }
    v2 = (void *)a1 + 24;
    v3 = *(uint32_u *)(a1->f0x0_64 + 12);
    sub_144dd3330(*(uint32_u *)(a1->f0x10_64 + 32), &local_11c);
    sub_144f86e10(v2, local_11c);
    sub_144ec37c0(&local_f8);
    v4 = (struct s_1451d3fb0_32 *)a1->f0x10_64;
    v5 = 1;
    if (v4->f0x40_32 == 0 && v4->f0x44_32 == 0 && v4->f0x48_32 == 0) {
        v5 = v4->f0x4c_32 != 0;
    }
    v6 = *(ptr_u *)&g_14ab56e38;
    local_130 = (uint64_t)a1;
    if (v6 == NULL) {
        local_134 = 0xfffc0000;
        v7 = 0xffff;
    } else {
        v8 = v6->f0xa0_32;
        local_134 = v8 & 0xffff0000;
        v7 = (uint16_t)v8;
    }
    if (v4->f0x3c_8 != 0) {
        v9 = 0x3f80000000000000;
    } else {
        sub_140318070(local_118);
        sub_1403180d0(local_118, 0.7853982f);
        *(uint32_u *)&local_118[8] = 0;
        v10 = *(uint128_t *)local_118;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v9 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
        v4 = *(ptr_u *)(local_130 + 16);
    }
    *(uint128_t *)local_118 = v9;
    sub_1403180d0(local_118, -1.5707964f);
    if (v3 == 0) {
        v15 = 0.0f;
        v16 = 0;
    } else {
        v17 = v4->f0x4_f32;
        v18 = v4->f0x8_f32;
        v19 = (struct s_1451d3fb0_36 *)local_130;
        v20 = local_f8;
        local_134 = local_134 | v7;
        v21 = (struct s_1451d3fb0_37 *)v19->f0x0_64;
        v22 = v19->f0x38_64;
        v23 = v18 - v17;
        local_120 = as_u32(v17);
        v24 = *(uint128_t *)local_118;
        v25 = v21->f0xc_32;
        v26 = (void *)v21->f0x10_64;
        local_128 = as_u32(v23);
        *(uint128_t *)&local_118[16] = v24;
        local_124 = as_u32(1.0f / v23);
        v27 = 0;
        v28 = 0;
        v16 = 0;
        v29 = 0.0f;
        do {
            v30 = (struct s_1451d3fb0_38 *)sub_1451d3dd0(v25, v26, v27);
            if (v30 == NULL) goto continue_b21;
            v31 = *(uint128_t *)((void *)v30 + 112);
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v33 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31), v20);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
            if (v5 != 0) {
                if (v4->f0x3d_8 == 0 || v30->f0xa0_32 == local_134) {
                    v39 = v38;
                    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                    v41 = rcpps(v40);
                    v42 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v33);
                    v43 = v_shuffle32x4(v_fmul32x4(v9, v42), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_shuffle32x4(v_fmul32x4(v42, *(uint128_u *)&local_118[16]), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v28 = v_shuffle32x4(insert128(v_shuffle32x4(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v46)), v46, v28), v28, 0, 5, 2, 3), (uint64_t)v_select32x4(insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) < 0.0f), 0, 32), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle64x2(v28, v28, 1, 2)), 64, 64), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v48)), v48, v_shuffle32x4(v28, v28, 3, 3, 7, 7)), 0, 1, 2, 4);
                    if (0.0f > as_f32((uint32_t)v48)) {
                        v28 = v_shuffle32x4(v28, v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0, 4, 2, 3);
                    }
                }
            }
            if (v22 == 0) {
                v49 = v28;
                v50 = 1.0f;
            } else {
                v50 = as_f32((uint32_t)sub_144d9ff70(v2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32(local_128)), (uint128_t)as_u32(f32_fma(as_f32(local_120) - as_f32(v38), as_f32(local_124), 1.0f)), u128(0x3f8000003f800000, 0x3f8000003f800000))));
                v49 = v_fmul32x4(v28, v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0));
            }
            v16 = v_fadd32x4(v16, v49);
            v29 = v29 + v50;
        continue_b21:
            v51 = v27 + 1;
            v27 = v51;
        } while (v3 != v27);
        v15 = v29;
    }
    v52 = v4->f0x1c_32;
    if (v52 == 0) {
        v53 = (struct s_1451d3fb0_39 *)local_130;
        v54 = 0x3f800000;
        v55 = 0;
    } else {
        v53 = (struct s_1451d3fb0_39 *)local_130;
        v56 = (float)(int64_t)(uint64_t)v52;
        v54 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15 / v56)), 0, 32);
        if (v5 == 0) {
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)((void *)v53 + 112, v54,   &v57);
            v58 = *(uint32_u *)(v53->f0x10_64 + 24);
            sub_145213d30(v58, v57, 0);
            return;
        }
        v59 = (uint128_t)as_u32(1.0f / v56);
        v55 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v16, v_shuffle32x4(v59, v59, 0, 0, 0, 0)));
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)((void *)v53 + 112, v54,   &v60);
    sub_145213d30(*(uint32_u *)(v53->f0x10_64 + 24), v60, 0);
    if (v5 == 0) {
        return;
    }
    v61 = (struct s_1451d3fb0_40 *)v53->f0x10_64;
    v62 = v61->f0x40_32;
    if (v62 == 0) {
        return;
    }
    v63 = v61->f0x44_32;
    v64 = v61->f0x48_32;
    v65 = v61->f0x4c_32;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)((void *)v53 + 128, v55,   &v66);
    sub_145213d30(v62, v66, 0);
    if (*(uint32_u *)(v53->f0x10_64 + 64) != 0) {
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)((void *)v53 + 144, v_shuffle32x4(v55, v55, 1, 1, 3, 3),   &v67);
        sub_145213d30(v63, v67, 0);
        if (*(uint32_u *)(v53->f0x10_64 + 64) != 0) {
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)((void *)v53 + 160, v_shuffle64x2(v55, v55, 1, 2),   &v68);
            sub_145213d30(v64, v68, 0);
            if (*(uint32_u *)(v53->f0x10_64 + 64) != 0) {
                ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)((void *)v53 + 176, v_shuffle32x4(v55, v55, 3, 3, 7, 7),   &v57);
                v58 = v65;
                sub_145213d30(v58, v57, 0);
            }
        }
    }
    return;
}
