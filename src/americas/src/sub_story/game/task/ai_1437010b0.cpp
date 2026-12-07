#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437010b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/animation/animation_140fb32a0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fea6e0.h"
#include "americas/src/sub_story/game/animation/animation_141116a70.h"
#include "americas/src/sub_story/game/audio/audio_141166980.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1414e4000.h"
#include "americas/src/sub_story/game/peds/peds_1416b8ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/audio/audio_14205f420.h"
#include "americas/src/sub_story/game/animation/animation_142060ad0.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/task/ai_1436a5480.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/task/ai_143700f50.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_1438488b0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_143885100.h"
#include "americas/src/sub_story/game/camera/camera_14388a0e0.h"
#include "americas/src/sub_story/game/network/network_14498f140.h"
#include "americas/src/sub_story/game/network/network_14498f160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd630.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffa0.h"

uint64_t class_1464d7750::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_140101490_1 *v1;
    struct s_1437010b0_33 *v2;
    uint128_t v3;
    uint32_t v4, v5, v7;
    void *v6;
    uint8_t local_88[24];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_140101490_1 *)class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    if (a2->f0xb0_8 != 1) {
        a2->f0xaf_8 = 0;
    } else {
        a2->f0xaf_8 = 0;
        a2->f0x16c_8 = 1;
        a2->f0x171_8 = 0;
        v1 = (struct s_140101490_1 *)sub_140d4def0(this->f0x58_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
        v3 = sub_140101490(v2->f0x9c_32, v1);
        *(uint64_u *)(((char *)((void *)a2)) + 224) = 0x3fc000003f000000;
        *(uint64_u *)(((char *)((void *)a2)) + 232) = 0x3f00000000000000;
        v4 = (uint32_t)sub_14205f420(v2->f0x9c_32);
        if (v4 != -1) {
            v5 = v4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)&local_88[16] = 0;
                *(uint128_t *)local_88 = 0;
            }
            v5 = (uint32_t)sub_141bab670(v2, v1, 6, 0, 0, ((uint64_t)(local_88)), 0);
        }
        if ((uint8_t)sub_1413e6420(v2, v1, 0x964c1c45, v5) == 0) {
            v6 = (void *)&g_1464ec06c;
        } else {
            v6 = (uint8_t)sub_143840460(((uint64_t)(v2)), v1, v5, 1) != 0 ? (void *)&g_1464ec06c : (void *)&g_1464ec068;
        }
        v7 = *(uint32_u *)v6;
        if ((uint8_t)sub_1453b65a0(v1, 0) == 0) {
            a2->f0x78_32 = v7;
        } else {
            sub_14059ed00(((struct s_140026270_2 *)(local_48)), v7);
            sub_14059ed00(((struct s_140026270_2 *)(local_58)), 0xbf81da9d);
            a2->f0xb8_64 = ((uint64_t)(sub_140fea6e0(((void *)("~1~~2~")), 2, local_58, local_48)));
        }
        a2->f0x10c_32 = 0x3ecccccd;
        a2->f0xb4_32 = v3;
        a2->f0x1b8_8 = a2->f0x1b8_8 | 0x80;
        if ((this->f0xdc_8 & 0x20) != 0) {
            sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), ((uint64_t)(local_68)));
        }
        v1 = (struct s_140101490_1 *)a2->f0x1b0_64;
        a2->f0x1b0_64 = (uint64_t)v1 | 0x400000;
        if ((this->f0xd3_8 & 4) != 0) {
            v1 = (struct s_140101490_1 *)((uint64_t)v1 | 0x410000);
            a2->f0x1b0_64 = (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}

struct class_1464d7c70 *class_1464d7c70::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x705a67cf, a2, a3);
    this->vt = ((struct class_1464d7c70_vtbl *)((void *)&g_1464d7c70));
    this->f0x980_32 = 0;
    this->f0x984_8 = 0;
    sub_143701330(this);
    return this;
}

