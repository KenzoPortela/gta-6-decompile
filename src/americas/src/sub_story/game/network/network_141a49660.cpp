#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a49660.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/scene/scene_140a152a0.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/audio/audio_1458101a0.h"
#include "americas/src/sub_story/game/audio/audio_145810230.h"

int32_t class_1466c1590::vf27(int32_t a2, uint32_t a3)
{
    struct s_141a496a0_1 *v1;

    v1 = (struct s_141a496a0_1 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
    } else {
        if (a2 != 0) {
            return 1;
        }
        if (__builtin_expect(!!(a3 == 1), 1)) {
            return sub_141a496a0(this, v1);
        }
        if (__builtin_expect(!!(a3 != 2), 0)) {
            return 0;
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_141a496a0(struct class_1466c1590 *a1, struct s_141a496a0_1 *a2)
{
    struct s_141a496a0_32 *v1;
    uint32_t v2, v3, v5, v22, v27, v33, v35, v66, v67, v69;
    struct s_14006c4f0_0 *v4;
    uint8_t v6, v8, v23, v25, v26;
    struct s_144ec2da0_0 *v7;
    uint128_t v9, v10, v11, v13, v14, v19, v29, v30, v31, v32, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v64, v65;
    float v12, v15, v16, v17, v18, v62, v63;
    struct s_141a496a0_34 *v20;
    struct s_141a496a0_35 *v21;
    struct s_1454ba180_0 *v24;
    uint64_t v28, v68;
    bool v34;
    struct s_141a496a0_36 *v36;
    uint128_t local_168;
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[104];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141a496a0_32 *)sub_144da0df0(a2->f0x9c_32);
    sub_1402895d0(v1);
    v2 = a1->f0x260_32;
    v3 = a2->f0x9c_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 1) != 0), 0)) {
        v4 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v3);
        if (v4 == NULL) {
            v5 = v3;
            v6 = v2;
        } else {
            *(uint128_u *)&local_f0[80] = 0;
            *(uint64_u *)&local_f0[96] = 0;
            sub_14006be10(v4, ((void *)(&g_146700b7c)), 5, 0, 0, 0, ((uint64_t)(local_f0)));
            v5 = a2->f0x9c_32;
            v6 = a1->f0x260_32;
        }
    } else {
        v5 = v3;
        v6 = v2;
    }
    v7 = (struct s_144ec2da0_0 *)sub_144ec2d10(v5);
    v8 = a2->f0xfa_8;
    if ((uint8_t)((((uint64_t)v7 & 0xffffffffffffff00) | v8) - 7) >= 2 && ((v8 == 2) | ((v6 & 4) == 0)) == 0) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v5))), &local_168);
        v9 = local_168;
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32(rsqrtss((uint32_t)v11));
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(v12 * v12 * as_f32((uint32_t)v11), -0.5f, 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32);
        v14 = sub_144fe3410(v7);
        v15 = v1->f0x68_f32;
        v16 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x4000000040000000, 0x4000000040000000)));
        v17 = v15 * v16;
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < as_f32((uint32_t)v14)), (uint128_t)as_u32(f32_fma(-v16, v15, -0.0f)), (uint128_t)as_u32(f32_min_x86(v17, as_f32((uint32_t)v14 ^ 0x80000000))))) + as_f32((uint32_t)sub_144fe3410(v7));
        sub_145415720(v7, v18);
        a1->f0x269_8 = !(1e-6f > as_f32((uint32_t)sub_144fe3410(v7) & 0x7fffffff));
        v6 = a1->f0x260_32;
    }
    if ((v6 & 8) != 0) {
        v19 = 0x3f800000;
    } else {
        v20 = (struct s_141a496a0_34 *)sub_144e24670(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v20 == NULL) {
            v19 = 0x3f000000;
        } else {
            v19 = v20->f0xcd0_32;
        }
    }
    v21 = (struct s_141a496a0_35 *)a2->f0x20_64;
    if (v21 != NULL && (v21->f0x412_8 & 8) == 0) {
        sub_145415650(v7, 0.0f, 0);
        sub_145299b70(v7, v19, 0);
        sub_145299b00(v7, 1);
        v22 = a1->f0x260_32;
        if (((uint8_t)v22 & 0x20) != 0) {
            v6 = v22;
        } else {
            sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(a2->f0x9c_32))));
            v6 = a1->f0x260_32;
        }
    }
    v23 = a2->f0xfa_8;
    v24 = (struct s_1454ba180_0 *)sub_14515d910(a2->f0x9c_32);
    v25 = (v6 & 0x10) == 0;
    v26 = v25;
    v27 = (uint32_t)v23 - 1;
    if (__builtin_expect(!!(v27 <= 13), 0)) {
        switch ((uint64_t)v27) {
        case 0:
            sub_140a147c0(v7, 0.0f, 0);
            sub_1458101a0(v7, 0.0f, 0);
            sub_140a14850(v7, 0.0f, 0);
            sub_140a152a0(v7, 0.0f);
            v28 = VCALL(a2, 144)(a2, 1);
            v26 = ~(uint8_t)v28 & v25;
            break;
        case 1: case 2: case 3: case 6: case 7: case 11: case 12:
            break;
        case 4:
            if (v7 == NULL) {
                v26 = 0;
            } else {
                *(uint32_u *)local_140 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_140)), 0.0f);
                local_108 = *(uint64_u *)local_140;
                sub_145299a50(v7, 0xfdffbe3000000000, &local_108, 2048, 0);
                *(uint32_u *)local_148 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_148)), 0.0f);
                local_118 = *(uint64_u *)local_148;
                sub_145299a50(v7, 0x3f4bb8cc00000000, &local_118, 2048, 0);
                *(uint32_u *)local_150 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_150)), 0.0f);
                local_128 = *(uint64_u *)local_150;
                sub_145299a50(v7, 0xcb2448c600000000, &local_128, 2048, 0);
                *(uint32_u *)local_158 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_158)), 0.0f);
                local_138 = *(uint64_u *)local_158;
                sub_145299a50(v7, 0xea0151dc00000000, &local_138, 2048, 0);
                v26 = 0;
            }
            break;
        case 5:
            sub_140a147c0(v7, 0.0f, 0);
            sub_1458101a0(v7, 0.0f, 0);
            sub_140a14850(v7, 0.0f, 0);
            if (__builtin_expect(!!(v24 == NULL), 1)) {
                v29 = 0x3f733333;
                sub_140a152a0(v7, v29);
                v26 = 0;
            } else {
                if ((uint8_t)sub_1454ba180(v24) == 0) {
                    v30 = 0x3f733333;
                } else {
                    v30 = 0;
                }
                sub_140a152a0(v7, v30);
                v26 = 0;
            }
            break;
        case 8: case 9: case 10:
            sub_145810230(a2, 0.2f,   ((uint128_t)(&v31)));
            sub_145415650(v7, v31, 0);
            sub_145299b70(v7, 1.0f, 0);
            sub_145415720(v7, 0.0f);
            v32 = sub_144ec2d60(v7);
            v33 = a1->f0x140_32;
            v34 = 0.0f > as_f32((uint32_t)v32);
            if ((uint8_t)v34 != (uint8_t)((v33 >> 10) & 1)) {
                a1->f0x140_32 = ((uint32_t)v34 << 10) | (v33 & 0xfffffbff);
            }
            break;
        case 13:
            sub_145299b70(v7, 0.0f, 0);
            break;
        default:
            __unreachable();
        }
    }
    v35 = a2->f0x9c_32;
    v36 = (struct s_141a496a0_36 *)sub_144dd0a10(v35);
    if (__builtin_expect(!!(v36 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14505a9c0(v35) != 0), 0)) {
            v36->f0x54_32 = 0;
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_168);
            v37 = local_168;
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
            local_168 = v42;
            v43 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v44 = v_shuffle32x4(v_fmul32x4(v42, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > 0.9f), 0)) {
                sub_145810230(a2, 0.0,   ((uint128_t)(&v46)));
            } else {
                v47 = v_shuffle32x4(v43, v43, 0, 1, -1, 4);
                v48 = v_shuffle64x2(v42, v42, 1, 2);
                v49 = v_shuffle32x4(v42, v42, 0, 1, -1, 4);
                v50 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = rsqrtps(v52);
                v54 = v_fcmp_olt32x4(0, v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v47);
                v55 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = rsqrtps(v57);
                v59 = v_fcmp_olt32x4(0, v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v49);
                v60 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7)), v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v_shuffle32x4(v54, v54, 1, 2, 4, 7)));
                v61 = v_shuffle64x2(v60, v60, 1, 2);
                v62 = as_f32((uint32_t)v61) * 1.5707964f;
                v36->f0x74_32 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 < -1.5707964f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, v62)), 0, 32));
                v63 = as_f32((uint32_t)v48) * -0.05f;
                v36->f0x94_32 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v63 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v63)), 0, 32));
                v46 = 0;
            }
            sub_145415650(v7, v46, 0);
        }
    }
    sub_140743850(v1);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_168);
    v64 = local_168;
    v65 = v_fmul32x4(v64, v64);
    if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))))) {
        v66 = 0;
        sub_144ecf9b0();
        return v66;
    }
    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
    if (v26 != 0 && a1->f0x269_8 == 0) {
        if (a1->f0x268_8 == 1) {
            sub_1451ba470(v1);
            v67 = atomic_or32((uint64_t)&v1->f0x14_32, 16);
        }
        a1->f0x268_8 = 1;
    }
    if (__builtin_expect(!!((a1->f0x142_8 & 2) == 0), 0)) {
        if (__builtin_expect(!!(a1->f0x269_8 != 1), 0)) {
            v66 = 1;
            sub_144ecf9b0();
            return v66;
        }
    } else {
        v68 = ((uint64_t)(((char *)(sub_144da0df0(a2->f0x9c_32))) + 20));
        v69 = atomic_and32(v68, 0xfffffff7);
        sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(a2->f0x9c_32))), 1);
    }
    v66 = 0;
    sub_144ecf9b0();
    return v66;
}
