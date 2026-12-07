#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dbb0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402ef680.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bd20.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/system/system_1407654d0.h"
#include "americas/src/sub_story/game/audio/audio_14076d330.h"
#include "americas/src/sub_story/game/peds/peds_14082b720.h"
#include "americas/src/sub_story/game/peds/peds_14082b7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14085eec0.h"
#include "americas/src/sub_story/game/script/script_14085fdb0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e10e0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/task/ai_140fdeab0.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/task/ai_14109fbd0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/task/ai_1449b0690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f9f580.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_1451c3440.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_1453b9a60.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"
#include "americas/src/sub_story/game/physics/physics_1455a35b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_14573bb20.h"
#include "americas/src/sub_story/game/script/script_14573bb70.h"
#include "americas/src/sub_story/game/audio/audio_145c0fb20.h"

int32_t class_1466af610::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14082b720_1 *v1;

    v1 = (struct s_14082b720_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!((int32_t)a2 < 0), 0)) {
        if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
            return 0;
        }
    } else {
        if (a2 == 2) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return sub_1410e12e0(this, v1);
            }
            if (a3 == 0) {
                sub_1410e2b80(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1410e2bc0(this, v1);
            return 0;
        }
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1410e30b0(this, v1);
                return 0;
            }
            if (a3 != 2) {
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_1410e2ec0(this, v1);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_1449b0950(this, v1);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1449b08b0(this, v1);
            return 0;
        case 2:
            return 1;
        case 3:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_1449b0ef0(this, v1);
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1449b0e50(this, v1);
            return 0;
        case 4:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_1449b1180(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449b1150(this, v1);
            return 0;
        case 5:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449b1720(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14499c130(((struct class_1466c1a00 *)(this)));
            return 0;
        case 6:
            if (a3 == 1) {
                return sub_14573bb20(this, v1);
            }
            if (a3 != 2) {
                if (a3 != 0) {
                    return 0;
                }
                sub_14573bb70(this);
                return 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_1410e12e0(struct class_1466af610 *a1, struct s_1410e12e0_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v10, v14, v16;
    struct s_1410e12e0_32 *v2;
    uint16_t v4;
    uint8_t v8;
    struct s_1410e12e0_33 *v9, *v12, *v15;
    struct s_1410e12e0_34 *v11;
    uint64_t v13, v20;
    void *v17, *v19;
    int32_t v18;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((a1->f0x5e0_8 & 1) != 0), 0)) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 514) != 0) {
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
    }
    sub_1410e1b20(a1, a2);
    v2 = (struct s_1410e12e0_32 *)sub_144e24670(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = a1->f0x44c_32;
        v4 = *(uint32_u *)(a1->f0x5b0_64 + 5620);
        if (v3 == 0) {
            sub_14522a010(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 816)));
            v5 = a1->f0x44c_32;
        } else {
            v5 = v3;
        }
        v6 = v2->f0x6ec_32;
        if (v6 == 0) {
            sub_14522a010(((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)));
            v7 = v2->f0x6ec_32;
        } else {
            v7 = v6;
        }
        if (v5 == v7) {
            sub_1402f4040(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 608)), v4);
        }
    }
    v8 = a1->f0x5cc_16;
    if ((v8 & 3) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
    } else {
        if ((v8 & 2) == 0) {
            v9 = (struct s_1410e12e0_33 *)a1->f0x5b0_64;
            v10 = v9->f0x1610_32;
            v11 = (struct s_1410e12e0_34 *)sub_144e24670(a2->f0x9c_32);
            sub_1451b9cb0(((struct s_14000af30_32 *)(((char *)((void *)v11)) + 304)), v9);
            v12 = (struct s_1410e12e0_33 *)a1->f0x5b0_64;
            if (v10 != v12->f0x1610_32) {
                v13 = sub_1410e2c00(a2, v12);
                v12 = (struct s_1410e12e0_33 *)a1->f0x5b0_64;
                if ((uint8_t)v13 != 0) {
                    sub_141004d50(v12, a2);
                    v12 = (struct s_1410e12e0_33 *)a1->f0x5b0_64;
                }
            }
            v14 = *(uint32_u *)(((char *)((void *)v12)) + (int64_t)(int32_t)v12->f0x15f4_32 * 160 + 104);
            sub_1410e2010(a1, a2);
            v15 = (struct s_1410e12e0_33 *)a1->f0x5b0_64;
            v16 = *(uint32_u *)(((char *)((void *)v15)) + (int64_t)(int32_t)v15->f0x15f4_32 * 160 + 104);
            if (__builtin_expect(!!(v14 != v16 && (uint16_t)v16 != 0xffff), 0)) {
                v17 = ((char *)((void *)a1)) + 816;
                v18 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v17)));
                if (v18 >= 1) {
                    v19 = ((char *)((void *)a1)) + 608;
                    v20 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v17)) + (v20 << 3)) == v16) {
                            sub_1402f4040(((struct s_14012eab0_0 *)(v19)), (uint16_t)v20);
                            v11->f0x6e8_16 = v20;
                            break;
                        }
                        v20 = v20 + 1;
                    } while ((uint32_t)v18 != v20);
                }
            }
            sub_1410e1570(a1->f0x140_32, ((struct class_1463cd390 *)(a1->f0x5b0_64)), a2);
        }
        sub_1410e1520(a1, a2);
    }
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_1410e1520(struct class_1466af610 *a1, struct s_1410e1520_1 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_1408e1140(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0), 0)) {
        sub_1451ba470(((struct s_1402895d0_0 *)(sub_144da0df0(a2->f0x9c_32))));
        a1->f0x241_8 = 1;
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_1410e1570(uint32_t a1, struct s_1410e1570_1 *a2, struct s_1410e1570_2 *a3)
{
    struct s_1410e1570_32 *v1;
    struct s_1410e1570_33 *v2;
    uint32_t v3;
    float v4, v12;
    uint64_t v5, v14, v16, v19;
    uint128_t v6, v7, v8, v9, v10, v11, v13, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v44;
    uint8_t v15, v40;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = (struct s_1410e1570_32 *)sub_144dc4490(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1410e1570_33 *)v1->f0x3e80_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x15f4_32;
    v4 = *(float_u *)(((char *)((void *)a2)) + (int64_t)v3 * 160 + 140);
    if (!(v4 > 0.0f)) {
        v2->f0x30c_8 = v2->f0x30c_8 & 0xfd;
        return;
    }
    sub_1410e18c0(((struct s_1400016d0_33 *)(a2)), local_98, (uint32_t)v3);
    v6 = *(uint32_u *)local_98;
    v5 = *(uint128_t *)local_98;
    v7 = *(uint32_u *)&local_98[4];
    v8 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a2)) + 5904), *(uint128_u *)(((char *)((void *)a2)) + 5952));
    VCALL(a3, 138)(a3, &local_a8, (a1 >> 10) & 1);
    v9 = local_a8;
    v10 = local_a8;
    local_c8 = v8;
    local_b8 = v9;
    v11 = sub_1453d2850(&local_c8, local_98, &local_b8);
    v12 = v4 * 3.0f;
    if (!(v12 * v12 > as_f32((uint32_t)v11))) {
        v2->f0x30c_8 = v2->f0x30c_8 & 0xfd;
        return;
    }
    v13 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0));
    v14 = sub_1410e1960(((struct s_1410e1960_0 *)(v2)));
    v15 = v2->f0x30c_8;
    if ((uint8_t)v14 != 0) {
        v16 = (__clobbered_rcx & 0xffffffffffffff00) | (v15 & 0xfd);
    } else {
        v16 = (__clobbered_rcx & 0xffffffffffffff00) | (v15 | 2);
    }
    v17 = v5;
    v18 = v_shuffle64x2(v17, v17, 0, 0);
    v19 = *(uint64_u *)atan2f;
    v2->f0x30c_8 = v16;
    v20 = v_fsub32x4(v8, v_fadd32x4(v13, v10));
    v21 = v_fmul32x4(v20, v20);
    v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = rsqrtps(v23);
    v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), v18);
    v26 = v_fsub32x4(v_fadd32x4(v8, v13), v10);
    v27 = v_fmul32x4(v26, v26);
    v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = rsqrtps(v29);
    v31 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29);
    v32 = v_select32x4(v31, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), v18);
    v33 = ((fn_t)v19)(v16, v25, v31, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
    v34 = v_fadd32x4(v_fcmp_ugt32x4(0, v_shuffle32x4(v25, v32, 5, 1, -1, -1)) & u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v_shuffle32x4(((fn_t)v19)(v_shuffle32x4(v32, v32, 1, 1, 3, 3), v32), v33, 0, 4, 2, 3));
    v35 = v_select32x4(v_fcmp_ole32x4(0, v34), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v36 = v_fadd32x4(v35, v34);
    v37 = fmodf(v36, 6.2831855f);
    v38 = v_fsub32x4(v_shuffle32x4(v37, as_u128(fmodf(v_shuffle32x4(v36, v36, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v35);
    v39 = v_fcmp_ole32x4(v38, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v40 = movemask64x2(v_shuffle32x4(v39, v39, 0, 0, 5, 5));
    if (__builtin_expect(!!((v40 & 2) != 0), 1)) {
        v41 = 0x40490fdb;
    } else {
        v41 = v_shuffle32x4(v38, v38, 1, 1, 3, 3);
    }
    v42 = v_shuffle32x4(v34, v34, 1, 1, 3, 3);
    v43 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v42) + 3.1415927f), v42, v41), v41);
    if (__builtin_expect(!!((v40 & 1) != 0), 0)) {
        v38 = 0x40490fdb;
    }
    v44 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34) + 3.1415927f), v34, v38), v38);
    sub_1410e19c0(((struct s_1405a61b0_35 *)(v2)), v43);
    sub_1410e1a70(((struct s_140437550_32 *)(v2)), v44);
    return;
}