void sub_143701330(struct class_1464d7c70 *a1)
{
    struct s_143701330_32 *v1;
    int32_t v2, v17, v19, v20, v22, v46, v48, v50, v51, v54, v56, v57, v81, v83, v85;
    struct class_1462e6510 *v3;
    struct s_143701330_33 *v4;
    struct s_143701330_34 *v5;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v43, v49, v52, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v78, v84;
    float v9, v14, v15, v16, v18, v40, v41, v42, v44, v53, v55, v75, v76, v77, v79;
    uint16_t v21;
    void *v23, *v47, *v82;
    uint64_t v45, v80;
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct class_1462e6510 *)sub_1437019f0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143701330_33 *)sub_144dd7540(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_143701330_34 *)sub_140fdfdb0(((struct s_140fdfdb0_0 *)(((char *)((void *)v4)) + 1232)));
    if (v5 == NULL) {
        return;
    }
    if (sub_14498f140(((struct s_14000bb80_33 *)(v4->f0x810_64))) == 0) {
        return;
    }
    *(uint64_u *)local_108 = 0;
    *(uint32_u *)&local_108[8] = 0;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), &local_e8);
    VCALL(v5, 1)(v5, &local_f8);
    v6 = VCALL(v5, 3)(v5);
    v7 = cosf(v6);
    v8 = sinf(v6);
    v9 = *(float_u *)&g_149e41d30;
    v10 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_shuffle32x4(v_shuffle32x4(v10, v7, 0, 4, -1, -1), v10, 0, 1, -1, 4);
    v12 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), 0x3f800000));
    if ((uint32_t)sub_142b017e0(v3, v5) - 3 > 1) {
        VCALL(v5, 2)(v5, local_d8);
        v13 = *(uint128_t *)local_d8;
        v14 = *(float_u *)&local_d8[4];
        class_1462e6510__vf70(v3, local_d8);
        v15 = *(float_u *)&local_d8[20] - *(float_u *)&local_d8[4];
        v16 = v15 - v14;
        if (__builtin_expect(!!(v15 + *(float_u *)&g_149e41d20 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16)), 1)) {
            return;
        }
        v17 = *(uint32_u *)&g_149e41d34;
        v18 = f32_max_x86(v14 - v15, 1.0f);
        v19 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(v18 / v9)) + 1;
        v20 = v19 > 2 ? (v19 < v17 ? v19 : v17) : 3;
        if (__builtin_expect(!!(v20 == 0), 1)) {
            v21 = 0;
            v22 = 0;
            v23 = NULL;
        } else {
            v24 = local_f8;
            v25 = v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v11);
            v26 = local_e8;
            v27 = v_fadd32x4(v25, v25);
            v28 = v_fsub32x4(v24, v25);
            v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v26, v28), v27), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v34 = rcpps(v32);
            v35 = v_fsub32x4(v_fmuladd32x4(v27, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v32) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28), v26);
            v36 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v26, v24), v12), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fmul32x4(v35, v35);
            v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v41 = as_f32(rsqrtss(as_u32(v40)));
            v42 = v18 * 0.5f;
            v43 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) == 0.0f), 0, 32) & 0x3f800000)) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40)));
            v44 = 1.0f / (float)(int64_t)(uint64_t)(v20 - 1);
            v45 = 0;
            v22 = 0;
            v46 = 0;
            v23 = NULL;
            do {
                if ((uint16_t)v45 != (uint16_t)v22) goto continue_b24;
                v22 = (uint64_t)(uint16_t)v45 + 16;
                v47 = (void *)sub_144d9c140(16, v22 << 4);
                if (__builtin_expect(!!((uint16_t)v45 != 0), 0)) {
                    memcpy(v47, v23, v46 & 0xffff0);
                }
                if (__builtin_expect(!!(v23 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v23)));
                }
                v23 = v47;
            continue_b24:
                v48 = v45 + 1;
                v49 = (uint128_t)as_u32(f32_fma(v44, v18 * (float)(int32_t)v45, -v42));
                *(uint128_t *)(((char *)(v23)) + ((uint32_t)(uint16_t)v45 << 4)) = v_fmuladd32x4(v11, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v24), v26, 0, 1, 6, 3));
                v45 = v48;
                v46 = v46 + 16;
            } while (v20 != v48);
            v50 = v48;
            v21 = v50;
        }
    } else {
        VCALL(v5, 2)(v5, local_d8);
        v51 = *(uint128_t *)local_d8;
        class_1462e6510__vf70(v3, local_d8);
        v52 = v_fsub32x4(*(uint128_t *)&local_d8[16], *(uint128_u *)local_d8);
        v53 = as_f32((uint32_t)v52) - as_f32(v51);
        if (as_f32((uint32_t)v52) + *(float_u *)&g_149e41d20 >= f32_max_x86(as_f32((uint32_t)(insert128(v52, as_u32(v53), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v53)) {
            return;
        }
        v54 = *(uint32_u *)&g_149e41d34;
        v55 = f32_max_x86(as_f32(v51) - as_f32((uint32_t)v52), 1.0f);
        v56 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(v55 / v9)) + 1;
        v57 = v56 > 2 ? (v56 < v54 ? v56 : v54) : 3;
        if (__builtin_expect(!!(v57 == 0), 1)) {
            v21 = 0;
            v22 = 0;
            v23 = NULL;
        } else {
            v58 = v51;
            v59 = local_f8;
            v60 = v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v12);
            v61 = local_e8;
            v62 = v_fadd32x4(v60, v60);
            v63 = v_fsub32x4(v59, v60);
            v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v61, v63), v62), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v69 = rcpps(v67);
            v70 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v61, v59), v11), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fsub32x4(v_fmuladd32x4(v62, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v67) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63), v61);
            v74 = v_fmul32x4(v73, v73);
            v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
            v76 = as_f32(rsqrtss(as_u32(v75)));
            v77 = v55 * 0.5f;
            v78 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v75) & as_u32(f32_fma(f32_fma(v76 * v76 * v75, -0.5f, 0.5f), v76, v76) * v75)) * as_f32((uint32_t)v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) == 0.0f), 0, 32) & 0x3f800000)));
            v79 = 1.0f / (float)(int64_t)(uint64_t)(v57 - 1);
            v80 = 0;
            v22 = 0;
            v81 = 0;
            v23 = NULL;
            do {
                if ((uint16_t)v80 != (uint16_t)v22) goto continue_b13;
                v22 = (uint64_t)(uint16_t)v80 + 16;
                v82 = (void *)sub_144d9c140(16, v22 << 4);
                if ((uint16_t)v80 != 0) {
                    memcpy(v82, v23, v81 & 0xffff0);
                }
                if (v23 != NULL) {
                    sub_144d9c130(((uint64_t)(v23)));
                }
                v23 = v82;
            continue_b13:
                v83 = v80 + 1;
                v84 = (uint128_t)as_u32(f32_fma(v79, v55 * (float)(int32_t)v80, -v77));
                *(uint128_t *)(((char *)(v23)) + ((uint32_t)(uint16_t)v80 << 4)) = v_fmuladd32x4(v12, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v_fmuladd32x4(v11, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v59), v61, 0, 1, 6, 3));
                v80 = v83;
                v81 = v81 + 16;
            } while (v57 != v83);
            v85 = v83;
            v21 = v85;
        }
    }
    *(uint16_u *)&local_108[8] = v21;
    *(uint16_u *)&local_108[10] = v22;
    *(ptr_u *)local_108 = v23;
    sub_1436ce450(((struct s_1436ce450_0 *)(a1)), ((struct s_140040120_33 *)(local_108)));
    if ((uint16_t)v22 != 0 && v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    return;
}

