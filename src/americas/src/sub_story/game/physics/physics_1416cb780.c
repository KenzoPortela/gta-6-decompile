#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416cb780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/renderer/renderer_14032ad40.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

int8_t sub_1416cb780(struct s_1416cb780_0 *a1)
{
    struct s_1416cb780_32 *v1;
    struct s_1416cb780_33 *v2;
    struct s_1416cb780_34 *v3;
    struct s_1416cb780_35 *v4;
    uint32_t v5, v12, v26, v50, v51, v52, v60, v61, v69;
    void *v6, *v24, *v25;
    uint64_t v7, v8, v10, v11, v13, v15, v62, v67;
    struct s_1416cb780_36 *v9;
    struct s_1416cb780_37 *v14;
    int32_t v16, v18;
    int64_t v17;
    struct s_1416cb780_38 *v19;
    struct s_144ec2da0_0 *v20;
    bool v21, v29, v37, v49, v59;
    float v22, v31, v34, v35, v36, v39;
    struct s_1416cb780_42 *v23;
    uint128_t v27, v30, v32, v33, v40, v41, v42, v43, v44, v45, v46, v47, v48, v54, v55, v56, v57;
    struct s_144e409c0_0 *v28;
    struct s_1416cb780_41 *v38;
    struct s_1416cb780_39 *v53;
    struct s_144ec2da0_0 *v58;
    uint8_t v63, v65, v66;
    struct s_140140130_0 *v64;
    struct s_1416cb780_40 *v68;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = (struct s_1416cb780_32 *)a1->f0x10_64;
    v2 = (struct s_1416cb780_33 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1416cb780_34 *)sub_144dd7510(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (v1 != NULL) {
        v4 = (struct s_1416cb780_35 *)v1->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v6 + v8);
                    if (v9 == NULL) goto continue_b8;
                    v10 = VCALL(v9, 0)(v9, 0x645ca269);
                    if ((uint8_t)v10 != 0) {
                        if (v9->f0x20_32 == 0) goto break_b13;
                        return 1;
                    }
                continue_b8:
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v4 = (struct s_1416cb780_35 *)v4->f0x28_64;
            if (v4 == NULL) break;
        }
    }