uint64_t sub_1410e18c0(struct s_1410e18c0_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2;
    bool v3;
    uint128_t v4, v5, v6, v7, v8;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f800000;
    v1 = a1->f0x15f0_32;
    if (!(v1 < 2)) {
        v3 = (uint32_t)(v1 - 1) != (uint32_t)a3;
        v2 = (v3 ? (uint64_t)(int32_t)a3 : (uint64_t)(uint32_t)(a3 - 1)) * 160;
        v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + (v3 ? (uint64_t)(int32_t)(a3 + 1) : (uint64_t)(uint32_t)a3) * 160 + 48), *(uint128_u *)(((char *)((void *)a1)) + v2 + 48));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        *(uint128_t *)a2 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    } else {
        v2 = (uint32_t)v1;
    }
    return v2;
}

int8_t sub_1410e1960(struct s_1410e1960_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        v2 = 0;
    } else if (a1->f0xda_8 != 1) {
        v2 = 1;
    } else {
        v3 = 2 - (uint64_t)v1;
        v4 = 1;
        v5 = ((char *)((void *)a1)) + 314;
        for (;;) {
            if (v3 + v4 == 1) {
                v4 = v1;
                break;
            }
            v4 = v4 + 1;
            if (*(uint8_t *)v5 == 0) break;
            v5 = ((char *)(v5)) + 96;
        }
        v2 = v4 < v1;
    }
    return v2;
}

void sub_1410e19c0(struct s_1410e19c0_0 *a1, uint128_t a2)
{
    float v1, v3;
    uint128_t v2, v4;

    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + as_f32((uint32_t)a2), 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    a1->f0x2f8_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a2)), a2, v4), v4);
    return;
}

void sub_1410e1a70(struct s_1410e1a70_0 *a1, uint128_t a2)
{
    float v1, v3;
    uint128_t v2, v4;

    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + as_f32((uint32_t)a2), 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    a1->f0x2fc_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a2)), a2, v4), v4);
    return;
}

void sub_1410e1b20(struct class_1466af610 *a1, struct s_1410e1b20_1 *a2)
{
    uint64_t v1, v9, v13, v14, v26, v30, v32, v35, v36;
    uint8_t v2, v16, v17;
    struct s_1410e1b20_33 *v3, *v20, *v25, *v27, *v37;
    int32_t v4, v29, v31, v34, v38;
    uint32_t v5, v6, v7, v8, v11, v23, v24, v28;
    struct s_1410e1b20_34 *v10;
    struct s_1410e1b20_35 *v12;
    uint128_t v15;
    struct s_1410e1b20_37 *v18;
    void *v19, *v22;
    struct s_1406481d0_0 *v21;
    struct s_1410e1b20_38 *v33;
    uint8_t local_1a8[33];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[104];

    if ((a1->f0x5e0_8 & 0x20) != 0) {
        return;
    }
    v1 = sub_14085f840(a1->f0x1f0_32);
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_1410e1b20_33 *)a1->f0x5b0_64;
        v4 = v3->f0x15f0_32;
        if (v4 >= 1 && ((int32_t)v3->f0x15f4_32 < v4 - 15 || a1->f0x505_8 == 1)) {
            v2 = (uint8_t)(a1->f0x504_8 - 1) < 254;
        }
    }
    if (__builtin_expect(!!(a1->f0x5e8_8 == 1 && (a1->f0x5cc_8 & 2) == 0), 0)) {
        a1->f0x5e8_8 = 0;
        if ((uint8_t)sub_14085f8c0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 608)), 0) != 0) {
            sub_1406e44e0(((struct s_1406e44e0_0 *)(sub_144f855e0(a2->f0x9c_32))));
            sub_1410e3030(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 816)));
            goto L_b11;
        }
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
L_b11:
    if ((a1->f0x5cc_8 & 2) == 0) {
        v6 = a1->f0x5e0_32;
        v5 = a1->f0x140_32;
        v7 = a2->f0x9c_32;
        v8 = (v6 >> 4) & 8;
        v9 = (uint64_t)(((v5 >> 15) & 0x10) | (uint32_t)((uint8_t)(v5 >> 21 << 7) + ((uint64_t)((v5 >> 9) & 1) << 2))) | 0x4103;
        v10 = (struct s_1410e1b20_34 *)sub_144fe39f0(v7);
        if (__builtin_expect(!!(v10 == NULL || (v10->f0x60_8 & 2) == 0), 1)) {
            v11 = v7;
        } else {
            a1->f0x506_8 = a1->f0x506_8 | 4;
            v11 = a2->f0x9c_32;
        }
        v12 = (struct s_1410e1b20_35 *)a2->f0x20_64;
        v13 = (v9 | ((v6 >> 8) & 1 ? 138 : v8)) + ((v12->f0x404_32 << 12) & 0x100000);
        v14 = (uint8_t)sub_1451b1100(v12->f0x5c_32) != 0 ? v13 : v13 + 0x8000000;
        local_178 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_178, &local_148);
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_138);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v11))), &local_158);
        v15 = local_158;
        *(uint128_t *)&local_138[16] = *(uint128_t *)(((char *)((void *)a2)) + 80);
        *(uint128_t *)&local_138[32] = v15;
        *(uint64_u *)&local_138[48] = v14;
        v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v16 == 0), 0)) {
            sub_1455db994();
            v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        } else {
            v17 = v16;
        }
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_138[96] = 0x100000000;
        v18 = (struct s_1410e1b20_37 *)sub_144e24670(a2->f0x9c_32);
        if (v17 == 0) {
            sub_1455db994();
        }
        v19 = ((char *)((void *)a1)) + 608;
        *(uint32_u *)&local_138[56] = v18->f0xe88_32;
        v20 = (struct s_1410e1b20_33 *)a1->f0x5b0_64;
        if (__builtin_expect(!!((int32_t)v20->f0x15f4_32 >= (int32_t)(v20->f0x15f0_32 - 1)), 0)) {
            sub_1410e2e00(((struct s_14012eab0_0 *)(v19)), ((struct s_1410e2e00_1 *)(&local_148)));
        } else {
            *(uint32_u *)&local_138[100] = (int16_t)a1->f0x448_16;
            sub_14057c110(((struct s_14012eab0_0 *)(v19)), ((struct s_14057c110_1 *)(&local_148)));
        }
        a1->f0x5cc_16 = (a1->f0x5cc_32 & 0xfffffffc) | 2;
    }
    if ((uint32_t)sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 608))) != 1) {
        return;
    }
    a1->f0x5cc_8 = a1->f0x5cc_8 & 0xfc;
    v21 = (struct s_1406481d0_0 *)sub_144e24670(a2->f0x9c_32);
    v22 = ((char *)((void *)a1)) + 816;
    sub_1406481d0(v21, ((struct s_14000e2a0_36 *)(v22)));
    if (a1->f0x268_32 == 7) {
        v23 = a1->f0x5e0_32;
        if (__builtin_expect(!!((v23 & 0x180) == 0 && a1->f0x505_8 != 0), 0)) {
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_148);
            v24 = a1->f0x1d4_32;
            v25 = (struct s_1410e1b20_33 *)a1->f0x5b0_64;
            *(uint8_t *)&local_1a8[32] = 0;
            v26 = (uint64_t)&local_148;
        } else {
            v24 = a1->f0x1d4_32;
            v25 = (struct s_1410e1b20_33 *)a1->f0x5b0_64;
            *(uint8_t *)&local_1a8[32] = (uint8_t)v23 >> 7;
            v26 = 0;
        }
        sub_1410e35f0(v25, a2, ((struct s_14000e2a0_36 *)(v22)), v26, *(uint8_t *)&local_1a8[32], v24);
        v27 = (struct s_1410e1b20_33 *)a1->f0x5b0_64;
        if ((int32_t)v27->f0x15f0_32 >= 1) {
            a1->f0x5cc_8 = a1->f0x5cc_8 | 1;
            if ((uint8_t)sub_1410e2c00(a2, v27) != 0) {
                sub_141004d50(((struct class_1463cd390 *)(a1->f0x5b0_64)), a2);
            }
        }
    }
    v28 = a1->f0x5e0_32;
    if (__builtin_expect(!!((int8_t)v28 < 0 || a1->f0x505_8 != 1), 1)) {
        return;
    }
    if (((uint8_t)v28 & 1) == 0) {
        a1->f0x5e0_32 = v28 | 1;
    }
    v29 = a1->f0x68_32;
    if (v29 < 1) {
        return;
    }
    v30 = (int64_t)v29 + 1;
    v31 = 0;
    do {
        v32 = *(uint64_u *)(((char *)((void *)a1)) + (v30 << 3) + 16);
        if (v32 != 0) {
            *(uint64_u *)(local_1a8 + ((int64_t)v31 << 3) + 96) = v32;
            v31 = v31 + 1;
        }
        v30 = v30 - 1;
    } while (v30 > 1);
    if (v31 == 0) {
        return;
    }
    for (;;) {
        v33 = ((struct s_1410e1b20_38 *)(*(ptr_u *)(local_1a8 + ((int64_t)v31 << 3) + 88)));
        if ((v33->f0xd0_32 & 0x7ff) == 514) break;
        v34 = v33->f0x68_32;
        v31 = v31 - 1;
        if (v34 >= 1) {
            v35 = (int64_t)v34 + 1;
            do {
                v36 = *(uint64_u *)(((char *)((void *)v33)) + (v35 << 3) + 16);
                if (v36 != 0) {
                    *(uint64_u *)(local_1a8 + ((int64_t)v31 << 3) + 96) = v36;
                    v31 = v31 + 1;
                }
                v35 = v35 - 1;
            } while (v35 > 1);
        }
        if (__builtin_expect(!!(v31 == 0), 1)) {
            return;
        }
    }
    v37 = (struct s_1410e1b20_33 *)a1->f0x5b0_64;
    v38 = v37->f0x15f0_32;
    if (__builtin_expect(!!(v38 == 0), 0)) {
        VCALL(a2, 138)(a2, &local_148, 0);
    } else {
        local_148 = *(uint128_t *)(((char *)((void *)v37)) + (int64_t)v38 * 160 - 112);
    }
    if (v33->f0x1a0_8 == 0) {
        v33->f0x1a0_8 = 1;
    }
    local_168 = local_148;
    sub_1402f1240(v33, &local_168);
    return;
}