uint64_t sub_1437019f0(uint32_t a1)
{
    return sub_144dd7510(a1);
}

int32_t class_1464d7c70::vf50(void *a2)
{
    struct s_143701a00_32 *v1;
    uint32_t v2, v11, v15;
    uint64_t v3, v13;
    struct s_143701a00_33 *v4;
    struct s_143701a00_34 *v5;
    struct s_143701a00_35 *v6;
    void *v7, *v12, *v14;
    uint8_t v8;
    struct s_143701a00_36 *v9;
    struct s_143701a00_37 *v10;
    uint64_t local_50;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = v1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 110) & 0x40) != 0 || (*(uint8_t *)(v3 + 250) & 0x40) != 0) {
            return 41;
        }
    }
    v4 = (struct s_143701a00_33 *)sub_1437019f0(v2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 299;
    }
    v5 = (struct s_143701a00_34 *)sub_144dd1230(v4->f0x9c_32);
    if (v5 != NULL) {
        if (v5->f0x44_f32 >= *(float_u *)&g_149e41d38) {
            return 672;
        }
    }
    v6 = (struct s_143701a00_35 *)sub_144dd7540(v2);
    if (v6 == NULL) {
        return 77;
    }
    v7 = (void *)sub_140fdfdb0(((struct s_140fdfdb0_0 *)(((char *)((void *)v6)) + 1232)));
    if (v7 == NULL) {
        return 33;
    }
    if (v6->f0x7fc_32 == 2) {
        if (this->f0x984_8 == 0) {
            v8 = (uint8_t)sub_1437022c0(v1->f0x9c_32);
            this->f0x984_8 = v8;
            if (v8 == 0) {
                return 658;
            }
        }
    }
    if ((int8_t)v6->f0x15_8 >= 0) {
        if ((uint8_t)sub_143858f50(v4) == 0) {
            return 185;
        }
    }
    if ((uint8_t)sub_143858f80(((struct class_1462e6510 *)(v4)), v7) == 0) {
        return 570;
    }
    v9 = (struct s_143701a00_36 *)sub_144eda700(v1->f0x9c_32);
    if (v9 != NULL) {
        v9->f0x14_8 = v9->f0x14_8 | 0x20;
    }
    v10 = (struct s_143701a00_37 *)sub_1450718b0(v1, 1);
    if (v10 == NULL) {
        return 1;
    }
    sub_14501bda0(v10->f0x308_64, v10->f0x2a45_8, &local_50, v10->f0x2ebc_16, v10->f0x2ebe_8);
    v11 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), 0, 0.5f, v11) == 0) {
        if (this->f0x70_32 != 7) {
            return 1;
        }
    }
    v12 = ((char *)((void *)v10)) + ((uint64_t)(uint32_t)sub_140bed810(v4->f0xfa_8) << 2);
    sub_14501bda0(v10->f0x308_64, v10->f0x2a45_8, &local_50, *(uint16_u *)(((char *)(v12)) + 0x2a50), *(uint8_t *)(((char *)(v12)) + 0x2a52));
    v13 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), 0, 0.5f, v11);
    v14 = ((char *)((void *)v10)) + ((uint64_t)(uint32_t)sub_140bed7f0(v4->f0xfa_8) << 2);
    sub_14501bda0(v10->f0x308_64, v10->f0x2a45_8, &local_50, *(uint16_u *)(((char *)(v14)) + 0x2a50), *(uint8_t *)(((char *)(v14)) + 0x2a52));
    v15 = (uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), 0, 0.5f, v11) != 0 ? (uint32_t)562 : 1;
    return (uint8_t)v13 != 0 ? 562 : v15;
}

