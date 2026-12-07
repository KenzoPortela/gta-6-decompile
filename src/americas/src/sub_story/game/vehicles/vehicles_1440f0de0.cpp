#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440f0de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/physics/physics_1408b6dc0.h"
#include "americas/src/sub_story/game/control/control_140a10c00.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/physics/physics_1413be4e0.h"
#include "americas/src/sub_story/game/network/network_141a4f2b0.h"
#include "americas/src/sub_story/game/physics/physics_141b6d9c0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/camera/camera_1438cf430.h"
#include "americas/src/sub_story/game/camera/camera_1438cf4a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd170.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1440f0de0(struct s_1440f0de0_0 *a1, struct s_1440f0de0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v9, v12, v20, v22, v86;
    struct s_1411487a0_0 *v4;
    struct s_1440f0de0_32 *v5;
    uint8_t v6, v11;
    uint64_t v7, v8, v17, v60, v84, v87;
    struct s_1440f0de0_34 *v10;
    struct s_1440f0de0_35 *v13;
    struct s_1440f0de0_36 *v14;
    struct s_1440f0de0_37 *v15;
    struct s_1440f0de0_38 *v16;
    struct s_1440f0de0_39 *v18;
    struct s_1440f0de0_40 *v19;
    struct s_1440f0de0_41 *v21;
    struct s_1440f0de0_42 *v23;
    float v24, v28, v66, v77, v78, v92;
    struct s_1440f0de0_43 *v25;
    struct s_1440f0de0_44 *v26;
    void *v27, *v70;
    uint128_t v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v67, v68, v69,
        v71, v72, v73, v74, v75, v76, v80, v85, v89, v90, v91, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104;
    struct s_144fde660_0 *v31;
    struct s_1440f0de0_33 *v65;
    struct s_1440f0de0_45 *v79, *v82, *v83, *v88;
    struct s_1440f0de0_46 *v81;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[32];

    v1 = a2->f0x9c_32;
    local_1f8 = a3;
    if ((uint8_t)sub_144efd170(v1) == 0) {
        v2 = v1;
        v3 = 0;
    } else {
        v4 = (struct s_1411487a0_0 *)sub_14522c450(v1);
        if (v4 == NULL) {
            v2 = v1;
            v3 = 0;
        } else {
            v3 = (uint32_t)sub_1411487a0(v4, 0);
            v2 = a2->f0x9c_32;
        }
    }
    v5 = (struct s_1440f0de0_32 *)sub_144ef6280(v2);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        if ((v5->f0x60_8 & 2) != 0) {
            v7 = __clobbered_rcx;
            v8 = (v7 & 0xffffffffffffff00) | 1;
        } else {
            v8 = v3;
            if (((uint8_t)v5->f0xec_32 & 2) != 0) {
                v8 = (v8 & 0xffffffffffffff00) | 1;
            }
        }
        if ((v5->f0x70_8 & 4) != 0) {
            v8 = 0;
        } else if (((uint8_t)v5->f0xfc_32 & 4) != 0) {
            v8 = 0;
        }
        if ((uint8_t)v3 == 0) {
            v6 = 0;
        } else if ((v5->f0x91_8 & 0x40) != 0) {
            v6 = 1;
        } else {
            v6 = (v5->f0x11d_8 & 0x40) >> 6;
        }
        v3 = v8;
    }
    v9 = *(uint32_u *)(a1->f0x8_64 + 156);
    v10 = (struct s_1440f0de0_34 *)sub_144d9f7c0(v9);
    if (v10 == NULL) {
        v11 = v3;
    } else {
        v12 = v10->f0x14_32;
        if ((uint8_t)sub_144f14c70(v12, 0) == 0) {
            v11 = 0;
        } else {
            v11 = (uint8_t)sub_144f87190(((uint64_t)v12 & 0xffffffffffffff00) | v10->f0xf45_8, 0) != 0 ? 0 : (uint32_t)(uint8_t)v3;
        }
    }
    v13 = (struct s_1440f0de0_35 *)sub_144fa1860(v2);
    if (v13 != NULL) {
        v11 = (v13->f0xe50_8 & 8) != 0 ? 0 : (uint32_t)v11;
    }
    v14 = (struct s_1440f0de0_36 *)sub_144e23bb0(v2);
    if (v14 != NULL) {
        v11 = (v14->f0x10_8 & 1) != 0 ? 0 : (uint32_t)v11;
    }
    v15 = (struct s_1440f0de0_37 *)sub_144e23bb0(v9);
    if (v15 != NULL) {
        if ((v15->f0x10_8 & 3) != 0) {
            v16 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
            v17 = ((uint64_t)(sub_144feb630(v15, 0)));
            v18 = (struct s_1440f0de0_39 *)sub_144f1ba00(v16->f0xc_32, ((void *)(v16->f0x10_64)), (uint16_t)v17);
            if (v18 != NULL && ((uint32_t)v18->f0x38_16 & 0x37dc) != 0) {
                return 0;
            }
        }
    }
    if (v11 == 0) {
        return 0;
    }
    v19 = (struct s_1440f0de0_40 *)sub_144e63d10(*(uint32_u *)(a1->f0x8_64 + 156));
    v20 = a2->f0x9c_32;
    v21 = (struct s_1440f0de0_41 *)sub_144e63d10(v20);
    if (((v21 == NULL) | (v19 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1413bf090(v20, 0.1f) != 0) {
        return 0;
    }
    v22 = a2->f0x9c_32;
    v23 = (struct s_1440f0de0_42 *)sub_144e59150(v22);
    if (v23 == NULL) {
        return 0;
    }
    if ((v23->f0x2b_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e23920(v22) != 0 || (a2->f0x31_8 & 2) == 0) {
        return 0;
    }
    v24 = v19->f0xa48_f32 + v21->f0xa48_f32;
    if (v6 != 0) {
        v25 = (struct s_1440f0de0_43 *)sub_1451b7e20(v22);
        if (v25 != NULL) {
            v26 = (struct s_1440f0de0_44 *)v25->f0x10_64;
            if (v26 != NULL) {
                if (sub_141a4f2b0(v26->f0x780_64, v26->f0x7c8_32) != 0) {
                    v27 = (void *)v26->f0x780_64;
                    v28 = *(float_u *)&g_14a9ad8cc;
                    VCALL(v27, 11)(v27);
                    v29 = VCALL(v27, 34)(v27);
                    v30 = VCALL(v27, 33)(v27, insert128(v29, as_u32(as_f32((uint32_t)v29) + v28), 0, 32));
                    VCALL(v27, 2)(v27, local_1e8, ~insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v30))), 0, 32));
                    v31 = (struct s_144fde660_0 *)VCALL(v26, 22)(v26);
                    v32 = *(uint128_t *)local_1e8;
                    v33 = *(uint128_t *)&local_1e8[16];
                    v34 = *(uint128_t *)&local_1e8[32];
                    v35 = *(uint32_u *)&local_1e8[40];
                    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                    v37 = *(uint128_t *)&local_1e8[48];
                    v38 = v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3);
                    v39 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v34, 0, 5, 2, 3);
                    v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
                    v41 = v_fadd32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 6), v_shuffle32x4(v38, v38, 1, 2, 4, 5));
                    v42 = v_fadd32x4(v41, v_shuffle32x4(v38, v38, 0, 1, 6, 4));
                    v43 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v38, v41), v42, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v44 = rsqrtps(v43);
                    v45 = v_shuffle32x4(v_shuffle32x4(v33, v34, 4, 5, 2, 3), v32, 2, 0, 5, 4);
                    v46 = v_fadd32x4(v45, v40);
                    v47 = v_fsub32x4(v45, v40);
                    v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v43, v_fmul32x4(v44, v44)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v49 = v_shuffle32x4(v46, v47, 4, 1, 2, 3);
                    v50 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
                    v51 = (uint32_t)v48;
                    v52 = v_fmuladd32x4(v34, v34, v_fmuladd32x4(v33, v33, v_fmul32x4(v32, v32)));
                    v53 = *(uint32_u *)local_1e8;
                    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                    v55 = *(uint32_u *)&local_1e8[20];
                    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
                    v57 = (uint32_t)v_fcmp_olt32x4(0, v42);
                    *(uint128_t *)local_148 = v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v47, v43, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v54, v36) & v_fcmp_olt32x4(v56, v36), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v47, 1, 0, 6, 6), v43, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v54, v56), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v43, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v43, 4, 1, 2, 3)))));
                    v58 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v59 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v58, v58), v37));
                    v60 = v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
                    v61 = rsqrtps(v52);
                    *(uint128_t *)&local_148[16] = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), ((uint128_t)v60 << 64) | v60, 0, 1, 2, 4);
                    *(uint128_t *)&local_148[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v52);
                    sub_140cf6220(v31, ((struct s_14007c4d0_32 *)(local_118)), local_148, 0);
                    v62 = *(uint128_t *)&local_118[16];
                    v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v64 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62);
                    *(uint128_t *)local_1f8 = v_shuffle32x4(v64, 0x3f800000, 0, 1, 2, 4);
                    v65 = (struct s_1440f0de0_33 *)a1->f0x8_64;
                    local_168 = *(uint128_t *)(((char *)((void *)v65)) + 112);
                    sub_144dc3790(&local_168, local_148);
                    v66 = v24 + *(float_u *)&g_14a9ad8d0;
                    v67 = v_fsub32x4(*(uint128_t *)local_148, v64);
                    v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    if (v66 * v66 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)))) {
                        return 1;
                    }
                }
            }
        }
    }
    local_178 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_178, local_1e8);
    v70 = ((char *)((void *)a2)) + 112;
    local_188 = *(uint128_t *)v70;
    sub_144dc3790(&local_188, &local_158);
    v71 = v_fsub32x4(*(uint128_t *)local_1e8, local_158);
    v72 = v_fmul32x4(v71, v71);
    v73 = v_shuffle32x4(v72, 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    v77 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75)));
    v78 = f32_max_x86(0.0f, v77 - v24);
    if (v78 > *(float_u *)&g_14a9ad8c0) {
        return 0;
    }
    v79 = (struct s_1440f0de0_45 *)sub_144e63d10(a2->f0x9c_32);
    if (v79 == NULL) {
        v80 = 0;
    } else {
        v81 = (struct s_1440f0de0_46 *)v79->f0x860_64;
        if (v81 == NULL) {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v79, local_1e8,   &v82);
            v80 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)(((char *)((void *)v79)) + 2096));
            v79 = v82;
        } else if ((v81->f0x1d_8 & 2) == 0) {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v79, local_1e8,   &v83);
            v80 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)(((char *)((void *)v79)) + 2096));
            v79 = v83;
        } else {
            v84 = v79->f0x688_64;
            local_1f0 = 0xffffffff00000000;
            *(uint64_u *)local_1e8 = v84;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v85);
            v86 = (uint32_t)(uint16_t)v85 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v79))->vf47(local_1e8, &local_1f0, v86) != 0) {
                sub_144e40a00(v79, local_1e8);
                local_198 = *(uint128_t *)v70;
                sub_144dc3790(&local_198, local_148);
                v87 = local_1f0;
                local_1a8 = *(uint128_t *)local_148;
                ((void (*)(FD_ANYARGS))sub_14551dd20)(v87, local_118, &local_1a8, v86,   &v79);
                v80 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)local_118);
            } else {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v79, local_1e8,   &v88);
                v80 = v_fsub32x4(*(uint128_t *)local_1e8, *(uint128_u *)(((char *)((void *)v79)) + 2096));
                v79 = v88;
            }
        }
    }
    v89 = v_fmul32x4(v80, v71);
    v90 = v_shuffle32x4(v89, 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) / v77;
    if (!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v92), (uint128_t)as_u32(v78 / v92), (uint128_t)as_u32(v78 * 1000000.0f))) > *(float_u *)&g_14a9ad8c4)) {
        v93 = v_fmul32x4(v80, v80);
        v94 = (uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v95 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))));
        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        v97 = rsqrtps(v96);
        v98 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v_shuffle32x4(v94, v94, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v99 = v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v100 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v99);
        v101 = rsqrtps(v100);
        v102 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v100);
        v103 = v_fmul32x4(v98, v98);
        v104 = v_fmuladd32x4(v_fmul32x4(v103, v103), v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        return !(as_f32((uint32_t)(v_select32x4(v98, v_fmuladd32x4(v_fneg32x4(v104), v102, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v104, v102)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_14a9ad8c8);
    }
    return 0;
}

void sub_1440f1710(struct s_1440f1710_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v14, v16;
    struct s_1440f1710_34 *v2;
    struct s_1440f1710_33 *v3;
    struct s_1440f1710_35 *v7;
    void *v10, *v13;
    uint64_t v11, v18;
    struct s_1440f1710_36 *v12;
    uint8_t v15;
    int32_t v17;
    struct s_1438cf430_0 *v19;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1440f1710_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v10 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v11 = v8 * v7->f0x8_32;
    v12 = (struct s_1440f1710_36 *)sub_144da10f0(v2->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = ((char *)(v10)) + v11;
    if (*(uint8_t *)&g_14a9510c9 != 1) {
        v14 = (uint8_t)sub_1440f1920(*(uint32_u *)(((char *)(v13)) + 156)) != 0 ? (uint32_t)0x82600 : 0xc2400;
        v15 = 0;
    } else if (!(a1->f0x1c_f32 > 0.0f)) {
        v14 = (uint8_t)sub_1440f1920(*(uint32_u *)(((char *)(v13)) + 156)) != 0 ? (uint32_t)0x82600 : 0xc2400;
        v15 = 0;
    } else {
        v14 = 0x1c2400;
        v15 = 1;
    }
    v16 = a1->f0x8_8 == 0 ? v14 : v14 | 0x8000;
    if ((v12->f0x3c2_8 & 1) == 0) {
        return;
    }
    v17 = v12->f0x3b8_32;
    if (v17 < 1) {
        return;
    }
    v18 = 0;
    while ((uint32_t)*(uint16_u *)(((char *)((void *)v12)) + (v18 << 2) + 850) << 16 != 0x100000) {
        v18 = v18 + 1;
        if ((uint64_t)v17 == v18) {
            return;
        }
    }
    v19 = (struct s_1438cf430_0 *)sub_144eb7510(((struct class_146628a10 *)(v12->f0x650_64)), 16);
    if (v19 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_3c = v16;
    sub_1438cf430(v19, ((struct s_1400016d0_33 *)(v13)), &local_3c);
    if (v15 != 0) {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_1438cf4a0(((struct s_140457040_0 *)(v19)), &local_38);
    }
    return;
}

int8_t sub_1440f1920(uint32_t a1)
{
    struct s_144e40a00_0 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint128_t local_18;

    v1 = (struct s_144e40a00_0 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        sub_144e40a00(v1, &local_18);
        v3 = local_18;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v2 = *(float_u *)&g_14a9ad8d4 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
    }
    return v2;
}