void sub_1410e2010(struct class_1466af610 *a1, struct s_1410e2010_1 *a2)
{
    float v1, v19, v55, v56, v59, v61, v62, v65, v66, v67, v69, v73;
    void *v2, *v29, *v30, *v70, *v82, *v96, *v99;
    uint128_t v3, v4, v6, v9, v10, v23, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v58, v60, v63, v64, v68, v71, v72, v74,
        v83, v84, v92, v97, v100;
    struct s_1410e2010_33 *v5, *v8, *v90, *v94;
    struct s_1410e2010_34 *v7;
    struct s_1410e2010_35 *v11;
    uint32_t v12, v18, v25, v27, v28, v85, v86, v87, v88, v89;
    struct s_1410e2010_36 *v13;
    uint64_t v14, v15, v16, v20, v22, v33, v81, v93, v98, v101, v102;
    struct s_1410e2010_37 *v17;
    struct s_1410e2010_38 *v21;
    struct s_1410e2010_39 *v24;
    struct s_1410e2010_40 *v26;
    uint8_t v75, v77, v78;
    struct s_1410e2010_41 *v76;
    struct s_1410e2010_42 *v79;
    struct s_1410e2010_43 *v80;
    int32_t v91, v95;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint8_t local_2e8[16];
    uint8_t local_2d8[8];
    uint8_t local_2c8[8];
    uint128_t local_2b8;
    uint8_t local_2a8[16];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint128_t local_238;
    uint8_t local_228[305];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x1d4_f32;
    local_2f0 = as_u32(v1);
    if (!(1e-6f > v1)) {
        v2 = ((char *)((void *)a1)) + 1456;
    } else {
        sub_144fe3470(local_228, a2, 0);
        v3 = *(uint128_t *)local_228;
        v4 = v_fmul32x4(v3, v3);
        if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            v5 = (struct s_1410e2010_33 *)a1->f0x5b0_64;
            if (v5->f0x1730_8 != 0) {
                v2 = ((char *)((void *)a1)) + 1456;
                v6 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v5)) + 5904), *(uint128_u *)(((char *)((void *)v5)) + 5952));
                local_2b8 = v6;
                goto L_b15;
            }
        }
        v1 = as_f32(local_2f0);
        v2 = ((char *)((void *)a1)) + 1456;
    }
    v7 = (struct s_1410e2010_34 *)sub_144e24670(a2->f0x9c_32);
    if (v7 != NULL) {
        v1 = v7->f0x10a8_f32;
    }
    VCALL(a2, 138)(a2, &local_c8, 0);
    *(uint128_t *)local_228 = local_c8;
    *(ptr_u *)&local_228[16] = &local_2b8;
    *(ptr_u *)&local_228[24] = &local_2f0;
    *(float_u *)&local_228[32] = v1;
    *(uint16_u *)&local_228[36] = 257;
    *(uint8_t *)&local_228[38] = 0;
    if ((uint8_t)((struct class_1463cd390 *)((struct class_1463cd390 *)*(uint64_u *)v2))->vf14(a2, ((struct s_140bca790_2 *)(local_228))) == 0) {
        v8 = ((struct class_1463cd390 *)(*(ptr_u *)v2));
        if (v8->f0x1730_8 != 1) {
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            local_2b8 = v9;
        } else {
            v10 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v8)) + 5904), *(uint128_u *)(((char *)((void *)v8)) + 5952));
            local_2b8 = v10;
        }
    } else {
        v11 = (struct s_1410e2010_35 *)sub_144e24670(a2->f0x9c_32);
        if (v11 != NULL && (a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
            v11->f0x6e8_16 = *(uint16_u *)(*(uint64_u *)v2 + 5620);
        }
    }
L_b15:
    v12 = a2->f0x9c_32;
    v13 = (struct s_1410e2010_36 *)sub_144eb3750(v12);
    v14 = sub_14505a9f0(v12);
    v15 = sub_144ec4150(v12);
    if (v13 == NULL) {
        v16 = 0;
    } else {
        v17 = (struct s_1410e2010_37 *)sub_144ef6310(v13->f0x9c_32);
        if (v17 == NULL) {
            v16 = 0;
        } else {
            v16 = ((uint64_t)(sub_144fce000(v17->f0x14_32)));
        }
    }
    if (((uint8_t)v15 | ((uint8_t)v14 ^ 1)) != 0 || v16 != 0) {
        v18 = v12;
        v19 = as_f32(local_2f0);
    } else {
        v20 = sub_144f2a400(v12, a2->f0xe8_32);
        v21 = (struct s_1410e2010_38 *)sub_144fe39f0(v12);
        if (v21 == NULL) {
            v22 = 0;
        } else {
            v22 = (__clobbered_r8 & 0xffffffffffffff00) | ((v21->f0x60_8 & 2) >> 1);
        }
        v23 = sub_144fe15b0(a2, (uint8_t)v20, v22, 0, 0, 0);
        v19 = f32_min_x86(as_f32(local_2f0), as_f32((uint32_t)v23));
        local_2f0 = as_u32(v19);
        v18 = a2->f0x9c_32;
    }
    v24 = (struct s_1410e2010_39 *)sub_144e24670(v18);
    v24->f0x10b0_f32 = v19;
    v24->f0x10b8_8 = 1;
    v25 = a1->f0x5b8_32;
    if (v25 != 0x1ffff) {
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v27 = v25 & 0x1ffff;
        v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
        if ((~v28 & v26->f0x30_32) == 0) {
            if ((v28 & 0x7fe0000) == (v25 & 0xfffe0000)) {
                v29 = (void *)v26->f0x0_64;
                if (v29 != NULL) {
                    v30 = ((char *)(v29)) + v27 * v26->f0x8_32;
                    sub_140378370(((struct s_1400016d0_33 *)(v30)), local_228);
                    v31 = *(uint128_t *)local_228;
                    v33 = (a1->f0x140_32 >> 10) & 1;
                    v32 = *(uint128_t *)&a1->f0x540_32;
                    VCALL(a2, 138)(a2, local_2e8, v33);
                    VCALL(a2, 142)(a2, local_2c8, v33);
                    VCALL(a2, 143)(a2, local_2d8, v33);
                    v34 = *(uint128_t *)(((char *)(v30)) + 64);
                    v35 = *(uint128_t *)(((char *)(v30)) + 112);
                    v36 = *(uint128_t *)(((char *)(v30)) + 80);
                    v37 = *(uint128_t *)(((char *)(v30)) + 96);
                    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v39 = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v35);
                    v40 = *(uint128_t *)local_2e8;
                    v41 = v_fsub32x4(v40, v39);
                    v42 = v_shuffle32x4(v_fmul32x4(v41, v34), 0, 0, 1, 2, 7);
                    v43 = v_shuffle32x4(v_fmul32x4(v41, v36), 0, 0, 1, 2, 7);
                    v44 = v_shuffle32x4(v_fmul32x4(v41, v37), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
                    v46 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
                    v47 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7)), v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v31);
                    v48 = (uint32_t)v47;
                    v49 = *(uint64_u *)local_2d8;
                    v50 = v_fsub32x4(v_fmuladd32x4(v37, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v39))), v40);
                    v51 = v_fmul32x4(v50, (uint128_t)*(uint64_u *)local_2c8);
                    sub_144fe3470(&local_d8, ((struct s_1400016d0_33 *)(v30)), 0);
                    v52 = local_d8;
                    v53 = v_fmul32x4(v52, v52);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = as_f32(rsqrtss((uint32_t)v54));
                    v56 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v54)), 0, 32) & insert128(v54, as_u32(f32_fma(f32_fma(-0.5f, v55 * v55 * as_f32((uint32_t)v54), 0.5f), v55, v55) * as_f32((uint32_t)v54)), 0, 32)));
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) > 0.0f)), 0)) {
                        v57 = v_fmul32x4(v50, v49);
                        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        if (f32_max_x86(as_f32((uint32_t)(v58 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v58)) > a1->f0x540_f32) {
                            v59 = f32_min_x86(as_f32(local_2f0), v56) * 0.8f;
                            local_2f0 = as_u32(v59);
                        }
                    } else {
                        v60 = v_fmul32x4(v50, v50);
                        v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                        v62 = as_f32(rsqrtss(as_u32(v61)));
                        v63 = v_fmul32x4(v_shuffle32x4(v31, v32, 5, 1, -1, -1), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                        v64 = v_select32x4(v_fcmp_olt32x4(v63, 0), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63), u128(0x4244000042440000, 0x4244000042440000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v65 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v61), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v62 * v62 * v61, -0.5f, 0.5f), v62, v62) * v61), 0, 32))) - f32_max_x86(as_f32((uint32_t)v64), as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 3, 3)));
                        v66 = f32_min_x86(as_f32(local_2f0), v56);
                        if (!(v65 > 0.0f)) {
                            v67 = v66 * 0.8f;
                            local_2f0 = as_u32(v67);
                        } else {
                            ((uint128_t (*)(FD_ANYARGS))sub_1451afc10)(a2, v66, v65, 1.0f, 0,   &v68);
                            v69 = f32_min_x86(as_f32(local_2f0), as_f32((uint32_t)v68));
                            local_2f0 = as_u32(v69);
                        }
                    }
                }
            }
        }
    }
    v70 = ((char *)((void *)a1)) + 1424;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_t *)v70, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0) {
        local_268 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_268, local_228);
        VCALL(a2, 142)(a2, local_2e8, (a1->f0x140_32 >> 10) & 1);
        v71 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v70, *(uint128_u *)local_228), (uint128_t)*(uint64_u *)local_2e8);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        if (0.0f >= as_f32((uint32_t)v72)) {
            v73 = 0.0f;
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_1451afc10)(a2, 0.0, v72, 1.0f, 0,   &v74);
            v73 = f32_min_x86(as_f32(local_2f0), as_f32((uint32_t)v74));
        }
        local_2f0 = as_u32(v73);
    }
    v75 = a1->f0x506_8;
    if (__builtin_expect(!!((((v75 >> 2) | v75) & 1) == 0), 1)) {
        if ((uint8_t)sub_1455a35b0(a1) != 0) {
            v76 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v77 = v76->f0x8_8;
            if (v77 != 0) {
                v78 = v77;
            } else {
                sub_1455db994();
                v79 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v78 = v79->f0x8_8;
            }
            v80 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint8_t *)local_2d8 = 0;
            local_2ec = 0;
            v81 = v80->f0x1448_64;
            *(uint32_u *)local_2c8 = (uint32_t)-(int32_t)(v81 != 0) | 0xe0;
            if (v78 == 0) {
                sub_1455db994();
                v81 = v80->f0x1448_64;
            }
            if (v81 == 0) {
                local_2ec = 0;
            }
            v82 = ((char *)((void *)a1)) + 816;
            local_278 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_278, local_e8);
            if ((uint8_t)sub_1435ed820(((uint64_t)(local_e8)), ((struct s_14000e2a0_36 *)(v82)), local_2c8, local_2d8, ((uint64_t)(&local_2ec))) == 0 || *(uint8_t *)local_2d8 != 1) {
                a1->f0x506_8 = a1->f0x506_8 | 4;
                goto L_b57;
            }
            local_2f0 = 0;
            if (a1->f0x5e9_8 != 0) goto L_b57;
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_228);
            v83 = *(uint128_t *)local_228;
            v84 = v_fmul32x4(v83, v83);
            if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))))) goto L_b57;
            *(ptr_u *)local_228 = local_2e8;
            *(ptr_u *)local_2e8 = a2;
            *(ptr_u *)&local_228[8] = (void *)sub_1449b2670;
            *(ptr_u *)&local_228[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_228[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_228)));
            a1->f0x5e9_8 = 1;
            goto L_b57;
        }
    }
    if (a1->f0x5e9_8 == 1) {
        *(ptr_u *)local_228 = local_2e8;
        *(ptr_u *)local_2e8 = a2;
        *(ptr_u *)&local_228[8] = (void *)sub_14310f9d0;
        *(ptr_u *)&local_228[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_228[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_228)));
        a1->f0x5e9_8 = 0;
    }