uint64_t class_1464d7c70__vf61(void)
{
    struct s_143701cb0_32 *v1;
    void *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v1 = (struct s_143701cb0_32 *)sub_144dd7540(v1->f0x9c_32);
        if (v1 != NULL && *(int8_t *)(((char *)((void *)v1)) + 21) <= -1) {
            v2 = ((char *)((void *)v1)) + 1362;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
        }
    }
    return (uint64_t)v1;
}

void class_1464d7c70::vf62(struct s_1400016d0_33 *a2)
{
    struct s_143701cf0_32 *v1;
    uint32_t v2, v3, v9;
    struct s_143701cf0_33 *v4;
    struct s_143701cf0_34 *v5;
    void *v6;
    uint64_t v7, v15;
    struct s_142b017e0_1 *v8;
    struct s_143701cf0_35 *v10, *v14;
    struct s_143701cf0_36 *v11;
    float v12, v17, v21, v22;
    bool v13, v18;
    struct s_140066b50_0 *v16;
    uint128_t v19, v20;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143701cf0_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        return;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_88, v1->f0x2ebc_16, v1->f0x2ebe_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    if (__builtin_expect(!!((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_88))))), 0, 0.5f, v2) != 0), 0)) {
        return;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_143701cf0_33 *)sub_1437019f0(v3);
    if (v4 == NULL || v4->f0x20_64 == 0) {
        return;
    }
    v5 = (struct s_143701cf0_34 *)sub_144dd7540(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)((void *)v5)) + 1232;
    v7 = sub_14498f140(((struct s_14000bb80_33 *)(v5->f0x810_64)));
    v8 = (struct s_142b017e0_1 *)sub_140fdfdb0(((struct s_140fdfdb0_0 *)(v6)));
    if (((v8 == NULL) | (v7 == 0)) != 0) {
        return;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_88, v1->f0x2ebc_16, v1->f0x2ebe_8);
    v9 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_88))))), 0, 0.5f, v9) == 0) {
        v10 = (struct s_143701cf0_35 *)this->f0x1f0_64;
        if (v10 == NULL) {
            this->vt->vf61(this, this->f0x1f0_64); return;
        }
        v11 = (struct s_143701cf0_36 *)v10->f0xc40_64;
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            this->vt->vf61(this, this->f0x1f0_64); return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x2f3d72ab, __noarg, v9)   == 0) {
            this->vt->vf61(this, this->f0x1f0_64); return;
        }
        v12 = v11->f0x40_f32;
        v13 = f32_unordered(v12, 0.0f);
        if (!f32_lessgreater(v12, 0.0f) && !v13) {
            this->vt->vf61(this, this->f0x1f0_64); return;
        }
    }
    if ((int8_t)v5->f0x15_8 < 0) {
        v14 = (struct s_143701cf0_35 *)this->f0x1f0_64;
        if (v14 != NULL) {
            sub_1422dc2b0(((struct s_14042d0f0_0 *)(v14->f0xc40_64)), this->f0x7a0_32);
            sub_1422dc2f0(((struct s_14042d0f0_0 *)(*(uint64_u *)(this->f0x1f0_64 + 3136))), this->f0x7a4_32); return;
        }
    } else {
        v15 = sub_144e6ea40(a2->f0x9c_32);
        if (v15 == 0) {
            return;
        }
        v16 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v15)));
        if ((uint8_t)sub_140066b50(v16, 0x7456be72) != 0) {
            return;
        }
        v5->f0x552_8 = v5->f0x552_8 & 0xfd;
        v17 = this->f0x980_f32;
        v18 = f32_unordered(v17, 0.0f);
        if (!f32_lessgreater(v17, 0.0f) && !v18) {
            local_78 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_78, local_88);
            local_68 = 0;
            sub_142b01a80(&local_58, v4, v8, &local_68);
            v19 = v_fsub32x4(*(uint128_t *)local_88, local_58);
            v20 = v_fmul32x4(v19, v19);
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            this->f0x980_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32);
        }
        *(uint8_t *)local_88 = 1;
        sub_140264ac0(v16, 0x7456be72, local_88, 5);
    }
    return;
}

__regs_t class_1464d7c70::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2;

    ((uint64_t (*)(FD_ANYARGS))class_146488ca0__vf71)((struct class_146488ca0 *)this, a2, a3,   &v1,   &v2);
    a2->f0x78_32 = 0xb0c4d12b;
    if (a2->f0xb0_8 != 1) {
        return __regs(  v2,   v1);
    }
    a2->f0x1b3_8 = a2->f0x1b3_8 | 1;
    a2->f0xf0_8 = 0;
    return __tailcall(sub_141116a70(((struct class_1464de9c0 *)(this)), 3));
}