break_b13:
    v11 = VCALL(v3, 144)(v3, (uint8_t)(v3->f0xfa_8 - 9) < 3);
    v12 = v3->f0x9c_32;
    v13 = (uint32_t)v11;
    v14 = (struct s_1416cb780_37 *)sub_14515d910(v12);
    if (v14 == NULL) {
        v15 = v12;
    } else {
        v16 = v14->f0x94_32;
        if (v16 < 1) {
            v15 = v12;
        } else {
            v17 = 0;
            v18 = v16;
            do {
                v19 = *(ptr_u *)(v14->f0x98_64 + (v17 << 3));
                if (v19 == NULL) goto continue_b19;
                if ((uint8_t)sub_144fbcfc0(v19->f0xa0_32, v19->f0x110_64, 0) == 0) {
                    v13 = (v13 & 0xffffffffffffff00) | 1;
                    break;
                }
                v18 = v14->f0x94_32;
            continue_b19:
                v17 = v17 + 1;
            } while (v17 < v18);
            v15 = v3->f0x9c_32;
        }
    }
    if (a1->f0x30_32 != 2) {
    } else {
        v20 = (struct s_144ec2da0_0 *)sub_144ec2d10(v15);
        v21 = v20 == NULL;
        if (v21) {
            v22 = 0.0f;
        } else {
            v22 = as_f32((uint32_t)sub_144ec2d60(v20));
        }
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
            v23 = (struct s_1416cb780_42 *)sub_1450718b0(v2, 1);
            if (v23 == NULL) {
            } else {
                v24 = (void *)v23 + ((uint64_t)(uint32_t)sub_140bed810(v3->f0xfa_8) << 2);
                sub_14501bda0(v23->f0x308_64, v23->f0x2a45_8, local_a8, *(uint16_u *)(v24 + 0x2a50), *(uint8_t *)(v24 + 0x2a52));
                v25 = (void *)v23 + ((uint64_t)(uint32_t)sub_140bed7f0(v3->f0xfa_8) << 2);
                sub_14501bda0(v23->f0x308_64, v23->f0x2a45_8, local_b0, *(uint16_u *)(v25 + 0x2a50), *(uint8_t *)(v25 + 0x2a52));
                v26 = *(uint32_u *)&g_14a9b3f50;
                v27 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_a8), v26);
                v22 = as_f32((uint32_t)v27) - as_f32((uint32_t)sub_14501bc80(sub_14501bc50(*(uint64_u *)local_b0), v26));
                if (v21) {
                } else if ((uint8_t)sub_144fcf9d0(v20) == 0) {
                } else {
                    v22 = f32_min_x86(v22, 0.0f);
                }
            }
        }
        v15 = v3->f0x9c_32;
        v13 = !(as_f32(as_u32(v22) & 0x7fffffff) >= 0.2f) ? (uint32_t)(uint8_t)v13 : 1;
    }
    v28 = (struct s_144e409c0_0 *)sub_1450bb780(v15);
    v29 = v28 == NULL;
    if (v29) {
        *(uint128_t *)local_a8 = 0;
    } else {
        sub_144e409c0(v28, local_a8);
    }
    if ((uint8_t)(v3->f0xfa_8 - 9) < 3) {
        v30 = *(uint128_t *)local_a8;
        v31 = *(float_u *)&local_a8[8];
        v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        v35 = as_f32(rsqrtss(as_u32(v34)));
        v36 = f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34;
        v37 = 1.1754944e-38f <= v34;
        v38 = (struct s_1416cb780_41 *)sub_144dd1230(v3->f0x9c_32);
        if (v38 == NULL || (v38->f0x10_8 & 1) == 0) {
            v39 = 3.0f;
        } else {
            v39 = 2.5f;
        }
        v40 = (uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000);
        v41 = insert128(v40, as_u32(f32_max_x86(as_f32((uint32_t)v40), v31)), 0, 32);
        if (v29) {
            v42 = 0;
        } else {
            sub_144fe4920(v28, &local_98);
            v43 = local_98;
            v44 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)((void *)v3 + 64)), 0, 0, 1, 2, 7);
            v45 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)((void *)v3 + 80)), 0, 0, 1, 2, 7);
            v46 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)((void *)v3 + 96)), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
        }
        v49 = ((uint8_t)(v_fcmp_olt32x4(0x3fa66666, v_shuffle64x2(v42, v42, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(0x40200000, v41)) & 1) == 0;
        v50 = as_f32((uint32_t)-(int32_t)v37 & as_u32(v36)) > v39 ? 1 : (uint32_t)(uint8_t)v13;
        v51 = 1;
        v13 = v49 ? v50 : v51;
    } else {
        v52 = v3->f0x9c_32;
        v53 = (struct s_1416cb780_39 *)sub_1450572a0(v52);
        if (v53 == NULL || (v53->f0x10_8 & 8) == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_1416cbd60)(a1->f0x30_32, v52, v3->f0xf8_16, v2->f0x9c_32,   &v54);
            v55 = *(uint128_t *)local_a8;
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v13 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) >= as_f32((uint32_t)v54) * as_f32((uint32_t)v54)) ? (uint32_t)(uint8_t)v13 : 1;
        }
        v58 = (struct s_144ec2da0_0 *)sub_144ec2d10(v52);
        if (v58 == NULL) {
        } else {
            sub_144ec2da0(v58, local_b0, 0x6c30709d00000000);
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_b0, *(uint32_u *)&local_b0[4]) == 1) {
                v59 = (uint8_t)sub_144fcf9d0(v58) == 0;
                v60 = 1;
                v61 = (uint8_t)v13;
                v13 = v59 ? v60 : v61;
            }
        }
    }
    v62 = sub_144e6ea40(v2->f0x9c_32);
    if (v62 == 0) {
        v63 = v13;
    } else {
        v64 = (struct s_140140130_0 *)sub_144e6e9f0(v62);
        v65 = (as_f32((uint32_t)sub_1401ff510(v64, 0x36b558b8)) > 0.2f) | (uint8_t)v13;
        v63 = v65;
        v66 = v65 & 1;
        *(uint32_u *)local_b0 = v66 != 0 ? (uint32_t)0x5577ab18 : 0x48a35826;
        sub_1404b8950(v64, 0x34ff6ed84, local_b0, 10);
        *(uint32_u *)local_b0 = 0;
        v67 = sub_140140130(v64, 0x318e228e0, local_b0);
        if (((*(uint32_u *)local_b0 == 0x5577ab18) & (uint8_t)v67) != v66) {
            v68 = (struct s_1416cb780_40 *)sub_144e371c0(v2->f0x9c_32);
            if (v68 != NULL) {
                v68->f0x62_8 = 1;
            }
        }
    }
    v69 = ((uint32_t)v63 & 1) + 1;
    a1->f0x30_32 = v69;
    return 1;
}

__regs_t sub_1416cbd60(uint32_t a1, uint32_t a2, uint16_t a3, uint32_t a4)
{
    uint64_t v1, v4;
    uint128_t v2;
    float v3;
    int32_t v5;
    uint64_t local_30;

    v1 = sub_144e24610(a2, 6);
    if ((uint8_t)v1 != 0) {
        v2 = 0x3f000000;
    } else {
        v3 = *(float_u *)(g_146166210 + ((uint64_t)(a1 == 1) << 2));
        v1 = ((int8_t (*)(FD_ANYARGS))sub_144e52850)(a4, 6);
        if ((uint8_t)v1 != 0) {
            v2 = (uint128_t)as_u32(v3);
        } else {
            sub_144e523e0(&local_30, a3);
            v4 = local_30;
            v5 = ((uint32_t)(v4 >> 32) + (uint32_t)v4 * 0x5cfaa7) & 0x7fffff;
            v2 = (uint128_t)as_u32(f32_fma(f32_fma((float)v5, 1.7881393e-7f, -0.75f), v3, v3));
            v1 = (uint32_t)v5;
        }
    }
    return __regs(  v1,   v2);
}