L_b57:
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_228))->ctor();
    *(ptr_u *)local_228 = (void *)&g_146714218;
    *(uint32_u *)&local_228[64] = a1->f0x140_32;
    *(uint128_t *)&local_228[48] = 0;
    *(uint128_u *)&local_228[72] = 0;
    *(uint32_u *)&local_228[88] = 0;
    *(uint32_u *)&local_228[92] = a1->f0x15c_32;
    *(uint32_u *)&local_228[96] = 0;
    *(uint8_t *)&local_228[100] = 0;
    *(uint128_t *)&local_228[112] = 0;
    *(uint128_t *)&local_228[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_228[144] = 0;
    *(uint8_t *)&local_228[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_228[168] = 0;
    *(uint8_t *)&local_228[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_228[208] = 0;
    *(uint128_t *)&local_228[192] = 0;
    *(uint32_u *)&local_228[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_228[216] = 0;
    *(uint8_t *)&local_228[220] = 0;
    *(uint128_t *)&local_228[224] = 0;
    *(uint32_u *)&local_228[240] = a1->f0x1f0_32;
    v85 = a1->f0x1f4_32;
    *(uint32_u *)&local_228[244] = v85;
    *(uint128_t *)&local_228[256] = 0;
    *(uint128_t *)&local_228[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_228[288] = 0;
    *(uint8_t *)&local_228[304] = a1->f0x230_8;
    v86 = a1->f0xd0_32;
    if ((v86 & 0x1fc0000) == 0x80000 || (a1->f0x5e1_8 & 1) != 0) {
        *(uint32_u *)&local_228[240] = 0x1ffff;
        local_298 = 0;
        local_288 = v85;
        if ((uint8_t)sub_144fdb1a0(&local_288, &local_298) == 0) {
            *(uint32_u *)&local_228[244] = 0;
        }
    }
    local_238 = local_2b8;
    sub_1452fe1a0(local_228, &local_238);
    *(uint32_u *)&local_228[212] = local_2f0;
    v87 = *(uint32_u *)&local_228[64];
    if (((uint8_t)v87 & 4) != 0) {
        *(uint32_u *)&local_228[64] = v87 & 0xfffffffb;
    }
    v88 = a1->f0x5e0_32;
    sub_1449b26b0(local_2e8, v88);
    v89 = (int32_t)(v86 << 7) >> 25;
    if (v89 == 2) {
        v90 = ((struct class_1463cd390 *)(*(ptr_u *)v2));
        v91 = v90->f0x15f0_32;
        if ((((int8_t)v88 > -1) & (v91 > 0)) == 1 && a1->f0x505_8 == 1) {
            if (*(uint8_t *)&local_228[160] == 0) {
                *(uint8_t *)&local_228[160] = 1;
            }
            v92 = *(uint128_t *)(((char *)((void *)v90)) + (uint64_t)(uint32_t)(v91 - 1) * 160 + 48);
            v93 = (uint64_t)local_248;
            *(uint128_t *)v93 = v92;
            sub_140647fa0(local_228, ((void *)(v93)));
        }
    } else if (v89 == 4) {
        v94 = ((struct class_1463cd390 *)(*(ptr_u *)v2));
        v95 = v94->f0x15f0_32;
        if (v95 >= 1) {
            v96 = ((char *)((void *)a1)) + 1440;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v96, *(uint128_u *)(((char *)((void *)v94)) + (uint64_t)(uint32_t)(v95 - 1) * 160 + 16))) & 7) == 0) {
                if (*(uint8_t *)&local_228[160] == 0) {
                    *(uint8_t *)&local_228[160] = 1;
                }
                v97 = *(uint128_t *)v96;
                v98 = (uint64_t)local_258;
                *(uint128_t *)v98 = v97;
                sub_140647fa0(local_228, ((void *)(v98)));
            }
        }
    } else if (v89 == 3 && !((v88 >> 14) & 1)) {
        if (*(uint8_t *)&local_228[160] == 0) {
            *(uint8_t *)&local_228[160] = 1;
        }
        v99 = ((char *)((void *)a1)) + 1376;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v99)) & 7) != 0), 0)) {
            v100 = *(uint128_t *)v99;
            v101 = (uint64_t)local_2a8;
            *(uint128_t *)v101 = v100;
            sub_140647fa0(local_228, ((void *)(v101)));
        } else {
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_2a8);
            v102 = (uint64_t)local_2a8;
            sub_140647fa0(local_228, ((void *)(v102)));
        }
    }
    sub_140fdeab0(a1, a2, ((struct s_140fdecc0_1 *)(local_228)), *(uint32_u *)local_2e8, ((uint64_t)(local_2c8)));
    return;
}