int32_t class_1464d7c70__vf78(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v13;
    struct class_1462e6510 *v2;
    struct s_143702070_33 *v4;
    void *v5;
    uint64_t v6;
    struct s_142b017e0_1 *v7;
    uint128_t v8, v9;
    float v10, v11, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct class_1462e6510 *)sub_1437019f0(v1);
    if (v2 == NULL) {
        v3 = 21;
    } else {
        v4 = (struct s_143702070_33 *)sub_144dd7540(v1);
        if (v4 != NULL) {
            v5 = ((char *)((void *)v4)) + 1232;
            v6 = sub_14498f140(((struct s_14000bb80_33 *)(v4->f0x810_64)));
            v7 = (struct s_142b017e0_1 *)sub_140fdfdb0(((struct s_140fdfdb0_0 *)(v5)));
            if (((v7 == NULL) | (v6 == 0)) == 0) {
                local_48 = 0;
                sub_142b01a80(&local_38, v2, v7, &local_48);
                local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_68, &local_58);
                v8 = v_fsub32x4(local_58, local_38);
                v9 = v_fmul32x4(v8, v8);
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                v11 = as_f32(rsqrtss(as_u32(v10)));
                v12 = f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10;
                v13 = -(int32_t)(1.1754944e-38f <= v10);
                if (as_f32(v13 & as_u32(v12)) >= as_f32((uint32_t)sub_143858ee0(((struct s_1400016d0_33 *)(v2))))) {
                    return 5;
                }
            }
        }
        v3 = 1;
    }
    return v3;
}

float class_1464d7c70::vf96(struct s_140001440_32 *a2)
{
    float v1, v3;
    void *v2;
    uint128_t v4;

    v1 = this->f0xb4_f32;
    v2 = (void *)sub_1437019f0(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v4 = VCALL(v2, 66)(v2);
        v3 = as_f32((uint32_t)v4) * 0.5f;
    }
    return v3 + v1;
}

int8_t class_1464d7c70::vf146(struct s_140001440_32 *a2, void *a3, void *a4)
{
    struct s_1437021e0_32 *v1;
    struct s_1437021e0_33 *v2;
    float v3, v5, v6;
    struct s_1437021e0_34 *v4;
    uint128_t v7;

    v1 = (struct s_1437021e0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1437021e0_33 *)sub_14498f140(((struct s_14000bb80_33 *)(v1->f0x810_64)));
    if (v2 == NULL) {
        return 0;
    }
    *(uint32_u *)a3 = 0x3a83126f;
    v3 = v1->f0x7f8_f32;
    if (!(v3 > 0.0f)) {
        *(uint32_u *)a4 = 0x40200000;
        return 1;
    }
    v4 = (struct s_1437021e0_34 *)this->f0x1f0_64;
    if (v4 == NULL) {
        v5 = 0.0f;
        v4 = NULL;
    } else {
        v2 = (struct s_1437021e0_33 *)sub_144fbd2b0(v4);
        v5 = v2->f0x14_f32;
    }
    v6 = (v3 - v5) / *(float_u *)&g_14abbef4c;
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.001f), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), insert128(0x40000000, as_u32(f32_min_x86(2.0f, v6)), 0, 32));
    *(uint32_u *)a3 = v7;
    if (v4 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1422dc2b0)(v4->f0xc40_64, v7,   &v2);
    }
    *(uint32_u *)a4 = 0x40200000;
    return 1;
}

int8_t sub_1437022c0(uint32_t a1)
{
    uint64_t v1, v2;
    uint128_t v3, v4;
    float v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144dd7540(a1);
    if (v1 != 0) {
        v2 = sub_1437019f0(a1);
        if (v2 != 0) {
            local_38 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_38, &local_28);
            v3 = v_fsub32x4(*(uint128_t *)(v1 + 2048), local_28);
            v4 = v_fmul32x4(v3, v3);
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) >= *(float_u *)&g_149e41d28;
        }
    }
    return 0;
}

struct class_1464d8190 *class_1464d8190::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464d8190_vtbl *)((void *)&g_1464d8190));
    return this;
}

int8_t class_1464d8190__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x635d10b7) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_1464d8190__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x635d10b7;
    return a2;
}

int32_t class_1464d8190__vf50(uint64_t a1, void *a2)
{
    uint64_t v1, v3, v6;
    uint32_t v2;
    struct s_1437023c0_33 *v4;
    struct s_1437023c0_34 *v5;
    struct s_1437023c0_35 *v7;

    v1 = *(uint64_u *)a2 + 156;
    v2 = *(uint32_u *)v1;
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 110) & 0x40) != 0 || (*(uint8_t *)(v3 + 250) & 0x40) != 0) {
            return 41;
        }
    }
    v4 = (struct s_1437023c0_33 *)sub_1437019f0(v2);
    if (v4 == NULL) {
        return 299;
    }
    v5 = (struct s_1437023c0_34 *)sub_144dd1230(v4->f0x9c_32);
    if (v5 != NULL) {
        if (v5->f0x44_f32 >= *(float_u *)&g_149e41d38) {
            return 672;
        }
    }
    v6 = sub_144dd7540(v2);
    if (v6 == 0) {
        return 77;
    }
    if (sub_140fdfdb0(((struct s_140fdfdb0_0 *)(v6 + 1232))) == 0) {
        return 33;
    }
    v7 = (struct s_1437023c0_35 *)sub_144eda700(*(uint32_u *)v1);
    if (v7 == NULL) {
        return 1;
    }
    v7->f0x14_8 = v7->f0x14_8 | 0x20;
    return 1;
}