void sub_1410e2b80(struct class_1466af610 *a1, struct s_1410e2010_1 *a2)
{
    sub_1410e3380(a2);
    if (__builtin_expect(!!((a1->f0x5cc_8 & 1) == 0), 0)) {
        return;
    }
    sub_1410e2010(a1, a2); return;
}

void sub_1410e2bc0(struct class_1466af610 *a1, void *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1410e3ec0(a2);
    *(uint64_u *)(((char *)((void *)a1)) + 1424) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 1432) = 0x7f7fffff7f7fffff;
    a1->f0x5b8_32 = 0x1ffff;
    sub_144ecf9b0(); return;
}

int32_t sub_1410e2c00(void *a1, struct s_1410e2c00_1 *a2)
{
    uint32_t v1, v2, v5, v7, v15, v17, v19;
    bool v3, v16, v21, v25;
    struct s_1410e2c00_32 *v4;
    int32_t v6, v9, v10, v11, v12;
    struct s_1410076c0_1 *v8;
    uint64_t v13, v14;
    uint64_t v18, v20, v22, v23, v24;
    uint8_t local_48[8];
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_14a01e230;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a01e230, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = (uint32_t)sub_1449b0870((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5);
            if (v6 < 0) {
                v7 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_14a01e230)));
                return v7;
            }
            v8 = (struct s_1410076c0_1 *)(*(uint64_u *)&g_14a01e228 + (uint64_t)(uint32_t)v6 * 9104);
            if (*(uint32_u *)(((char *)((void *)v8)) + 6780) != a2->f0x160c_32) {
                sub_14038bd20(((struct class_1463cd390 *)(((char *)((void *)v8)) + 1136)), ((struct s_1400016d0_33 *)(a2)));
            }
            *(uint8_t *)(((char *)((void *)v8)) + 8848) = 1;
            sub_1410076c0(a2, v8, local_48, &local_3c);
            v9 = *(uint32_u *)local_48;
            if (v9 < 0) {
                v7 = 0;
            } else {
                v10 = a2->f0x15f0_32;
                v11 = local_3c - v9 + 1;
                v12 = v10 < v11 ? v10 : v11;
                if (v12 >= 1) {
                    v13 = (uint64_t)v8 + ((int64_t)v9 << 2) + 8872;
                    v8 = NULL;
                    do {
                        sub_14000dbb0(((struct s_1400016d0_33 *)(a2)), (uint32_t)(uint64_t)v8, *(uint32_u *)(v13 + ((uint64_t)v8 << 2)));
                        v8 = ((struct s_141004d60_1 *)(((char *)((void *)v8)) + 1));
                    } while ((uint32_t)v12 != (uint64_t)v8);
                }
                v7 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a01e230)));
            return v7;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_14a01e230, v1, v1 + 0x10000);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_14a01e240 >> 7) & 0xffffff;
        v18 = *(uint64_u *)&g_14a01e240;
        v19 = v17;
        while (v19 != 0) {
            if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                pause();
                v18 = *(uint64_u *)&g_14a01e240;
            } else {
                v20 = atomic_cas64((uint64_t)&g_14a01e240, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v21 = v18 == v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) goto L_b17;
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_14a01e240;
        do {
            *(uint64_u *)local_48 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_48) {
                if ((uint8_t)sub_140006180(&g_14a01e240, 1, local_48) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_14a01e240, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_48 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}

void sub_1410e2e00(struct s_1410e2e00_0 *a1, struct s_1410e2e00_1 *a2)
{
    struct s_14058af50_0 *v1;

    sub_1402fe410(a1, 1);
    v1 = (struct s_14058af50_0 *)a1->f0x290_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14058af30(v1);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 512) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    *(uint128_t *)(((char *)((void *)a1)) + 544) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 560) = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)(((char *)((void *)a1)) + 576) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    a1->f0x260_64 = a2->f0x40_64 | 0x4000;
    a1->f0x27c_32 = a2->f0x48_32;
    a1->f0x2a2_8 = 1;
    a1->f0x284_32 = a2->f0x70_32;
    sub_14085fdb0(a1); return;
}

void sub_1410e2ec0(struct class_1466af610 *a1, struct s_14109fbd0_1 *a2)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint32_t v4, v7, v8, v9;
    struct s_1410e2ec0_32 *v6;
    uint128_t local_28;

    *(uint64_u *)(((char *)((void *)a1)) + 1360) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 1368) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 1376) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 1384) = 0x7f7fffff7f7fffff;
    sub_14109fbd0(((struct class_1463cd620 *)(((char *)((void *)a1)) + 608)), a2);
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x250_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 2.4414809e-5f, 0.2f) * *(float_u *)&g_14a01b19c;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_28);
    v3 = ((char *)((void *)a1)) + 1392;
    *(uint128_t *)v3 = local_28;
    sub_140378370(a2, ((char *)((void *)a1)) + 1344);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 528))) & 7) == 0) {
        v4 = a1->f0x1f0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && v6->f0x0_64 != 0) goto L_b7;
            }
        }
        v9 = a1->f0x5e0_32;
        if (__builtin_expect(!!((int8_t)v9 > -1), 0)) {
            a1->f0x5e0_32 = v9 | 0x80;
        }
    }
L_b7:
    if (__builtin_expect(!!((~a1->f0x5e0_32 & 0x880) == 0), 0)) {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_28);
        *(uint128_t *)v3 = local_28;
    }
    return;
}

void sub_1410e3030(struct s_1410e3030_0 *a1)
{
    int16_t v1;
    int32_t v2;
    int32_t v3, v5;
    struct s_1410e3030_32 *v4;
    struct s_1410e3030_33 *v6;

    v1 = a1->f0x118_16;
    v2 = (int32_t)v1 + 1;
    if (v1 < 0) {
        v3 = v2;
        sub_144f9f580(a1, v3); return;
    }
    if (v2 < (int32_t)sub_144eb6c10(a1)) {
        v4 = (struct s_1410e3030_32 *)sub_144eb7050(a1, (uint32_t)v2);
        if (v4 != NULL && (v4->f0xc_8 & 0x10) != 0) {
            v5 = (int32_t)v1 + 3;
            v3 = v5;
            sub_144f9f580(a1, v3); return;
        }
    }
    if ((int32_t)sub_144eb6c10(a1) <= v1) {
        v3 = v2;
    } else {
        v6 = (struct s_1410e3030_33 *)sub_144eb7050(a1, (uint32_t)v1);
        if (v6 == NULL) {
            v3 = v2;
        } else {
            v5 = (v6->f0xc_8 & 0x10) == 0 ? v2 : (int32_t)v1 + 2;
            v3 = v5;
        }
    }
    sub_144f9f580(a1, v3); return;
}

void sub_1410e30b0(struct class_1466af610 *a1, struct s_1410e30b0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v17;
    uint16_t v3;
    uint8_t v4;
    uint128_t v7, v8, v12, v13, v14, v15;
    float v9, v10, v11;
    struct s_1410e30b0_32 *v16;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[96];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1410e3310(a2->f0x9c_32, 1);
    v1 = a1->f0x5e0_32;
    if ((v1 >> 18) & 1) {
        sub_140936f40(&local_f8);
        sub_140b84d70(&local_f8, ((struct s_140b84d70_1 *)(local_c8)), 0);
        if (*(uint64_u *)local_c8 != 0) {
            v2 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0();
            return;
        }
        v3 = a1->f0x5e0_32;
    } else {
        v3 = v1;
    }
    if (!((v3 >> 11) & 1)) {
        sub_1410e1b20(a1, a2);
        v4 = a1->f0x5cc_16;
        if ((v4 & 1) != 0) {
            v5 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
            sub_144ecf9b0();
            return;
        }
        if ((v4 & 2) != 0) {
            sub_144ecf9b0();
            return;
        }
    }
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_c8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_c8)) & 7) != 0) {
        if ((a1->f0x5e0_32 >> 8) & 1) {
            v6 = 6;
        } else {
            local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_e8, &local_f8);
            *(uint128_t *)(((char *)((void *)a1)) + 1360) = local_f8;
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_d8);
            v7 = v_fsub32x4(local_d8, local_f8);
            v8 = v_fmul32x4(v7, v7);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)));
            if (v11 > 0.0f) {
                sub_1403781b0(((struct s_1403781b0_0 *)(local_c8)));
                *(uint128_t *)local_c8 = local_f8;
                v12 = v_shuffle32x4(v8, 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = rsqrtps(v14);
                *(uint128_t *)&local_c8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v7);
                *(float_u *)&local_c8[32] = f32_min_x86(v11, 300.0f);
                *(uint8_t *)&local_c8[36] = *(uint8_t *)&local_c8[36] | 8;
                v16 = (struct s_1410e30b0_32 *)sub_144e24670(a2->f0x9c_32);
                if (v16 != NULL) {
                    if ((v16->f0x12_8 & 2) != 0) {
                        *(uint8_t *)&local_c8[40] = *(uint8_t *)&local_c8[40] | 2;
                    }
                }
                *(uint8_t *)&local_c8[44] = 0;
                if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_c8))) != 0) {
                    *(uint128_t *)(((char *)((void *)a1)) + 1376) = *(uint128_t *)&local_c8[80];
                }
                v17 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v17);
                sub_144ecf9b0();
                return;
            }
            v6 = 6;
        }
    } else {
        v6 = 6;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
    sub_144ecf9b0();
    return;
}