uint64_t class_1464d8190__vf63(uint64_t a1, struct s_143702490_1 *a2)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1;

    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_1 = 1;
        v1 = sub_140264ac0(v2, 0x49cdb8fe, &local_1, 5);
    }
    return v1;
}

uint64_t class_1464d8190::vf71(struct s_1401af510_1 *a2, void *a3)
{
    void *v1;

    v1 = (void *)class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0x78_32 = 0x79657e76;
    if (a2->f0xb0_8 != 1) {
        return (uint64_t)v1;
    }
    a2->f0xf0_8 = 0;
    v1 = (void *)sub_144ef6280(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (__builtin_expect(!!(v1 != NULL && (*(int8_t *)(((char *)(v1)) + 122) < 0 || *(int8_t *)(((char *)(v1)) + 262) <= -1)), 1)) {
        a2->f0xaf_8 = 0;
    }
    return (uint64_t)v1;
}

struct class_1464d8190 *class_1464d8190::ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor(0x86965857, a2, a3);
    this->vt = ((struct class_1464d8190_vtbl *)((void *)&g_1464d8190));
    return this;
}

struct class_1464d8190 *class_1464d8190::ctor_3(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor(0x13839d6f, a2, a3);
    this->vt = ((struct class_1464d8190_vtbl *)((void *)&g_1464d8190));
    return this;
}

struct class_1464d86b0 *class_1464d86b0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x8c8dda6, a2, a3);
    this->vt = ((struct class_1464d86b0_vtbl *)((void *)&g_1464d86b0));
    return this;
}

int32_t class_1464d86b0__vf50(uint64_t a1, void *a2)
{
    struct s_1437025c0_33 *v1;
    struct s_1437025c0_34 *v2;
    uint32_t v3, v5;
    struct s_1437025c0_35 *v4;
    struct s_1437025c0_36 *v6;

    v1 = (struct s_1437025c0_33 *)sub_144dd7510(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        return 33;
    }
    v2 = (struct s_1437025c0_34 *)sub_144e4f2a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 33;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1437025c0_35 *)sub_1401c0190(v3, 0);
    if (v4 == NULL) {
        return 33;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_142060ad0)(v3, 0)   == 0) {
        return 33;
    }
    if ((uint8_t)sub_14388a0e0(v3) == 0) {
        v5 = 33;
    } else if ((uint8_t)sub_14510e7b0(v4->f0x9c_32) == 0) {
        v5 = 33;
    } else {
        v6 = (struct s_1437025c0_36 *)sub_144e4f2e0(v3);
        if (v6 == NULL) {
            v5 = 33;
        } else {
            v5 = ((uint32_t)((uint8_t)sub_1438488b0(v2, ((struct s_141104af0_0 *)(v6->f0xb0_64))) ^ 1) << 5) + 1;
        }
    }
    return v5;
}

uint64_t class_1464d86b0__vf63(uint64_t a1, struct s_143702670_1 *a2)
{
    struct s_143702670_32 *v1;

    v1 = (struct s_143702670_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_143702670_32 *)sub_144e4f2a0(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_143885100(v1->f0x9c_32, 0);
        }
    }
    return (uint64_t)v1;
}

struct class_1464d8bd0 *class_1464d8bd0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x3d2c2c78, a2, a3);
    this->vt = ((struct class_1464d8bd0_vtbl *)((void *)&g_1464d8bd0));
    this->f0x980_32 = 0x1ffff;
    return this;
}

int8_t class_1464d8bd0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x19baba89) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_1464d8bd0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x19baba89;
    return a2;
}

int32_t sub_143702720(struct s_143702720_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v1 = 0;
    } else {
        v1 = ((a1->f0x8c_32 & 0x800) | (a1->f0xdc_32 & 0x20)) != 0;
    }
    return v1;
}

int32_t class_1464d8bd0::vf50(void *a2)
{
    struct class_1462e6510 *v1;
    uint32_t v2, v3;
    struct s_143702760_32 *v4;
    void *v5;

    if (__builtin_expect(!!((uint8_t)sub_140fb3af0() != 0), 0)) {
        return 75;
    }
    v1 = (struct class_1462e6510 *)sub_144fa4640(this->f0x58_32);
    if (v1 == NULL) {
        v2 = 33;
    } else {
        v3 = (uint32_t)sub_141166980(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_1400016d0_33 *)(v1)), 1, this->f0xe0_32 >> 31);
        if (v3 != 1) {
            v2 = v3;
        } else {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
            v5 = (void *)sub_144eda820(v4->f0x9c_32);
            if (v5 == NULL) {
                v2 = 859;
            } else {
                if ((uint8_t)sub_141323450(v5, 8) == 0) {
                    return sub_1416b8ac0(v4, v1, ((char *)((void *)this)) + 2432);
                }
                v2 = 859;
            }
        }
    }
    return v2;
}