void sub_1410e3310(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1410e3310_32 *v2;
    struct s_1410e3310_33 *v3;
    uint8_t v4, v5;

    v1 = sub_144e24670(a1);
    v2 = (struct s_1410e3310_32 *)sub_144dc4490(a1);
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == 0)) != 0), 1)) {
        return;
    }
    v3 = (struct s_1410e3310_33 *)v2->f0x3e80_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30c_8;
    if (__builtin_expect(!!(*(uint8_t *)(v1 + ((uint64_t)a2 ^ 0xe19)) != 1), 0)) {
        v5 = v4 & 0xf7;
    } else {
        v5 = v4 | 8;
    }
    v3->f0x30c_8 = v5;
    return;
}

void sub_1410e3380(void *a1)
{
    uint32_t v1, v2, v5, v6, v7, v10, v11, v13, v14, v19, v21, v23;
    bool v3, v20, v25, v29;
    struct s_1410e3380_32 *v4;
    uint64_t v8, v12, v15, v18;
    void *v9, *v16, *v17;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a01e230;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a01e230, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v5 = *(uint32_u *)&g_14a01e214;
            v6 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
            if (v5 != *(uint32_u *)&g_14a01e210) {
                v8 = v5;
                v9 = *(ptr_u *)&g_14a01e218;
            } else {
                v10 = (v5 > 1 ? v5 >> 1 : 1) + v5;
                v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
                v11 = *(uint32_u *)&g_14a01e214;
                if (v11 != 0) {
                    memcpy(v9, ((void *)(*(uint64_u *)&g_14a01e218)), (uint64_t)v11 << 2);
                }
                v12 = *(uint64_u *)&g_14a01e218;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(ptr_u *)&g_14a01e218 = v9;
                *(uint32_u *)&g_14a01e210 = v10;
                v8 = *(uint32_u *)&g_14a01e214;
            }
            *(uint32_u *)&g_14a01e214 = v8 + 1;
            *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 2)) = (v7 & 0xfffe0000) | v6;
            v13 = *(uint32_u *)&g_14a01e224;
            if (__builtin_expect(!!(v13 == *(uint32_u *)&g_14a01e220), 0)) {
                v14 = v13 >> 1;
                ((void (*)(FD_ANYARGS))sub_145c0fba0)((v13 > 1 ? v14 : 1) + v13, (uint8_t)v14);
                v15 = *(uint32_u *)&g_14a01e224;
            } else {
                v15 = v13;
            }
            v16 = *(ptr_u *)&g_14a01e228;
            *(uint32_u *)&g_14a01e224 = v15 + 1;
            if (v16 != NULL) {
                v17 = ((char *)(v16)) + (uint64_t)(uint32_t)v15 * 9104;
                *(uint64_u *)v17 = 35;
                ((struct class_1463cd390 *)((struct class_1463cd390 *)((uint64_t)v17 + 1136)))->ctor();
                *(uint8_t *)(((char *)(v17)) + 8848) = 1;
                *(uint64_u *)(((char *)(v17)) + 8864) = 35;
                *(uint64_u *)(((char *)(v17)) + 9012) = 10;
                *(uint32_u *)(((char *)(v17)) + 9088) = 0x1ffff;
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a01e230))); return;
        }
        v18 = v1;
        v19 = atomic_cas32((uint64_t)&g_14a01e230, v1, v1 + 0x10000);
        v20 = v1 == v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_14a01e240 >> 7) & 0xffffff;
        v22 = *(uint64_u *)&g_14a01e240;
        v23 = v21;
        while (v23 != 0) {
            if (__builtin_expect(!!(v22 < 4294967296), 0)) {
                pause();
                v22 = *(uint64_u *)&g_14a01e240;
            } else {
                v24 = atomic_cas64((uint64_t)&g_14a01e240, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                v25 = v22 == v24;
                v26 = v25 ? v22 : v24;
                if (v22 == v26) goto L_b17;
                v22 = v26;
            }
            v23 = v23 - 1;
        }
        v27 = *(uint64_u *)&g_14a01e240;
        do {
            local_38 = v27;
            for (; v27 <= 4294967295; v27 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a01e240, 1, &local_38) != 0) goto L_b17;
            }
            v28 = atomic_cas64((uint64_t)&g_14a01e240, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
            v29 = v27 == v28;
            v27 = v29 ? v27 : v28;
        } while (local_38 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}