void *class_1464d8bd0__vf63(uint64_t a1, struct s_143702810_1 *a2)
{
    uint32_t v1, v3;
    struct s_143702810_32 *v2;
    struct s_141801ff0_0 *v4;
    void *v5, *v6, *v7;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143702810_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_141801ff0_0 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 157);
        if (v4 == NULL) {
            v3 = v1;
        } else {
            sub_141801ff0(v4, 133, 1);
            v3 = a2->f0x9c_32;
        }
    }
    v5 = (void *)sub_144dd7540(v3);
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + 1388;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 0x20;
        v7 = ((char *)(v5)) + 1365;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 8;
    }
    return v5;
}

uint64_t class_1464d8bd0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_143702880_32 *v1;
    struct s_143702880_33 *v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    v2 = (struct s_143702880_33 *)sub_144fa4640(this->f0x58_32);
    a2->f0x16c_8 = 1;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = sub_140101490(v1->f0x9c_32, v2);
    if (v2->f0x30_8 == 2) {
        *(uint64_u *)(((char *)((void *)a2)) + 224) = 0x3fc000003f000000;
        *(uint64_u *)(((char *)((void *)a2)) + 232) = 0x3f00000000000000;
        a2->f0x78_32 = 0x2eb734e0;
        a2->f0x10c_32 = 0x3ecccccd;
        a2->f0xb4_32 = v3;
        a2->f0x1b8_8 = a2->f0x1b8_8 | 0x80;
        a2->f0xaf_8 = 0;
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), &local_58);
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_68);
        v4 = v_fsub32x4(local_58, local_68);
        v5 = sub_1414e4000(v2, v1, 0xffffffff);
        v6 = v_fmul32x4(v4, v4);
        if (as_f32((uint32_t)v5) * as_f32((uint32_t)v5) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            a2->f0xaf_8 = 1;
        }
        this->f0x28_32 = 1;
    }
    v2 = (struct s_143702880_33 *)a2->f0x1b0_64;
    a2->f0x1b0_64 = (uint64_t)v2 | 0x400000;
    if ((this->f0xd3_8 & 4) != 0) {
        v2 = (struct s_143702880_33 *)((uint64_t)v2 | 0x410000);
        a2->f0x1b0_64 = (uint64_t)v2;
    }
    return (uint64_t)v2;
}

struct class_1464d90f0 *class_1464d90f0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xe126c5ba, a2, a3);
    this->vt = ((struct class_1464d90f0_vtbl *)((void *)&g_1464d90f0));
    return this;
}

int8_t class_1464d90f0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x4b604547) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *class_1464d90f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4b604547;
    return a2;
}

uint64_t class_1464d90f0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_143702a20_33 *v1;
    uint8_t v2;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (struct s_143702a20_33 *)sub_144dd7510(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143702a20_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(uint8_t *)(sub_14546c4e0(*(uint64_u *)(((char *)((void *)v1)) + 8)) + 76);
        v1 = (struct s_143702a20_33 *)sub_144eb37f0(((char *)((void *)v1)) + 64);
        if ((v2 & 0x40) != 0 && v1 != NULL) {
            sub_14570ffa0(((struct class_1464de9c0 *)(this)), 50);
            a2->f0x78_32 = 0xb88e65d5;
            this->f0x28_32 = 3;
            a2->f0x1c0_64 = 0xcf1e51de00000001;
            v1 = (struct s_143702a20_33 *)0xcf1e51de00000001;
        }
    }
    return (uint64_t)v1;
}

struct class_1464d9610 *class_1464d9610::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xb9f6d487, a2, a3);
    this->vt = ((struct class_1464d9610_vtbl *)((void *)&g_1464d9610));
    return this;
}

int32_t class_1464d9610::vf50(void *a2)
{
    struct s_141166980_1 *v1;
    struct s_143702af0_32 *v2;
    struct s_143702af0_33 *v3;
    uint128_t v4, v5, v6;
    uint64_t v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_140fb3af0() != 0), 0)) {
        return 75;
    }
    v1 = (struct s_141166980_1 *)sub_144fa4640(this->f0x58_32);
    if (v1 != NULL) {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v3 = (struct s_143702af0_33 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 != NULL && (int8_t)v3->f0x38_8 >= 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf43)(this)   != 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), &local_58);
                local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_78, &local_68);
                v4 = v_fsub32x4(local_58, local_68);
                v5 = sub_1414e4000(v1, v2, 0xffffffff);
                v6 = v_fmul32x4(v4, v4);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > as_f32((uint32_t)v5) * as_f32((uint32_t)v5)) {
                    return 16;
                }
            }
        }
        v7 = sub_144ef6280(v2->f0x9c_32);
        if (v7 != 0) {
            if ((*(uint8_t *)(v7 + 125) & 1) != 0 || (*(uint8_t *)(v7 + 265) & 1) != 0) {
                return 41;
            }
        }
        return sub_141166980(v2, v1, 1, this->f0xe0_32 >> 31);
    }
    return 33;
}