void sub_1410e35f0(struct s_1410e35f0_0 *a1, void *a2, struct s_1410e35f0_2 *a3, uint64_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v9, v10, v11, v13, v20, v26, v37, v46, v50, v54, v63, v73, v86;
    int32_t v4, v5, v8, v12, v17, v27, v36, v98, v99;
    uint64_t v6, v7, v15, v18, v21, v28, v29, v31, v38, v41, v42, v47, v51, v60, v61, v66, v87;
    void *v14, *v16, *v19, *v32, *v43, *v44, *v45, *v48, *v49, *v57, *v58, *v62, *v64, *v65, *v68, *v79,
        *v100, *v101, *v102;
    uint8_t v22, v23, v25, v39, v55, v56, v69, v70, v71, v72, v74, v77, v78, v82, v83;
    int8_t v24;
    struct s_1410e35f0_2 *v30;
    v256_t v33, v34, v35;
    struct s_1410e35f0_33 *v40;
    struct s_1410e35f0_34 *v52;
    uint16_t v53;
    struct s_1410e35f0_35 *v59;
    uint128_t v67, v88, v89, v90, v91, v92, v93, v94, v95, v96;
    float v75, v76, v80, v81, v84, v85;
    struct s_1451c3440_0 *v97;
    uint8_t local_101;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d4[60];
    uint128_t local_98;

    *(uint64_u *)&local_d4[4] = a4;
    *(ptr_u *)&local_d4[12] = a2;
    v1 = a6;
    local_101 = a5;
    v2 = a3->f0x11c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v2;
    } else {
        sub_14522a010(a3);
        v3 = a3->f0x11c_32;
    }
    a1->f0x1644_32 = v3;
    local_100 = (uint64_t)a3;
    v4 = (uint32_t)sub_144eb6c10(a3);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        ((struct class_1463cd390 *)((struct class_1463cd390 *)a1))->vf15(0, a1->f0x1615_8, (uint64_t)(0));
        a1->f0x15f4_32 = 0;
        return;
    }
    a1->f0x15f8_32 = 0;
    v5 = a1->f0x15f0_32;
    if (v5 < 1) {
        v6 = 0;
    } else {
        v7 = sub_145479a00(a1, *(uint32_u *)local_100, 0, 0);
        if ((uint32_t)v7 == -1) {
            v6 = 0;
        } else {
            v8 = v7 + (uint32_t)v4;
            v9 = v5 < v8 ? v5 : v8;
            v10 = v9 - 1;
            v11 = (uint32_t)v7 - v9;
            if ((uint32_t)v7 >= v9) {
                v12 = v10;
                v13 = v10;
            } else {
                v14 = ((char *)((void *)a1)) + 16;
                v15 = 0;
                v16 = (void *)local_100;
                v12 = v10;
                for (;;) {
                    v17 = v7 + v15;
                    v18 = (int32_t)v15;
                    v19 = ((char *)(v14)) + (int64_t)v17 * 160;
                    v20 = *(uint32_u *)(((char *)(v19)) + 88);
                    v21 = v18 << 3;
                    if (*(uint32_u *)(((char *)(v16)) + v21) != v20) break;
                    v22 = *(uint8_t *)(((char *)(v19)) + 157);
                    v23 = v22 << 4;
                    v24 = v23 == 240 ? (uint32_t)v22 : (uint32_t)v23;
                    if ((uint16_t)v20 == 0xffff) {
                        v25 = 0;
                        v16 = (void *)local_100;
                    } else {
                        v16 = (void *)local_100;
                        v25 = *(uint8_t *)(((char *)(v16)) + v21 + 6);
                    }
                    v12 = (uint32_t)v12 == v10 ? ((uint8_t)(v24 >> 4) == v25 ? v12 : v17) : v12;
                    v26 = (uint32_t)v15 + 1;
                    if (v11 + v26 == 0) {
                        v13 = v10;
                        goto L_b12;
                    }
                    v15 = v26;
                }
                v12 = (uint32_t)v12 == v10 ? v17 : v12;
                v13 = v17;
            }
        L_b12:
            a1->f0x15f8_32 = v7;
            a1->f0x15fc_32 = v13;
            v27 = v12 - (uint32_t)v7;
            if (v12 > (int32_t)v7) {
                v28 = (int32_t)v7;
                v29 = (v28 << 5) + (v28 << 7);
                v30 = ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 104));
                v31 = v12 - v28;
                do {
                    v32 = ((char *)((void *)v30)) + v29;
                    v33 = *(v256_u *)(((char *)(v32)) - 88);
                    v34 = *(v256_u *)(((char *)(v32)) - 56);
                    *(v256_u *)(((char *)((void *)v30)) - 40) = *(v256_u *)(((char *)(v32)) - 40);
                    *(v256_u *)(((char *)((void *)v30)) - 56) = v34;
                    *(v256_u *)(((char *)((void *)v30)) - 88) = v33;
                    *(uint64_u *)(((char *)((void *)v30)) - 8) = *(uint64_u *)(((char *)(v32)) - 8);
                    v30->f0x3f_64 = *(uint64_u *)(((char *)(v32)) + 63);
                    v35 = *(v256_u *)v32;
                    *(v256_u *)(((char *)((void *)v30)) + 32) = *(v256_u *)(((char *)(v32)) + 32);
                    *(v256_u *)v30 = v35;
                    v30 = ((struct s_14000e2a0_36 *)(((char *)((void *)v30)) + 160));
                    v31 = v31 - 1;
                } while (v31 != 0);
            }
            v36 = a1->f0x15f4_32 - (uint32_t)v7;
            a1->f0x15f4_32 = ~(v36 >> 31) & v36;
            v6 = (uint32_t)(~(v27 >> 31) & v27);
        }
    }
    ((struct class_1463cd390 *)((struct class_1463cd390 *)a1))->vf15(0, a1->f0x1615_8, (uint64_t)(0));
    v37 = *(uint32_u *)(*(uint64_u *)&local_d4[12] + 156);
    v38 = sub_144ee7290(v37);
    if (__builtin_expect(!!((uint8_t)v38 == 0), 0)) {
        v39 = 1;
    } else {
        v40 = (struct s_1410e35f0_33 *)sub_144e24670(v37);
        v39 = (v40->f0x12_8 & 1) == 0;
    }
    a1->f0x161b_8 = v39;
    a1->f0x15f0_32 = v6;
    if (__builtin_expect(!!((int32_t)v6 < v4), 1)) {
        v41 = (uint32_t)(v4 - 1);
        v42 = (uint32_t)v6;
        *(uint64_u *)&local_d4[28] = *(uint64_u *)&g_14a9e88c0;
        *(uint64_u *)&local_d4[36] = v41 - 1;
        v43 = (void *)local_100;
        *(uint64_u *)&local_d4[44] = v42 - (uint32_t)v4;
        *(uint64_u *)&local_d4[20] = v42;
        local_f0 = v41;
        v44 = ((char *)(v43)) + (v42 << 3);
        *(uint64_u *)&local_d4[52] = v42 - v41;
        local_f8 = (uint64_t)a1;
        v45 = ((char *)((void *)a1)) + v42 * 160 + 174;
        v46 = 0;
        v47 = 0;
        for (;;) {
            v48 = ((char *)(v45)) - 158;
            local_dc = v46;
            local_e8 = (uint64_t)v48;
            sub_1453b9a60(((struct s_1412c9640_32 *)(v48)));
            v49 = ((char *)(v44)) + (v47 << 3);
            v50 = *(uint32_u *)v49;
            *(uint32_u *)local_d4 = v50;
            v51 = (uint64_t)v50 & 0xffff;
            if (v51 == 0xffff || (uint32_t)v51 > 4799) break;
            v52 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&local_d4[28] + (v51 << 3) + 3120)));
            if (v52 == NULL) break;
            v53 = v52->f0x8_16;
            v54 = v50 >> 16;
            v55 = v53 != 0;
            v56 = v52->f0x48_16 != 0;
            if (v54 >= v53) break;
            if ((v55 | v56) == 0) break;
            v57 = (void *)v52->f0x0_64;
            if (v57 == NULL) break;
            v58 = ((char *)(v57)) + (uint64_t)v54 * 52;
            if (__builtin_expect(!!(*(uint64_u *)&local_d4[52] + v47 == 0), 0)) {
                if (__builtin_expect(!!(local_f0 == 0), 0)) {
                    v59 = NULL;
                    v60 = v53;
                    v61 = 0;
                } else if (*(uint8_t *)(((char *)(v58)) + 44) != 2) {
                    v62 = (void *)local_100;
                    if (__builtin_expect(!!(*(int16_u *)(((char *)(v62)) + (local_f0 << 3) - 4) < 0), 1)) {
                        v59 = NULL;
                        v60 = v53;
                        v61 = 0;
                    } else {
                        v59 = (struct s_1410e35f0_35 *)sub_14509acd0(v62, *(uint64_u *)&local_d4[36]);
                        v60 = v53;
                        v61 = 0;
                    }
                } else {
                    v63 = *(uint32_u *)(local_100 + (local_f0 << 3) - 8);
                    local_e0 = v63;
                    v64 = *(ptr_u *)&local_d4[28];
                    v59 = (struct s_1410e35f0_35 *)sub_1451b67d0(v64, v63, v50);
                    v61 = ((uint64_t)(sub_1451b69f0(v64, local_e0, v50)));
                    v60 = __clobbered_r9;
                }
            } else if (*(int16_u *)(((char *)(v49)) + 4) < 0) {
                v59 = NULL;
                v60 = v53;
                v61 = 0;
            } else {
                v65 = (void *)local_100;
                v66 = *(uint64_u *)&local_d4[20] + v47;
                v59 = (struct s_1410e35f0_35 *)sub_14509acd0(v65, (uint32_t)v66);
                v61 = sub_144eb7050(v65, (uint32_t)(v66 + 1));
                v60 = __clobbered_r9;
            }
            if (v59 == NULL && *(uint8_t *)(((char *)(v58)) + 44) < 3) break;
            a1->f0x15f0_32 = a1->f0x15f0_32 + 1;
            __unknown("unlifted vcvtph2ps",   *(uint32_u *)(((char *)(v58)) + 36),   &v67);
            v68 = ((char *)(v45)) - 66;
            *(uint32_u *)v68 = v67;
            *(uint128_t *)v48 = *(uint128_u *)v58;
            v69 = (*(uint8_t *)(((char *)(v58)) + 12) >> 3) & 2;
            v70 = (*(uint8_t *)v45 & 0xfd) | v69;
            *(uint8_t *)v45 = v70;
            v71 = (v70 & 0xfb) | ((*(uint8_t *)(((char *)(v58)) + 44) > 2) << 2);
            *(uint8_t *)v45 = v71;
            sub_1402ef680(&local_d8, *(uint8_t *)(((char *)(v58)) + 42));
            v72 = local_101;
            *(uint32_u *)(((char *)(v45)) - 6) = local_d8;
            if (v72 == 0) {
                *(uint32_u *)v68 = v1;
            }
            if (v59 == NULL) {
                v73 = 0;
                a1 = (struct s_1410e35f0_0 *)local_f8;
            } else {
                v74 = v59->f0x14_32;
                if ((v74 & 0x20) != 0) {
                    v75 = v59->f0x8_f32;
                    v76 = 0.0f * v75;
                } else {
                    v77 = v59->f0x1a_8;
                    v78 = v59->f0x1b_8;
                    if (v78 == 0) {
                        v75 = v59->f0x8_f32;
                        v76 = f32_fma(-0.5f, (float)(int32_t)(uint32_t)v77, 0.5f) * v75;
                    } else if (v77 == 0) {
                        v75 = v59->f0x8_f32;
                        v76 = v75 * f32_fma(-0.5f, (float)(int32_t)(uint32_t)v78, 0.5f);
                    } else {
                        v75 = v59->f0x8_f32;
                        v76 = (v75 + v59->f0xc_f32) * 0.5f;
                    }
                }
                v79 = ((char *)(v45)) - 38;
                *(float_u *)v79 = v76;
                *(float_u *)(((char *)(v45)) - 34) = v75;
                *(uint8_t *)v45 = (v71 & 0xfe) | ((v74 >> 5) & 1);
                if ((v59->f0x14_8 & 0x20) != 0) {
                    v80 = 0.5f * v59->f0x8_f32;
                    *(float_u *)(((char *)(v45)) - 42) = v80;
                    *(float_u *)(((char *)(v45)) - 46) = v80;
                    if (__builtin_expect(!!(v59->f0x1b_8 != 0), 1)) {
                        v73 = 0;
                        a1 = (struct s_1410e35f0_0 *)local_f8;
                        goto L_b42;
                    }
                } else {
                    v81 = v59->f0x8_f32;
                    v82 = v59->f0x1b_8;
                    v83 = v59->f0x1a_8;
                    if (v82 != 0) {
                        a1 = (struct s_1410e35f0_0 *)local_f8;
                        if (v83 == 0) {
                            v84 = (float)(int32_t)(uint32_t)v82 * 0.5f * v81;
                            *(float_u *)(((char *)(v45)) - 42) = v84;
                            *(float_u *)(((char *)(v45)) - 46) = v84;
                            v73 = 0;
                            goto L_b42;
                        }
                        *(float_u *)(((char *)(v45)) - 46) = f32_fma(0.5f, v59->f0xc_f32, v81 * (float)(int32_t)(uint32_t)v83);
                        *(float_u *)(((char *)(v45)) - 42) = f32_fma(0.5f, v59->f0xc_f32, (float)(int32_t)(uint32_t)v82 * v59->f0x8_f32);
                        v73 = 0;
                        goto L_b42;
                    }
                    v85 = (float)(int32_t)(uint32_t)v83 * 0.5f * v81;
                    *(float_u *)(((char *)(v45)) - 42) = v85;
                    *(float_u *)(((char *)(v45)) - 46) = v85;
                }
                v86 = local_dc;
                if (v86 != 0 && v86 > v59->f0x1a_8) {
                    *(uint32_u *)v79 = *(uint32_u *)(((char *)(v45)) - 198);
                }
                a1 = (struct s_1410e35f0_0 *)local_f8;
                if (v69 != 0) {
                    v73 = 0;
                } else {
                    v73 = v59->f0x1a_8;
                }
            }
        L_b42:
            if (*(uint16_u *)v49 == 0xffff) {
                v87 = 0;
            } else {
                v87 = (v60 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v49)) + 6);
            }
            if (v61 == 0) {
                v46 = v73;
                if (*(uint64_u *)&local_d4[20] + v47 == 0) {
                    v88 = 0;
                } else {
                    v89 = *(uint64_u *)(((char *)(v45)) - 238);
                    v88 = v_shuffle32x4(v89, v89, 0, 1, 4, 4);
                }
            } else {
                v90 = v_fsub32x4(*(uint128_u *)v61, *(uint128_u *)v58);
                v91 = v_shuffle32x4(v90, 0, 0, 1, 6, 3);
                v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = rsqrtps(v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
                v95 = v_fmul32x4(v94, v90);
                v96 = (uint128_t)as_u32(f32_fma((float)(int32_t)(int8_t)v87, *(float_u *)(((char *)(v45)) - 34), *(float_u *)(((char *)(v45)) - 38)));
                v88 = v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v94), v91, u128(0x8000000080000000, 0x8000000080000000)), v95, 0, 0, 5, 4), v95, 2, 0, 4, 5));
                v46 = v73;
            }
            v97 = (struct s_1451c3440_0 *)local_e8;
            local_98 = v88;
            sub_1451c3440(v97, &local_98, local_d4, v87);
            v47 = v47 + 1;
            if (*(uint64_u *)&local_d4[44] + v47 == 0) break;
            v45 = ((char *)(v45)) + 160;
        }
        v6 = a1->f0x15f0_32;
    }
    if (*(uint64_u *)&local_d4[4] != 0) {
        if ((int32_t)v6 > 34) {
            v98 = (uint32_t)v6 - 1;
            v99 = *(int16_u *)(local_100 + 280);
            sub_144ed2800(a1, (uint16_t)(v99 < v98 ? v99 : v98));
            ((struct class_1463cd390 *)((struct class_1463cd390 *)a1))->vf22(((struct s_1400016d0_33 *)(*(uint64_u *)&local_d4[12]))); return;
        }
        a1->f0x15f0_32 = v6 + 1;
        v100 = ((char *)((void *)a1)) + (int64_t)(int32_t)v6 * 160;
        v101 = ((char *)(v100)) + 16;
        sub_1453b9a60(((struct s_1412c9640_32 *)(v101)));
        v102 = *(ptr_u *)&local_d4[4];
        *(uint128_t *)v101 = *(uint128_t *)v102;
        *(uint128_t *)(((char *)(v100)) + 32) = *(uint128_t *)v102;
        *(uint32_u *)(((char *)(v100)) + 108) = v1;
        v6 = a1->f0x15f0_32;
    }
    if ((int32_t)v6 < 2) {
        sub_14038b5b0(a1); return;
    }
    v98 = (uint32_t)v6 - 1;
    v99 = *(int16_u *)(local_100 + 280);
    sub_144ed2800(a1, (uint16_t)(v99 < v98 ? v99 : v98));
    ((struct class_1463cd390 *)((struct class_1463cd390 *)a1))->vf22(((struct s_1400016d0_33 *)(*(uint64_u *)&local_d4[12]))); return;
}