uint64_t class_1464d9610::vf63(struct s_140001440_32 *a2)
{
    struct s_143702c20_32 *v1;
    struct s_141801ff0_0 *v2;
    uint32_t v3, v7, v8;
    uint64_t v4, v5, v9, v11;
    struct s_143702c20_33 *v6;
    void *v10, *v12;

    v1 = (struct s_143702c20_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141801ff0_0 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 157);
        if (v2 != NULL) {
            sub_141801ff0(v2, 156, 1);
        }
    }
    v3 = this->f0x58_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    sub_143330e90(v5);
    v9 = sub_144dd7540(a2->f0x9c_32);
    if (v9 != 0) {
        v10 = (void *)(v9 + 1391);
        *(uint8_t *)v10 = *(uint8_t *)v10 | 0x10;
        v11 = sub_1452dd630(a2->f0x9c_32, 1);
        if ((uint8_t)v11 == 0) {
            v11 = sub_1452dd630(a2->f0x9c_32, 2);
            if ((uint8_t)v11 == 0) {
                return v11;
            }
        }
        v12 = (void *)(v9 + 1365);
        *(uint8_t *)v12 = *(uint8_t *)v12 | 4;
        v9 = v11;
    }
    return v9;
}

uint64_t class_1464d9610::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_140101490_1 *v1;
    struct s_143702d30_33 *v2;
    void *v3, *v13;
    uint128_t v4, v5, v6, v10;
    uint32_t v7, v9, v11, v12, v14;
    struct s_143702d30_34 *v8;
    uint8_t local_ca;
    uint8_t local_c9;
    uint8_t local_c8[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_140101490_1 *)class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    if (__builtin_expect(!!(a2->f0xb0_8 != 1), 0)) {
        a2->f0xaf_8 = 0;
    } else {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
        a2->f0x16c_8 = 1;
        a2->f0xaf_8 = 0;
        a2->f0x171_8 = 1;
        v1 = (struct s_140101490_1 *)sub_140d4def0(this->f0x58_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v3 = ((char *)((void *)this)) + 48;
        v4 = sub_140101490(v2->f0x9c_32, v1);
        *(uint64_u *)(((char *)((void *)a2)) + 224) = 0x3fc000003f000000;
        *(uint64_u *)(((char *)((void *)a2)) + 232) = 0x3f00000000000000;
        a2->f0x10c_32 = 0x3ecccccd;
        a2->f0xb4_32 = v4;
        a2->f0x1b8_8 = a2->f0x1b8_8 | 0x80;
        sub_144fa06a0(((struct s_1401013c0_1 *)(v3)), &local_88);
        local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_a8, &local_98);
        v5 = v_fsub32x4(local_88, local_98);
        v6 = sub_1414e4000(v1, v2, 0xffffffff);
        v7 = v2->f0x9c_32;
        v8 = (struct s_143702d30_34 *)sub_144dd7540(v7);
        if (v8 == NULL) {
            v9 = v7;
        } else {
            local_c9 = 0;
            local_ca = 0;
            sub_14498f160(v8->f0x56c_32, &local_c9, &local_ca);
            if (local_c9 != 0 || local_ca != 0) {
                v9 = v7;
            } else {
                v10 = v_fmul32x4(v5, v5);
                if (!(as_f32((uint32_t)v6) * as_f32((uint32_t)v6) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
                    v9 = v7;
                } else {
                    a2->f0xaf_8 = 1;
                    v9 = v2->f0x9c_32;
                }
            }
        }
        v11 = (uint32_t)sub_14205f420(v9);
        if (v11 != -1) {
            v12 = v11;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)&local_c8[16] = 0;
                *(uint128_t *)local_c8 = 0;
            }
            v12 = (uint32_t)sub_141bab670(v2, v1, 6, 0, 0, ((uint64_t)(local_c8)), 0);
        }
        if ((uint8_t)sub_1413e6420(v2, v1, 0x964c1c45, v12) == 0) {
            v13 = (void *)&g_1464ec06c;
        } else {
            v13 = (uint8_t)sub_143840460(((uint64_t)(v2)), v1, v12, 1) != 0 ? (void *)&g_1464ec06c : (void *)&g_1464ec068;
        }
        v14 = *(uint32_u *)v13;
        if ((uint8_t)sub_1453b65a0(v1, 0) == 0) {
            a2->f0x78_32 = v14;
        } else {
            sub_14059ed00(((struct s_140026270_2 *)(local_68)), v14);
            sub_14059ed00(((struct s_140026270_2 *)(local_78)), 0xbf81da9d);
            a2->f0xb8_64 = ((uint64_t)(sub_140fea6e0(((void *)("~1~~2~")), 2, local_78, local_68)));
        }
        this->f0x28_32 = 1;
        v1 = (struct s_140101490_1 *)a2->f0x1b0_64;
        a2->f0x1b0_64 = (uint64_t)v1 | 0x400000;
        if ((this->f0xd3_8 & 4) != 0) {
            v1 = (struct s_140101490_1 *)((uint64_t)v1 | 0x410000);
            a2->f0x1b0_64 = (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