void sub_1410e3ec0(void *a1)
{
    uint32_t v1, v2, v5, v8, v9, v12, v25, v27, v29;
    bool v3, v26, v31, v35;
    struct s_1410e3ec0_32 *v4;
    uint64_t v6, v7, v13, v14, v15, v16, v19, v22, v24;
    void *v10, *v11, *v17, *v18, *v20, *v21, *v23;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a01e230;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 0)) {
            v2 = atomic_cas32((uint64_t)&g_14a01e230, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = sub_1449b0870((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5);
            if ((int32_t)v6 < 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14a01e230))); return;
            }
            v7 = (uint32_t)v6;
            v8 = *(uint32_u *)&g_14a01e214 - 1;
            if (v8 == (uint32_t)v6) {
                v9 = v7;
            } else {
                v10 = *(ptr_u *)&g_14a01e218;
                *(uint32_u *)(((char *)(v10)) + (v7 << 2)) = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v8 << 2));
                v9 = *(uint32_u *)&g_14a01e214 - 1;
            }
            *(uint32_u *)&g_14a01e214 = v9;
            v11 = *(ptr_u *)&g_14a01e228;
            v12 = *(uint32_u *)&g_14a01e224 - 1;
            if (v12 == (uint32_t)v6) {
                v13 = v12;
            } else {
                v14 = v7 * 9104 + (uint64_t)v11;
                v15 = (uint64_t)v12 * 9104 + (uint64_t)v11;
                *(uint64_u *)v14 = 35;
                v16 = *(uint64_u *)v15;
                if ((((uint32_t)v16 > 35) | ((uint32_t)(v16 >> 32) == 0)) == 0) {
                    if (__builtin_expect(!!((uint32_t)(v16 >> 32) > 35), 0)) {
                        *(uint32_u *)v14 = (uint32_t)(v16 >> 32);
                    }
                    memcpy(((void *)(v14 + 16)), ((void *)(v15 + 16)), (uint64_t)(uint32_t)(v16 >> 32) << 5);
                    v16 = *(uint64_u *)v15;
                }
                *(uint64_u *)v14 = v16;
                *(uint64_u *)v15 = 35;
                sub_14038bd20(((struct class_1463cd390 *)(v14 + 1136)), ((struct s_1400016d0_33 *)(v15 + 1136)));
                *(uint8_t *)(v14 + 8848) = *(uint8_t *)(v15 + 8848);
                v17 = (void *)(v14 + 8864);
                *(uint64_u *)v17 = 35;
                v18 = (void *)(v15 + 8864);
                v19 = *(uint64_u *)v18;
                if (__builtin_expect(!!((((uint32_t)v19 > 35) | ((uint32_t)(v19 >> 32) == 0)) == 0), 0)) {
                    if ((uint32_t)(v19 >> 32) > 35) {
                        *(uint32_u *)v17 = (uint32_t)(v19 >> 32);
                    }
                    memcpy(((void *)(v14 + 8872)), ((void *)(v15 + 8872)), (uint64_t)(uint32_t)(v19 >> 32) << 2);
                    v19 = *(uint64_u *)v18;
                }
                *(uint64_u *)v17 = v19;
                *(uint64_u *)v18 = 35;
                v20 = (void *)(v14 + 9012);
                *(uint64_u *)v20 = 10;
                v21 = (void *)(v15 + 9012);
                v22 = *(uint64_u *)v21;
                if ((((uint32_t)v22 > 10) | ((uint32_t)(v22 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v22 >> 32) > 10) {
                        *(uint32_u *)v20 = (uint32_t)(v22 >> 32);
                    }
                    memcpy(((void *)(v14 + 9020)), ((void *)(v15 + 9020)), (uint64_t)(uint32_t)(v22 >> 32) << 2);
                    v22 = *(uint64_u *)v21;
                }
                *(uint64_u *)v20 = v22;
                *(uint64_u *)v21 = 10;
                *(uint32_u *)(v14 + 9088) = *(uint32_u *)(v15 + 9088);
                *(uint128_t *)(v14 + 9072) = *(uint128_t *)(v15 + 9072);
                v6 = *(uint32_u *)&g_14a01e224 - 1;
                v13 = v6;
                v11 = *(ptr_u *)&g_14a01e228;
            }
            *(uint32_u *)&g_14a01e224 = v6;
            v23 = ((char *)(v11)) + v13 * 9104;
            *(uint64_u *)(((char *)(v23)) + 9012) = 10;
            *(uint64_u *)(((char *)(v23)) + 8864) = 35;
            *(uint64_u *)v23 = 35;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a01e230))); return;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_14a01e230, v1, v1 + 0x10000);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14a01e240 >> 7) & 0xffffff;
        v28 = *(uint64_u *)&g_14a01e240;
        v29 = v27;
        while (v29 != 0) {
            if (__builtin_expect(!!(v28 < 4294967296), 0)) {
                pause();
                v28 = *(uint64_u *)&g_14a01e240;
            } else {
                v30 = atomic_cas64((uint64_t)&g_14a01e240, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                v31 = v28 == v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b17;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = *(uint64_u *)&g_14a01e240;
        do {
            local_38 = v33;
            for (; v33 <= 4294967295; v33 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a01e240, 1, &local_38) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_14a01e240, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_38 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}
