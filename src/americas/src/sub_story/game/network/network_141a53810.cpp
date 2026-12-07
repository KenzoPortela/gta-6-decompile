#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1402fe6e0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/physics/physics_1414f08c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416902e0.h"
#include "americas/src/sub_story/game/control/control_141973fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_141981a80.h"
#include "americas/src/sub_story/game/system/system_141e23400.h"
#include "americas/src/sub_story/game/audio/audio_1420f2d90.h"
#include "americas/src/sub_story/game/scene/scene_142133a80.h"
#include "americas/src/sub_story/game/scene/scene_142133d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143121050.h"
#include "americas/src/sub_story/game/task/ai_143c7bbe0.h"
#include "americas/src/sub_story/game/physics/physics_144456560.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_145168ba0.h"
#include "americas/src/sub_story/game/audio/audio_1451a4ca0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_1451c2a40.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"
#include "americas/src/sub_story/game/animation/animation_145541010.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145811df0.h"
#include "americas/src/sub_story/game/network/network_145811e20.h"
#include "americas/src/sub_story/game/network/network_145812040.h"
#include "americas/src/sub_story/game/network/network_145812240.h"

int32_t class_1466a92e0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_141a53810_32 *v1;
    uint32_t v2;

    v1 = (struct s_141a53810_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 == 1) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_141a539a0(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_141a53e90((uint8_t)this->f0x310_16, v1->f0x9c_32);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141a53ec0(this, v1);
            return 0;
        }
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_141a54860(this, v1);
            }
            break;
        case 1:
            return 1;
        case 2:
            if (a3 == 2) {
                sub_14104a750(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_144997760(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144997750(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_14104a750(v1->f0x9c_32);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1449987a0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144998470(this, v1);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_1449983e0(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144997d40(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144997cd0(this, v1);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_145811df0((uint8_t)this->f0x310_16, v1->f0x9c_32);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_141a56670(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145812240(this, v1);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_141a539a0(struct class_1466a92e0 *a1, struct s_141a539a0_1 *a2)
{
    uint64_t v1, v3, v4, v26, v31, v39;
    bool v2, v14, v34;
    float v5, v8, v10, v12, v13, v18, v20, v21, v22, v24, v32;
    uint128_t v6, v7, v9, v11, v15, v16, v17, v19, v23, v25, v33, v36, v37, v38;
    uint32_t v27, v29;
    struct s_141a539a0_32 *v28;
    struct s_144ec2da0_0 *v30;
    struct s_141a539a0_33 *v35;
    uint32_t local_104;
    uint8_t local_100[4];
    uint32_t local_fc;
    uint8_t local_f8[29];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x312_8 & 8) != 0) {
        v1 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    } else {
        v2 = a1->f0x2a0_32 > 1;
        if (((0.35f > a1->f0xd4_f32) | v2) == 1) {
            if ((uint8_t)sub_141a553a0(a1, a2, local_f8, v2) != 0) {
                a1->f0x312_8 = (*(uint8_t *)local_f8 << 1) | (a1->f0x312_8 & 0xfd);
                v3 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                sub_144ecf9b0();
                return;
            }
        }
        v4 = (a1->f0x140_32 >> 10) & 1;
        VCALL(a2, 142)(a2, local_98, v4);
        v5 = *(float_u *)&local_98[4];
        v6 = atan2f(v5, *(uint32_u *)local_98);
        v7 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v5) & 0x40c90fdb;
        v8 = as_f32((uint32_t)v7) + as_f32((uint32_t)v6);
        v9 = insert128(v7, as_u32(v8), 0, 32);
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v8, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        v13 = a1->f0x3e0_f32;
        v14 = f32_unordered(v13, 3.4028235e38f);
        v15 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
        v16 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v8), v9, v15), v15);
        if (f32_lessgreater(v13, 3.4028235e38f) || v14) {
            v17 = (uint128_t)as_u32(v13);
        } else {
            VCALL(a2, 138)(a2, local_f8, v4);
            v18 = a1->f0x214_f32 - *(float_u *)&local_f8[4];
            v19 = atan2f(v18, a1->f0x210_f32 - *(float_u *)local_f8);
            v20 = as_f32((uint32_t)v19) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v18) & 0x40c90fdb);
            v17 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v20), insert128(v19, as_u32(v20), 0, 32), insert128(v19, as_u32(v20 + 6.2831855f), 0, 32)), insert128(v19, as_u32(v20 + -6.2831855f), 0, 32));
        }
        local_104 = a1->f0x1d4_32;
        v21 = as_f32((uint32_t)v17) - as_f32((uint32_t)v16);
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v23 = fmodf(v22 + v21, 6.2831855f);
        v24 = as_f32((uint32_t)v23) - v22;
        v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
        local_fc = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v25)), v25, insert128(v25, as_u32(as_f32((uint32_t)v25) + 6.2831855f), 0, 32)), insert128(v25, as_u32(as_f32((uint32_t)v25) + -6.2831855f), 0, 32));
        if ((uint8_t)sub_144999ac0(a1, a2, v17, v16, ((uint64_t)(&local_fc)), ((uint64_t)(&local_104))) == 0) {
            v26 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v26);
        } else {
            v27 = a2->f0x9c_32;
            v28 = (struct s_141a539a0_32 *)sub_144e24670(v27);
            if (v28 == NULL) {
                v29 = v27;
            } else {
                v28->f0x10b4_32 = local_104;
                v28->f0x10b9_8 = 1;
                v29 = a2->f0x9c_32;
            }
            v30 = (struct s_144ec2da0_0 *)sub_144ec2d10(v29);
            if (__builtin_expect(!!((a1->f0x310_8 & 0x40) != 0), 0)) {
                *(uint32_u *)&local_f8[24] = 0;
                *(uint64_u *)&local_f8[16] = 0;
                *(uint64_u *)local_f8 = 0x3e4ccccd3e4ccccd;
                *(uint64_u *)&local_f8[8] = 0x3f00000000000000;
                *(uint8_t *)&local_f8[28] = 1;
                sub_1410488a0(((struct s_140647fe0_0 *)(((char *)((void *)v30)) + 120)), local_f8);
            }
            if ((a1->f0x143_8 & 8) == 0) {
                v31 = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
            } else {
                v31 = sub_1408ed6f0(((struct s_1408ed6f0_0 *)(sub_144e24670(a2->f0x9c_32) + 3272)));
            }
            v32 = as_f32(local_104);
            v33 = local_fc;
            *(uint128_t *)local_f8 = 0;
            *(uint32_u *)&local_f8[16] = 0;
            *(uint8_t *)&local_f8[20] = 1;
            sub_1454155c0(a2, local_f8, v33, v32, (uint8_t)v31, 1, 1);
            sub_145415720(v30, *(uint32_u *)local_f8);
            sub_145415650(v30, *(uint32_u *)&local_f8[12], 0);
            sub_145299b70(v30, *(uint32_u *)&local_f8[16], 0);
            sub_145299b00(v30, *(uint8_t *)&local_f8[20]);
            v34 = f32_unordered(v32, 0.0f);
            if (!f32_lessgreater(v32, 0.0f) && !v34) {
                sub_145299b70(v30, 1.0f, 0);
            }
            if ((uint8_t)sub_1451a55f0(a2) == 0) {
                v35 = (struct s_141a539a0_33 *)sub_144edc640(a2->f0x9c_32);
                if (v35 != NULL) {
                    if ((uint32_t)sub_144edc6b0(v35->f0x1c_32, v35->f0x20_32) < 1000) {
                        sub_142133d90(a1, a2);
                        sub_144ecf9b0();
                        return;
                    }
                }
                sub_141e23760(a1, a2, &local_d8, local_100);
                local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_c8, &local_a8);
                v36 = v_fsub32x4(local_a8, local_d8);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                if (!(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))))) {
                    sub_142133d90(a1, a2);
                } else {
                    local_b8 = local_d8;
                    sub_141e23680(a2, &local_b8, __noarg, __noarg);
                    sub_142133d90(a1, a2);
                }
            } else if ((uint8_t)sub_141e23400(a1, a2) == 0) {
                sub_142133d90(a1, a2);
            } else {
                v39 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v39);
            }
        }
    }
    sub_144ecf9b0();
    return;
}

__regs_t sub_141a53e90(uint8_t a1, uint32_t a2)
{
    void *rax;
    uint128_t xmm0;

    if (__builtin_expect(!!((a1 & 0x40) != 0), 0)) {
        rax = (void *)sub_144ec2d10(a2);
        if (rax != NULL) {
            return __tailcall(sub_140647fe0(((struct s_140647fe0_0 *)(((char *)(rax)) + 120))));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_141a53ec0(struct class_1466a92e0 *a1, struct s_141a53ec0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v13;
    uint16_t v4;
    struct s_141a53ec0_34 *v5;
    struct s_141a53ec0_35 *v6;
    uint32_t v7, v9, v10;
    struct s_141a53ec0_32 *v8;
    uint128_t v11, v12, v14, v15;
    uint8_t local_98[21];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = ((char *)((void *)a2)) + 112;
    local_68 = *(uint128_t *)v1;
    sub_144dc3790(&local_68, local_98);
    v2 = ((char *)((void *)a1)) + 640;
    *(uint128_t *)v2 = *(uint128_t *)local_98;
    v3 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v3 != 0) {
        *(uint128_t *)(v3 + 5472) = *(uint128_t *)v2;
    }
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint8_t *)&local_98[20] = 1;
    sub_141a54160(((struct s_1406492d0_0 *)(a1->f0x308_64)), a2, 0.0, ((uint64_t)(local_98)), 0);
    v4 = a1->f0x310_16;
    if (((uint8_t)v4 & 4) == 0) {
        if ((a1->f0x312_8 & 0x10) != 0) {
            v5 = (struct s_141a53ec0_34 *)sub_144eb3750(a2->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_141a53ec0_35 *)sub_144dd79f0(v5->f0x9c_32);
                if (v6 != NULL && (v6->f0x10_8 & 2) == 0) {
                    a1->f0x310_16 = v4 | 4;
                }
            }
            local_78 = *(uint128_t *)v1;
            sub_144dc3790(&local_78, local_38);
            if (sub_141690840(local_38) == 0) {
                a1->f0x310_8 = a1->f0x310_8 | 4;
            }
        }
        v7 = a2->f0x9c_32;
        v8 = (struct s_141a53ec0_32 *)sub_144e24670(v7);
        v9 = (uint32_t)sub_144e2a3b0(v7);
        if ((uint8_t)sub_144e24590(v7) != 0 && v9 == 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 107))(a2)   != 0) {
                a1->f0x311_8 = a1->f0x311_8 | 1;
                goto L_b20;
            }
        }
        if ((uint8_t)sub_141a544b0(a2, ((struct s_14000e2a0_36 *)(a1->f0x308_64 + 4)), 3.4028235e38f) == 0) {
            a1->f0x311_8 = a1->f0x311_8 | 1;
        } else if (v8 != NULL) {
            if ((uint8_t)sub_140072c40(((char *)((void *)v8)) + 4288, 0.0f) == 0) {
                a1->f0x311_8 = a1->f0x311_8 | 1;
            } else if (*(int32_u *)(v8->f0x700_64 + 5616) < 1) {
                a1->f0x311_8 = a1->f0x311_8 | 1;
            } else if ((v8->f0x19_8 & 2) != 0) {
                a1->f0x311_8 = a1->f0x311_8 | 1;
            }
        }
    }
L_b20:
    v10 = a1->f0x300_32;
    if (__builtin_expect(!!(v10 == 0), 1)) {
        return;
    }
    if (v10 != 1) {
        a1->f0x312_8 = a1->f0x312_8 & 0xfd;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_58);
        v11 = v_shuffle32x4(v_fmul32x4(local_58, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = (uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) == 0.0f) * 3 + 2;
    } else {
        a1->f0x312_8 = a1->f0x312_8 | 2;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_48);
        v14 = v_shuffle32x4(v_fmul32x4(local_48, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v13 = (uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) == 0.0f) * 3 + 1;
    }
    sub_141981a80(a1, v13);
    return;
}

int32_t sub_141a54160(struct s_141a54160_0 *a1, struct s_141a54160_1 *a2, uint128_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint32_t v1, v2, v5, v6, v9, v21;
    uint64_t v3, v10, v16;
    struct s_141a54160_33 *v4;
    uint8_t v7;
    struct s_141a54160_32 *v8;
    int32_t v11, v12;
    void *v13;
    uint128_t v14, v17, v19, v20, v23;
    float v15, v18, v22;
    uint32_t local_fc;
    uint8_t local_f8[8];
    uint8_t local_e8[8];
    uint8_t local_d8[8];
    uint128_t local_c8;
    uint8_t local_b8[39];

    v1 = (rbp & 0xffffffffffffff00) | a5;
    if (__builtin_expect(!!(a1->f0x134_8 == 1), 0)) {
        v2 = a1->f0x0_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        if ((uint32_t)v3 * v4->f0x8_32 + v4->f0x0_64 == (uint64_t)a2) goto L_b2;
                    }
                }
            }
        }
    }
    sub_14064c4e0(a1);
    v7 = a2->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    ((uint128_t (*)(FD_ANYARGS))sub_14038b5b0)(((char *)((void *)a1)) + 352, 0);
L_b2:
    v10 = sub_1406492d0(a1, v1, 0);
    v11 = a1->f0x1750_32;
    if (((v11 < 1) | (uint8_t)v10) == 1) {
        if ((uint8_t)sub_144eb5740(a1->f0x4_16, a1->f0xc_16) == 0) {
            v12 = v11;
        } else {
            ((struct class_1463cd510 *)((struct class_1463cd510 *)((uint64_t)a1 + 352)))->vf6(a2, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)), 0);
            v12 = a1->f0x1750_32;
        }
        if (v12 < 1) {
            return 0;
        }
    }
    v13 = ((char *)((void *)a1)) + 352;
    VCALL(a2, 138)(a2, &local_c8, 0);
    v14 = local_c8;
    local_fc = a3;
    *(uint128_t *)local_b8 = v14;
    *(ptr_u *)&local_b8[16] = local_f8;
    *(ptr_u *)&local_b8[24] = &local_fc;
    *(uint32_u *)&local_b8[32] = a3;
    *(uint16_u *)&local_b8[36] = 257;
    *(uint8_t *)&local_b8[38] = 0;
    if ((uint8_t)((struct class_1463cd510 *)((struct class_1463cd510 *)v13))->vf14(a2, ((struct s_1402fc890_2 *)(local_b8))) == 0) {
        return 0;
    }
    VCALL(a2, 142)(a2, local_d8, 0);
    VCALL(a2, 137)(a2, local_e8, 0);
    v15 = *(float_u *)&local_f8[4] - *(float_u *)&local_e8[4];
    v16 = *(uint64_u *)atan2f;
    v17 = ((fn_t)v16)(v15, *(float_u *)local_f8 - *(float_u *)local_e8);
    v18 = *(float_u *)&local_d8[4];
    v19 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v15) & 0x40c90fdb;
    v20 = ((fn_t)v16)(v18, *(uint32_u *)local_d8);
    v21 = ((uint64_t)local_d8 & 0xffffffffffffff00) | 1;
    v22 = as_f32((uint32_t)v19) + as_f32((uint32_t)v17) - as_f32((uint32_t)v20) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
    v23 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v22 <= 3.1415927f), 0, 32), insert128(v19, as_u32(v22), 0, 32), insert128(v19, as_u32(v22 + -6.2831855f), 0, 32));
    sub_1454155c0(a2, ((void *)(a4)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v23) + 3.1415927f), v23, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v23)), 0, 32)), a3, 1, 1, 1);
    return v21;
}

uint64_t class_1463cd510::vf6(void *a2, struct s_14000e2a0_36 *a3, uint8_t a4)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_1451c2a40)(this, a2, a3, a4, 1, 1, 0,   &v1);
    return v1;
}

int32_t sub_141a544b0(struct s_141a544b0_0 *a1, struct s_141a544b0_1 *a2, uint128_t a3)
{
    uint64_t rbx;
    uint64_t v1, v8, v23;
    float v2, v3, v5, v16, v17, v18, v21;
    struct s_141a544b0_35 *v4;
    uint128_t v6, v7, v11, v13, v14, v20, v22, v24, v25, v26;
    void *v9;
    uint32_t v10;
    uint16_t v12;
    struct s_145541010_0 *v15;
    struct s_141a544b0_34 *v19;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_15c[4];
    uint8_t local_158[16];
    uint8_t local_148[112];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    sub_144fe3370(a1, local_15c, &local_160, 1);
    v2 = as_f32(local_160);
    v3 = v2 + as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) == 3.4028235e38f), 0, 32), insert128(0x3fc00000, as_u32(f32_min_x86(1.5f, v2 * 0.35f)), 0, 32), a3));
    if (__builtin_expect(!!((uint8_t)sub_144ee7100(a1) != 0), 0)) {
        local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_d8, local_78);
        v4 = (struct s_141a544b0_35 *)sub_141690840(local_78);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = -1.0f;
        } else {
            v6 = v_sitof32x4(v_zext8to32x4(v4->f0x8_32));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v7) * 0.25f;
        }
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(v5 >= v3);
    } else {
        v8 = sub_144e24670(a1->f0x9c_32);
        if (v8 == 0) {
            return v1;
        }
        v9 = (void *)(v8 + 4288);
        if ((uint8_t)sub_140072c40(v9, v2) == 0) {
            return v1;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_1403781b0(((struct s_1403781b0_0 *)(local_148)));
        local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_c8, local_148);
        *(uint128_t *)&local_148[16] = *(uint128_t *)(((char *)((void *)a1)) + 64);
        if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) != 0) {
            v10 = a2->f0x118_32;
            if ((uint8_t)sub_140272770(a2, (uint32_t)(uint16_t)((int16_t)v10 > 1 ? v10 : 1) - 1, local_158) != 0) {
                v11 = *(uint128_t *)local_158;
                *(uint128_t *)&local_148[16] = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), 0x3f800000));
            }
        }
        *(uint64_u *)&local_148[32] = 0x1742200000;
        *(uint8_t *)&local_148[44] = 1;
        *(uint8_t *)&local_148[48] = 1;
        *(uint32_u *)&local_148[68] = (uint32_t)sub_140378100(a1);
        if (!((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_148))) == 0)) {
            v25 = v_fsub32x4(*(uint128_t *)&local_148[80], *(uint128_u *)&local_148[96]);
            v26 = v_fmul32x4(v25, v25);
            v1 = ((uint64_t)local_148 & 0xffffffffffffff00) | (uint8_t)!(v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
        } else {
            v12 = *(uint16_u *)&local_148[72];
            if (__builtin_expect(!!(v12 != 0xffff || *(uint16_u *)&local_148[76] != 0xffff), 0)) {
                v13 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)(local_148 + ((uint32_t)(v12 == 0xffff) << 4) + 80));
                v1 = ((uint64_t)local_148 & 0xffffffffffffff00) | 1;
                v14 = v_fmul32x4(v13, v13);
                if (!(v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
                    return v1;
                }
            } else {
                v1 = (uint64_t)local_148;
            }
            v15 = (struct s_145541010_0 *)sub_1451ba7f0(a2);
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if (v15 == NULL) {
                return v1;
            }
            sub_145541010(v15, local_158, &local_164, 1);
            v16 = *(float_u *)local_158;
            v17 = as_f32(local_164);
            v18 = v17 + v16;
            if (v18 >= v3) {
                return v1;
            }
            v19 = (struct s_141a544b0_34 *)sub_1451ba5a0(a2);
            if (__builtin_expect(!!(v19 == NULL), 1)) {
                return 0;
            }
            v20 = *(uint128_u *)v19;
            v21 = v3 - v18;
            if (__builtin_expect(!!(((uint32_t)v19->f0x2b_8 | 2) == 7), 0)) {
                local_98 = v20;
                v22 = *(uint128_t *)&local_148[16];
                local_88 = v22;
                v23 = sub_14499b460(a1, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), v16, v17, v21);
            } else {
                v24 = *(uint128_t *)&local_148[16];
                local_b8 = v20;
                local_a8 = v24;
                v23 = sub_145812040(a1, &local_b8, &local_a8, v16, v17, v21);
            }
            if ((uint8_t)v23 != 0) {
                return v1;
            }
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_141a54860(struct class_1466a92e0 *a1, struct s_141a54860_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v10, v27, v38, v41, v42, v45, v46, v48, v49;
    struct s_141a54860_32 *v2;
    uint32_t v3, v9, v13, v16, v21, v28, v30, v32, v35, v36, v37, v47;
    bool v8;
    void *v11;
    struct s_141a54160_0 *v12;
    struct s_141a54860_33 *v14;
    struct s_143c7bbe0_0 *v15;
    float v17, v23, v25;
    uint128_t v18, v19, v20, v24, v26;
    struct s_141a54860_35 *v22;
    struct s_145299b70_0 *v29;
    struct s_141a54860_36 *v31;
    struct s_140acb390_0 *v33;
    struct s_141a54860_34 *v34;
    uint8_t v39, v40, v43, v44, v50, v51;
    uint8_t local_b8[8];
    uint8_t local_a8[16];
    uint64_t local_90;
    uint8_t local_88[21];
    uint8_t local_68[16];
    uint8_t local_58[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_144ee7100(a2);
    a1->f0x312_8 = ((uint8_t)v1 << 4) | (a1->f0x312_8 & 0xef);
    if (a1->f0x308_64 == 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a0206d0));
        if (v2->f0xc_32 == v2->f0x10_32) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        v4 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (__builtin_expect(!!(v4 == v7), 0)) {
                v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v10 = v2->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
                v11 = (void *)v2->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((struct s_1406492d0_0 *)(((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v12);
                }
                sub_141a54db0(v12);
                a1->f0x308_64 = (uint64_t)v12;
                goto L_b9;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
L_b9:
    if (a1->f0x3d0_8 == 0) {
        sub_141a55840(((char *)((void *)a1)) + 800, a2);
    }
    v13 = a2->f0x9c_32;
    v14 = (struct s_141a54860_33 *)sub_144ef6310(v13);
    if (__builtin_expect(!!(v14 != NULL && (v14->f0x10_8 & 8) != 0), 0)) {
        v15 = (struct s_143c7bbe0_0 *)sub_140649910(v13);
        if (v15 == NULL) {
            v16 = v13;
        } else {
            local_90 = 0;
            if (__builtin_expect(!!((uint8_t)sub_143c7bbe0(v15, a2, ((uint64_t)(&local_90))) == 0), 1)) {
                if (1.0f > a1->f0xd4_f32) {
                    VCALL(a2, 142)(a2, local_88, 0);
                    v17 = *(float_u *)&local_88[4];
                    v18 = atan2f(v17, *(uint32_u *)local_88);
                    v19 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v17) & 0x40c90fdb;
                    v20 = insert128(v19, as_u32(as_f32((uint32_t)v19) + as_f32((uint32_t)v18)), 0, 32);
                    VCALL(a2, 138)(a2, local_b8, 0);
                    v21 = a2->f0x9c_32;
                    v22 = (struct s_141a54860_35 *)sub_144fe39f0(v21);
                    if (!(v22 == NULL || (v22->f0x60_8 & 2) != 0)) {
                        sub_1452fe1d0(((struct class_1463ca1c0 *)(sub_1451a56d0(((struct class_146628a10 *)(v22->f0x78_64))))), local_a8);
                    } else {
                        *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                    }
                    v23 = *(float_u *)&local_a8[4] - *(float_u *)&local_b8[4];
                    v24 = atan2f(v23, *(float_u *)local_a8 - *(float_u *)local_b8);
                    v25 = as_f32((uint32_t)v24) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v23) & 0x40c90fdb);
                    v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25 + 3.1415927f), insert128(v24, as_u32(v25), 0, 32), insert128(v24, as_u32(v25 + 6.2831855f), 0, 32)), insert128(v24, as_u32(v25 + -6.2831855f), 0, 32));
                    v27 = sub_1402f49e0(a2->f0x30_8, v21, 12.0f);
                    if ((uint8_t)sub_144999340(a2, v26, v20, (uint8_t)v27) == 0) {
                        v28 = a2->f0x9c_32;
                        v29 = (struct s_145299b70_0 *)sub_144ec2d10(v28);
                        if (v29 == NULL) {
                            v30 = v28;
                        } else {
                            sub_145415650(v29, 0.0f, 0);
                            sub_145299b70(v29, 1.0f, 0);
                            v30 = a2->f0x9c_32;
                        }
                        v31 = (struct s_141a54860_36 *)sub_144e24670(v30);
                        if (v31 != NULL) {
                            v32 = v31->f0x14_32;
                            if (((uint8_t)v32 & 0x20) == 0) {
                                v31->f0x14_32 = v32 | 0x20;
                                if ((v31->f0x30_64 | v31->f0x20_64) != 0) {
                                    ((fn_t)v31->f0x38_64)(((char *)((void *)v31)) + 32, 37);
                                }
                            }
                        }
                        v33 = (struct s_140acb390_0 *)sub_144eb3550(a2->f0x9c_32);
                        if (v33 != NULL) {
                            sub_140acb390(v33);
                        }
                        a1->f0x314_32 = *(uint32_u *)(local_90 + 156);
                        v3 = 0;
                        sub_144ecf9b0();
                        return v3;
                    }
                }
            }
            v16 = a2->f0x9c_32;
        }
    } else {
        v16 = v13;
    }
    v34 = (struct s_141a54860_34 *)sub_144e24670(v16);
    if (v34 != NULL) {
        v35 = v34->f0x14_32;
        if (__builtin_expect(!!(((uint8_t)v35 & 0x20) != 0), 0)) {
            v36 = v35 & 0xffffffdf;
            v34->f0x14_32 = v36;
            if ((v34->f0x30_64 | v34->f0x20_64) == 0) {
                v37 = v36;
            } else {
                ((fn_t)v34->f0x38_64)(((char *)((void *)v34)) + 32, 37);
                v37 = v34->f0x14_32;
            }
        } else {
            v37 = v35;
        }
        if (!((v37 >> 12) & 1)) {
            v34->f0x14_32 = v37 | 0x1000;
            if (__builtin_expect(!!((v34->f0x30_64 | v34->f0x20_64) != 0), 0)) {
                ((fn_t)v34->f0x38_64)(((char *)((void *)v34)) + 32, 44);
            }
        }
    }
    a1->f0x314_32 = a1->f0x314_32 | 0x1ffff;
    sub_144eb3fe0(a2, local_58, local_68);
    a1->f0x2b8_8 = (uint8_t)sub_1416905f0(a1, a2, local_58);
    a1->f0x2b9_8 = (uint8_t)sub_1416905f0(a1, a2, local_68);
    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[16] = 0;
    *(uint8_t *)&local_88[20] = 1;
    sub_141a54160(((struct s_1406492d0_0 *)(a1->f0x308_64)), a2, 0.0, ((uint64_t)(local_88)), 1);
    v38 = sub_141a550c0(a1, a2, local_b8);
    if (__builtin_expect(!!((uint8_t)v38 != 0), 0)) {
        v39 = a1->f0x312_8;
        v40 = *(uint8_t *)local_b8;
        v41 = 3;
        a1->f0x312_8 = (v40 << 1) | (v39 & 0xfd);
    } else {
        v42 = sub_141a553a0(a1, a2, local_b8, 0);
        if ((uint8_t)v42 != 0) {
            v43 = a1->f0x312_8;
            v44 = *(uint8_t *)local_b8;
            v41 = 4;
            a1->f0x312_8 = (v44 << 1) | (v43 & 0xfd);
        } else {
            v45 = sub_141a54f30(a1, a2);
            v46 = sub_141a54e30(a1, a2, local_b8);
            if ((uint8_t)v45 != 0) {
                if ((uint8_t)v46 != 0) {
                    v47 = 0x41c80000;
                } else {
                    v47 = 0x41200000;
                }
                a1->f0x304_32 = v47;
                v48 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v48);
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            if ((uint8_t)v46 == 0) {
                v49 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v49);
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            v50 = a1->f0x312_8;
            v51 = *(uint8_t *)local_b8;
            v41 = 2;
            a1->f0x312_8 = (v51 << 1) | (v50 & 0xfd);
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v41);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

struct s_141a54de0_0 *sub_141a54db0(struct s_141a54de0_0 *a1)
{
    sub_141a54de0(a1);
    ((struct class_1463cd510 *)((struct class_1463cd510 *)((uint64_t)a1 + 352)))->ctor();
    return a1;
}

struct s_141a54de0_0 *sub_141a54de0(struct s_141a54de0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    sub_140e51380(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 4)));
    a1->f0x138_8 = 0;
    a1->f0x134_32 = 0;
    a1->f0x139_16 = 1;
    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0;
    return a1;
}

int8_t sub_141a54e30(struct class_1466a92e0 *a1, struct s_141a54e30_1 *a2, void *a3)
{
    uint128_t v1, v2;
    struct s_141a54e30_32 *v3, *v4;
    uint32_t v5;
    float v6;
    uint8_t v7;
    uint8_t local_51;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x310_8 & 8) == 0), 1)) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_48);
    v1 = *(uint128_t *)local_48;
    v2 = v_fmul32x4(v1, v1);
    if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))) {
        return 0;
    }
    v3 = (struct s_141a54e30_32 *)a1->f0x308_64;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if ((uint8_t)sub_145811e20(v3, &local_38, local_48, &local_51) != 0 && local_51 == 1) {
        v4 = (struct s_141a54e30_32 *)a1->f0x308_64;
        v5 = v4->f0x11c_32;
        sub_143121050(((char *)((void *)v4)) + 4, (uint32_t)(uint16_t)((int16_t)v5 > 1 ? v5 : 1) - 1, &local_4c, &local_50);
        v6 = as_f32(local_50) + as_f32(local_4c);
        v7 = !(5.0f > v6);
        if (5.0f > v6) {
            return v7;
        }
        *(uint8_t *)a3 = 0.0f > *(float_u *)local_48;
        return v7;
    }
    return 0;
}

int32_t sub_141a54f30(struct class_1466a92e0 *a1, struct s_141a54f30_1 *a2)
{
    uint128_t v1, v2, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v3;
    struct s_141a54f30_32 *v4;
    void *v5;
    struct s_141a54f30_33 *v6;
    struct s_141a54f30_34 *v7;
    bool v8;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_68);
    v1 = local_68;
    v2 = v_fmul32x4(v1, v1);
    if (__builtin_expect(!!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))), 1)) {
        return 0;
    }
    v3 = sub_144e24670(a2->f0x9c_32);
    if (v3 != 0) {
        if (*(int8_t *)(v3 + 16) < 0 || (*(uint8_t *)(v3 + 23) & 0x20) != 0) {
            return 0;
        }
    }
    v4 = (struct s_141a54f30_32 *)a1->f0x308_64;
    if ((int32_t)v4->f0x1750_32 >= 1) {
        v5 = ((char *)((void *)v4)) + 4;
        v6 = (struct s_141a54f30_33 *)sub_145229d80(((struct s_14000e2a0_36 *)(v5)));
        v7 = (struct s_141a54f30_34 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(v5)));
        v8 = v7 == NULL;
        if (!v8 && (v7->f0xc_8 & 0x16) != 0) {
            return 0;
        }
        if (v6 != NULL) {
            if ((v6->f0xc_8 & 0x16) != 0) {
                return 0;
            }
            if (!v8) {
                v9 = v_fsub32x4(*(uint128_u *)v6, *(uint128_u *)v7);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                v14 = v_fmul32x4(v13, v13);
                VCALL(a2, 142)(a2, &local_68, 0, v14);
                v15 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v14, v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), local_68), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (0.70710677f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                    return 0;
                }
                v4 = (struct s_141a54f30_32 *)a1->f0x308_64;
            }
        }
    }
    local_69 = 0;
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_145811e20(v4, &local_58, &local_68, &local_69);
    return ((uint64_t)v4 & 0xffffffffffffff00) | local_69;
}

int32_t sub_141a550c0(struct class_1466a92e0 *a1, struct s_141a550c0_1 *a2, void *a3)
{
    struct s_141a550c0_32 *v1;
    struct s_141a550c0_33 *v2;
    uint64_t v3, v4, v12, v13;
    uint16_t v5, v10;
    uint128_t v6, v7;
    struct s_145811e20_0 *v8;
    uint32_t v9, v11, v18, v26;
    struct s_141a550c0_34 *v14;
    int32_t v15, v16, v17, v20, v21, v22, v23, v24, v25, v28;
    struct s_141a550c0_35 *v19;
    struct s_141a550c0_36 *v27;
    float v29;
    uint8_t v30;
    uint8_t local_81;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[32];

    if (__builtin_expect(!!((a1->f0x310_8 & 0x10) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_141a550c0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14110f530(a2) != 0) {
        if ((uint8_t)sub_1414ac380(a2, ((struct s_1414ac380_1 *)(local_58))) != 0) {
            return 0;
        }
    }
    v2 = (struct s_141a550c0_33 *)v1->f0x700_64;
    if ((int32_t)v2->f0x15f0_32 < 1) {
        return 0;
    }
    if (v2->f0x1640_32 != 0) {
        return 0;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    if ((float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f > 1.0f) {
        return 0;
    }
    v5 = a1->f0x140_32;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_78);
    if (!((v5 >> 10) & 1)) {
        v6 = *(uint128_t *)local_78;
        v7 = v_fmul32x4(v6, v6);
        if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
            return 0;
        }
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return 0;
    }
    v8 = (struct s_145811e20_0 *)a1->f0x308_64;
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if ((uint8_t)sub_145811e20(v8, &local_68, &local_80, &local_81) == 0) {
        return 0;
    }
    if (local_81 != 1) {
        return 0;
    }
    if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488))) < 2) {
        return 0;
    }
    v9 = v1->f0x6e8_32;
    v10 = (int16_t)v9 > 1 ? v9 : 1;
    v11 = (uint64_t)v10 - 1;
    v12 = sub_144eb7050(((char *)((void *)v1)) + 1488, v11);
    v13 = sub_144eb7050(((char *)((void *)v1)) + 1488, v10);
    if (v12 == 0 || v13 == 0) {
        return 0;
    }
    v14 = (struct s_141a550c0_34 *)sub_14509acd0(((char *)((void *)v1)) + 1488, v11);
    if (v14 == NULL) {
        return 0;
    }
    v15 = (uint64_t)v10 + 4;
    v16 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
    v17 = v16 < v15 ? v16 : v15;
    if (v16 > v10) {
        v18 = v10;
        do {
            v19 = (struct s_141a550c0_35 *)sub_144eb7050(((char *)((void *)v1)) + 1488, v18);
            if (v19 != NULL && (v19->f0xc_8 & 0x16) != 0) {
                return 0;
            }
            v20 = v18 + 1;
            v18 = v20;
        } while ((int32_t)v18 < v17);
    }
    v21 = v10 > 2 ? (uint32_t)v10 : 2;
    v22 = v21 - 2;
    v23 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488))) - 1;
    v24 = v21 + 3;
    v25 = v24 >= v23 ? v23 : v24;
    if (v23 > v22) {
        v26 = v22;
        do {
            v27 = (struct s_141a550c0_36 *)sub_144eb7050(((char *)((void *)v1)) + 1488, v26);
            if (v27 != NULL && v27->f0x2b_8 > 4) {
                return 0;
            }
            v28 = v26 + 1;
            v26 = v28;
        } while ((int32_t)v26 < v25);
    }
    sub_145541010(v14, local_78, &local_7c, 0);
    if (5.0f > as_f32(local_7c) + *(float_u *)local_78) {
        return 0;
    }
    v29 = as_f32(local_80);
    if (__builtin_expect(!!(((v14->f0x1b_8 == 0) | (v14->f0x1a_8 == 0)) != 0), 1)) {
        v30 = 0.0f > v29;
    } else {
        v30 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v29), 0) & v_fcmp_olt32x4((uint128_t)as_u32(v29), 0xbf000000));
    }
    *(uint8_t *)a3 = v30 & 1;
    return 1;
}

int8_t sub_141a553a0(struct class_1466a92e0 *a1, struct s_141a553a0_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v8, v12, v14;
    struct s_141a553a0_32 *v2;
    uint8_t v3;
    uint64_t v4, v6, v7, v15, v16, v18;
    float v5, v17, v20, v23, v24, v25, v27;
    struct s_141a553a0_33 *v9;
    uint128_t v10, v11, v19, v21, v22, v26, v28;
    uint16_t v13;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[8];
    uint8_t local_d8[16];
    uint8_t local_c8[32];

    if (__builtin_expect(!!((a1->f0x310_8 & 0x20) == 0 || (a1->f0x312_8 & 0x20) != 0), 1)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1451bb750(v1) != 0 || a2->f0xfa_8 > 8) {
        return 0;
    }
    if (sub_144e4f2a0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_141a553a0_32 *)sub_144eb3750(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_144e72580(v2->f0x9c_32);
    }
    if (__builtin_expect(!!(a4 == 0), 1)) {
        v4 = ((uint64_t)(sub_144eb3550(v1)));
        if (v4 != 0) {
            if ((uint32_t)sub_1408ece90(((void *)(v4 + 128)), 21) < (v3 != 0 ? (uint32_t)0x7530 : 7000)) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(((v3 ^ 1) | (((uint32_t)a1->f0xd2_16 & 0x1fc) != 0)) == 0), 0)) {
        local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_f8, local_d8);
        if ((uint8_t)sub_1416905f0(a1, a2, local_d8) != 0) {
            v5 = 0.6f;
        } else {
            v5 = 0.3f;
        }
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        if ((float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f > v5) {
            return 0;
        }
        v8 = a2->f0x9c_32;
    } else {
        v8 = v1;
    }
    if (sub_144da0df0(v8) == 0) {
        return 0;
    }
    if ((uint32_t)sub_144e2a3b0(v8) != 1) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 107))(a2)   == 0) {
        return 0;
    }
    v9 = (struct s_141a553a0_33 *)sub_144e24670(a2->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14110f530(a2) != 0), 0)) {
        if ((uint8_t)sub_1414ac380(a2, ((struct s_1414ac380_1 *)(local_c8))) != 0) {
            return 0;
        }
    }
    if (*(int32_u *)(v9->f0x700_64 + 5616) < 1) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_108);
    v10 = *(uint128_t *)local_108;
    v11 = v_fmul32x4(v10, v10);
    if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))))) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v9->f0x5d0_16, v9->f0x5d8_16) != 0) {
        if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v9)) + 1488))) < 2) {
            return 0;
        }
        v12 = v9->f0x6e8_32;
        v13 = (int16_t)v12 > 1 ? v12 : 1;
        v14 = (uint64_t)v13 - 1;
        v15 = sub_144eb7050(((char *)((void *)v9)) + 1488, v14);
        v16 = sub_144eb7050(((char *)((void *)v9)) + 1488, v13);
        if (v15 == 0 || v16 == 0) {
            return 0;
        }
        if (sub_14509acd0(((char *)((void *)v9)) + 1488, v14) == 0) {
            return 0;
        }
        if ((uint8_t)sub_141a544b0(a2, ((struct s_14000e2a0_36 *)(((char *)((void *)v9)) + 1488)), 0.5f) == 0) {
            return 0;
        }
    }
    VCALL(a2, 142)(a2, local_108, 0);
    v17 = *(float_u *)&local_108[4];
    v18 = *(uint64_u *)atan2f;
    v19 = ((fn_t)v18)(v17, *(uint32_u *)local_108);
    VCALL(a2, 138)(a2, local_e8, 0);
    v20 = a1->f0x214_f32 - *(float_u *)&local_e8[4];
    v21 = ((fn_t)v18)(v20, a1->f0x210_f32 - *(float_u *)local_e8);
    v22 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v20) & 0x40c90fdb;
    v23 = as_f32((uint32_t)v22) + as_f32((uint32_t)v21);
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), u128(0x8000000080000000, 0x8000000080000000), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb))) - as_f32((uint32_t)v19) + as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v23), insert128(v22, as_u32(v23), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v23), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v23), 0, 32)));
    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v26 = fmodf(v25 + v24, 6.2831855f);
    v27 = as_f32((uint32_t)v26) - v25;
    v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
    *(uint8_t *)a3 = 0.0f > as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v28)), v28, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v28)), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + as_f32((uint32_t)v28)), 0, 32)));
    return 1;
}

void sub_141a55840(void *a1, struct s_141a55840_1 *a2)
{
    uint32_t v1, v4, v10, v16;
    struct s_1452eb880_0 *v2;
    struct s_141a55840_32 *v3;
    struct s_1452eb880_0 *v5;
    struct s_141a55840_34 *v6;
    uint64_t v7, v9, v12, v15;
    struct s_141a55840_36 *v8;
    struct s_141a55840_38 *v11;
    struct s_141a55840_40 *v13;
    int32_t v14;
    struct s_14553f3e0_0 *v17;
    struct s_14553f3e0_0 *v18;
    struct s_141a55840_45 *v19;
    uint128_t v20, v21, v22, v23, v25, v26, v28, v29, v31, v32;
    struct s_141a55840_49 *v24;
    struct s_141a55840_53 *v27;
    struct s_141a55840_57 *v30;
    uint8_t local_158[58];
    uint8_t local_11e;
    uint8_t local_11d;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint64_t local_100;
    uint8_t local_f8[36];
    uint8_t local_cc[4];
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint64_t local_88;
    uint64_t local_80;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1452eb880_0 *)sub_14515d910(v1);
    v3 = (struct s_141a55840_32 *)sub_144e25990(v1);
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        return;
    }
    if (v3->f0x18_64 == 0) {
        return;
    }
    sub_144fe3300(a2, &local_11c, local_cc);
    *(v256_u *)local_f8 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint32_u *)&local_f8[32] = 0;
    v4 = a2->f0x9c_32;
    local_100 = *(uint64_u *)(((char *)(sub_144e25990(v4))) + 24);
    v5 = (struct s_1452eb880_0 *)sub_14515d910(v4);
    if (v5 != NULL) {
        v6 = (struct s_141a55840_34 *)sub_1452eb880(v5, 30);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            sub_14553f3b0(*(uint32_u *)(v6->f0x1160_64 + 156), v6->f0x11ae_16, ((struct s_1402c5990_0 *)(local_f8)));
            *(uint32_u *)&local_f8[32] = 1;
            v7 = 1;
        }
        v8 = (struct s_141a55840_36 *)sub_1452eb880(v5, 31);
        if (v8 != NULL) {
            sub_14553f3b0(*(uint32_u *)(v8->f0x1160_64 + 156), v8->f0x11ae_16, ((struct s_1402c5990_0 *)(local_a8)));
            v9 = *(uint64_u *)local_a8;
            v10 = v7 + 1;
            *(uint32_u *)&local_f8[32] = v10;
            *(uint64_u *)(local_158 + ((uint64_t)(uint32_t)v7 << 3) + 96) = v9;
            v7 = v10;
        }
        v11 = (struct s_141a55840_38 *)sub_1452eb880(v5, 32);
        if (v11 != NULL) {
            sub_14553f3b0(*(uint32_u *)(v11->f0x1160_64 + 156), v11->f0x11ae_16, ((struct s_1402c5990_0 *)(local_c8)));
            v12 = *(uint64_u *)local_c8;
            *(uint32_u *)&local_f8[32] = v7 + 1;
            *(uint64_u *)(local_158 + ((uint64_t)(uint32_t)v7 << 3) + 96) = v12;
        }
        v13 = (struct s_141a55840_40 *)sub_1452eb880(v5, 33);
        if (v13 != NULL) {
            sub_14553f3b0(*(uint32_u *)(v13->f0x1160_64 + 156), v13->f0x11ae_16, ((struct s_1402c5990_0 *)(local_118)));
            v14 = *(uint32_u *)&local_f8[32];
            v15 = *(uint64_u *)local_118;
            *(uint32_u *)&local_f8[32] = v14 + 1;
            *(uint64_u *)(local_158 + ((int64_t)v14 << 3) + 96) = v15;
        }
    }
    local_80 = 0;
    sub_141a55d70(&local_80);
    v16 = local_11c;
    *(ptr_u *)local_c8 = a1;
    *(ptr_u *)&local_c8[8] = a2;
    local_88 = (uint64_t)&local_100;
    *(ptr_u *)&local_c8[24] = &local_88;
    *(uint32_u *)&local_c8[16] = v16;
    sub_141a55d80(a2, 1, ((char *)(a1)) + 64, ((char *)(a1)) + 80, ((uint64_t)(&local_11d)), ((uint64_t)(&local_11e)));
    sub_141a55d80(a2, 0, ((char *)(a1)) + 96, ((char *)(a1)) + 112, ((uint64_t)(&local_11d)), ((uint64_t)(&local_11e)));
    *(uint8_t *)(((char *)(a1)) + 177) = local_11d == 0 ? 0 : (uint32_t)local_11e;
    v17 = (struct s_14553f3e0_0 *)sub_1452eb880(v2, 30);
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        v17 = (struct s_14553f3e0_0 *)sub_1452eb880(v2, 31);
        if (v17 == NULL) goto L_141a55b1c;
    }
    sub_141a55fa0(((struct s_141a55fa0_0 *)(local_c8)), v17, (__clobbered_r8 & 0xffffffffffffff00) | 1, ((char *)(a1)) + 168, ((uint64_t)(((char *)(a1)) + 128)));
L_141a55b1c:
    v18 = (struct s_14553f3e0_0 *)sub_1452eb880(v2, 32);
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v18 = (struct s_14553f3e0_0 *)sub_1452eb880(v2, 33);
        if (v18 == NULL) goto L_141a55b55;
    }
    sub_141a55fa0(((struct s_141a55fa0_0 *)(local_c8)), v18, 0, ((char *)(a1)) + 172, ((uint64_t)(((char *)(a1)) + 144)));
L_141a55b55:
    v19 = ((struct s_14029af50_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24) + 8) + 32)));
    v20 = rsqrtps(u128(0x407fffff407fffff, 0x407fffff407fffff));
    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), u128(0x407fffff407fffff, 0x407fffff407fffff)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20);
    v22 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v21, u128(0xbfb504f300000000, 0x3fb504f3bfb504f3)), u128(0x3f80000000000000, 0x3f800000));
    *(uint128_t *)local_118 = v22;
    VCALL(v19, 20)(v19, local_118, local_a8);
    v23 = v19->f0x2c_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_a8);
    v24 = ((struct s_14029af50_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24) + 8) + 32)));
    v25 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v21, u128(0x3fb504f300000000, 0x3fb504f33fb504f3)), u128(0x3f80000000000000, 0x3f800000));
    *(uint128_t *)local_118 = v25;
    VCALL(v24, 20)(v24, local_118, local_a8);
    v26 = v24->f0x2c_32;
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)local_a8);
    v27 = ((struct s_14029af50_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24) + 8) + 32)));
    v28 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v21, u128(0xbfb504f300000000, 0xbfb504f3bfb504f3)), u128(0x3f80000000000000, 0x3f800000));
    *(uint128_t *)local_118 = v28;
    VCALL(v27, 20)(v27, local_118, local_a8);
    v29 = v27->f0x2c_32;
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)local_a8);
    v30 = ((struct s_14029af50_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24) + 8) + 32)));
    v31 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v21, u128(0x3fb504f300000000, 0xbfb504f33fb504f3)), u128(0x3f80000000000000, 0x3f800000));
    *(uint128_t *)local_118 = v31;
    VCALL(v30, 20)(v30, local_118, local_a8);
    v32 = v30->f0x2c_32;
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_a8);
    *(uint8_t *)(((char *)(a1)) + 176) = 1;
    return;
}

void sub_141a55d70(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1414f0ca0;
    return;
}

void sub_141a55d80(struct s_141a55d80_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_1452eb880_0 *v3;
    uint64_t v4;
    struct s_14553f3e0_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    struct s_14553f3e0_0 *v23;
    uint128_t local_68;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint8_t *)v2 = 0;
    *(uint8_t *)v1 = 0;
    v3 = (struct s_1452eb880_0 *)sub_14515d910(a1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (uint64_t)(a2 ^ 1) << 1;
    v5 = (struct s_14553f3e0_0 *)sub_1452eb880(v3, v4 + 30);
    if (v5 != NULL) {
        ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v5, &local_68,   &v6);
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
        if (a2 != 0) {
            v14 = v_fmul32x4(v13, v7);
        } else {
            v14 = v_fmuladd32x4(v_fneg32x4(v7), v13, u128(0x8000000080000000, 0x8000000080000000));
        }
        v15 = (uint32_t)v6;
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), local_68), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v8)));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v7), 0, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v18, 0, 2, 4, 6), v_shuffle32x4(v20, v18, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
        *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
        *(uint8_t *)v2 = 1;
    }
    v23 = (struct s_14553f3e0_0 *)sub_1452eb880(v3, v4 + 31);
    if (v23 == NULL) {
        return;
    }
    ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v23, &local_68,   &v24);
    v25 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v26 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
    if (a2 != 0) {
        v32 = v_fmul32x4(v31, v25);
    } else {
        v32 = v_fmuladd32x4(v_fneg32x4(v25), v31, u128(0x8000000080000000, 0x8000000080000000));
    }
    v33 = (uint32_t)v24;
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_fadd32x4(v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0), local_68), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v34, v34, 1, 3)), 0x4200000042000000, v_fneg32x4(v26)));
    v36 = v_shuffle32x4(v_fmul32x4(v35, v25), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v_fmul32x4(v35, *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v36, 0, 2, 4, 6), v_shuffle32x4(v38, v36, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
    *(uint128_t *)a4 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
    *(uint8_t *)v1 = 1;
    return;
}

void sub_141a55fa0(struct s_141a55fa0_0 *a1, struct s_14553f3e0_0 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_141a55fa0_32 *v1, *v19, *v44;
    void *v2, *v69, *v73;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v67, v68;
    uint8_t v10;
    uint32_t v32, v62;
    float v41;
    uint64_t v59, v60, v61, v63, v71, v76;
    v256_t v64, v65, v66;
    uint16_t v70;
    struct s_141a55fa0_34 *v72, *v74;
    struct s_141a55fa0_36 *v75;
    uint8_t local_fa8[48];
    uint8_t local_f78[48];
    uint128_t local_f48;
    uint128_t local_f38;
    uint128_t local_f28;
    uint128_t local_f18;
    uint128_t local_f08;
    uint128_t local_ef8;
    uint128_t local_ee8;
    uint128_t local_ed8;
    uint8_t local_ec8[16];
    uint8_t local_eb8[16];
    uint128_t local_ea8;
    uint128_t local_e98;
    uint8_t local_e88[40];
    uint8_t local_e60[1133];
    uint8_t local_9e8[192];
    uint8_t local_928[40];
    uint8_t local_900[1133];
    uint8_t local_488[400];
    uint8_t local_2f8[572];

    v1 = (struct s_141a55fa0_32 *)a1->f0x8_64;
    v2 = (void *)a5;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    if ((uint8_t)a3 == 0) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    v10 = (uint8_t)a3 ^ 1;
    v11 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    *(uint64_u *)&local_fa8[40] = a1->f0x0_64;
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v15, v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v4);
    VCALL(v1, 138)(v1, local_eb8, v10, v15);
    local_ee8 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_ee8, local_ec8);
    ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(a2, &local_ed8,   &v17);
    v18 = local_ed8;
    v19 = (struct s_141a55fa0_32 *)a1->f0x8_64;
    v20 = (uint32_t)v17;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmuladd32x4(v21, u128(0xbf800000, 0x0), v18);
    v23 = *(uint128_t *)(((char *)((void *)v19)) + 112);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fadd32x4(v22, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v24, v24, 1, 3)), 0x4200000042000000, v_fneg32x4(v23)));
    v26 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(((char *)((void *)v19)) + 64)), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(((char *)((void *)v19)) + 80)), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(((char *)((void *)v19)) + 96)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    *(uint128_t *)v2 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmuladd32x4(v9, v21, v18), v22, 0, 1, 6, 3);
    v32 = v_shuffle64x2(v22, v22, 1, 2);
    *(uint32_u *)&local_eb8[8] = v32;
    v33 = a1->f0x10_32;
    *(uint32_u *)&local_ec8[8] = v32;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = *(uint128_t *)local_eb8;
    v36 = v_fmuladd32x4(v_fneg32x4(v16), v34, v31);
    v37 = v_fsub32x4(v_fmuladd32x4(v16, v34, v31), v36);
    local_ef8 = v36;
    local_f18 = v35;
    local_f08 = v37;
    v38 = sub_14516af60(&local_ef8, &local_f08, &local_f18);
    *(uint32_u *)a4 = v38;
    v39 = *(uint128_t *)local_ec8;
    if (0.15f > as_f32((uint32_t)v38)) {
        return;
    }
    local_f38 = v37;
    local_f28 = v36;
    local_f48 = v39;
    v40 = sub_14516af60(&local_f28, &local_f38, &local_f48);
    v41 = as_f32((uint32_t)v38) * 0.5f;
    v42 = insert128(v38, as_u32(v41), 0, 32);
    v43 = (uint32_t)v40;
    v44 = (struct s_141a55fa0_32 *)a1->f0x8_64;
    v45 = v_fmuladd32x4(v9, v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v39));
    v46 = *(uint128_t *)(((char *)((void *)v44)) + 112);
    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v48 = v_fadd32x4(v45, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v47, v47, 1, 3)), 0x4200000042000000, v_fneg32x4(v46)));
    v49 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)(((char *)((void *)v44)) + 64)), 0, 0, 1, 2, 7);
    v50 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)(((char *)((void *)v44)) + 80)), 0, 0, 1, 2, 7);
    v51 = v_shuffle32x4(v_fmul32x4(v48, *(uint128_u *)(((char *)((void *)v44)) + 96)), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v49, v50, 0, 2, 4, 6), v_shuffle32x4(v49, v50, 1, 3, 5, 7));
    *(uint128_t *)v2 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
    v54 = *(uint128_t *)(a1->f0x8_64 + 96);
    *(uint128_t *)local_fa8 = 0;
    *(uint64_u *)&local_fa8[16] = 0;
    *(uint64_u *)&local_fa8[24] = 0x1ffffffff;
    *(uint32_u *)&local_fa8[32] = 0;
    *(uint32_u *)&local_488[368] = 0;
    *(uint128_u *)&local_488[376] = 0;
    *(ptr_u *)&local_488[392] = local_2f8;
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint8_t *)&local_fa8[36] = 0;
    *(uint32_u *)&local_2f8[568] = 0;
    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    *(uint128_t *)local_f78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54);
    *(uint128_t *)&local_f78[16] = v9;
    *(uint128_t *)&local_f78[32] = v16;
    sub_1420f2d90(((struct s_14010a590_0 *)(local_e88)));
    if (*(uint8_t *)(*(uint64_u *)local_e88 + 30) != 3) {
        v59 = (uint64_t)local_928;
        v60 = (uint64_t)local_e88;
        v61 = 1376;
    } else {
        v62 = *(uint32_u *)&local_e88[36];
        *(v256_u *)local_928 = *(v256_u *)local_e88;
        *(uint64_u *)&local_928[32] = 256;
        if (v62 != 0) {
            v63 = (uint64_t)v62 << 2;
            if (v62 >= 257) {
                *(uint32_u *)&local_928[32] = v62;
            }
            memcpy(local_900, local_e60, v63);
            *(uint32_u *)&local_928[36] = v62;
        }
        v64 = *(v256_u *)&local_e60[1024];
        v65 = *(v256_u *)&local_e60[1056];
        v66 = *(v256_u *)&local_e60[1088];
        *(v256_u *)&local_900[1101] = *(v256_u *)&local_e60[1101];
        *(v256_u *)&local_900[1088] = v66;
        *(v256_u *)&local_900[1056] = v65;
        *(v256_u *)&local_900[1024] = v64;
        v59 = (uint64_t)local_488;
        v60 = (uint64_t)local_9e8;
        v61 = 192;
    }
    memcpy(((void *)(v59)), ((void *)(v60)), v61);
    *(ptr_u *)local_928 = local_488;
    *(uint64_u *)&local_900[1104] = 0x20000c0;
    *(uint64_u *)&local_900[1096] = 320;
    *(uint64_u *)&local_900[1112] = 0x800c0000;
    sub_140ea2430(((struct s_1407f7ed0_32 *)(local_928)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
    sub_1451ae500(((struct s_140095710_0 *)(local_928)), ((void *)(a1->f0x18_64)));
    v67 = a1->f0x10_32;
    v68 = v_shuffle32x4(v_shuffle32x4(v67, v42, 0, 4, 2, 3), v67, 0, 1, 4, 4);
    v69 = (void *)sub_14010a570(local_928);
    local_e98 = v68;
    *(uint128_t *)local_e88 = v45;
    local_ea8 = v68;
    *(uint128_t *)&local_e88[16] = v_fadd32x4(v45, u128(0x3f800000, 0x0));
    sub_1444565b0(v69, local_f78, local_e88, &local_ea8, ((uint64_t)(&local_e98)));
    *(ptr_u *)&local_488[376] = local_fa8;
    sub_144ec6720();
    v70 = *(uint16_u *)&local_fa8[28];
    v71 = (uint32_t)v70 << 6;
    v72 = (struct s_141a55fa0_34 *)sub_144f97130(v71);
    if (__builtin_expect(!!(v70 != 0 && v72 != NULL), 1)) {
        v73 = ((char *)((void *)v72)) + v71;
        v74 = v72;
        do {
            *(v256_u *)(((char *)((void *)v74)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v74 = v256(0, 0, 0, 0);
            v74->f0x20_64 = 0xffffffff00000000;
            v74->f0x28_16 = 0xffff;
            v74 = ((struct s_1400dd220_37 *)(((char *)((void *)v74)) + 64));
        } while (v74 != v73);
    }
    *(ptr_u *)local_fa8 = v72;
    sub_144ec6670();
    *(uint8_t *)&local_fa8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_928)), ((void *)(*(uint64_u *)local_fa8)), *(uint16_u *)&local_fa8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_928 + 16) = local_fa8;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_928)), 0) != 0) {
        v75 = ((struct s_141a55fa0_36 *)(*(ptr_u *)&local_488[376]));
        if (v75 != NULL && v75->f0x1e_16 != 0) {
            *(float_u *)(*(uint64_u *)&local_fa8[40] + (((uint64_t)v10 << 2) + 160)) = *(float_u *)(v75->f0x0_64 + 8) - as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2));
        }
    }
    *(uint64_u *)&local_2f8[48] = 128;
    *(uint32_u *)&local_488[388] = 0;
    v76 = *(uint64_u *)&local_488[392];
    if (__builtin_expect(!!((uint64_t)local_2f8 != v76 && v76 != 0), 0)) {
        sub_144d9c130(v76);
    }
    *(uint32_u *)&local_488[384] = 6;
    *(uint64_u *)&local_488[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_928)));
    sub_144e510e0(((struct class_1463708a0 *)(local_fa8)));
    return;
}

void sub_141a56670(struct class_1466a92e0 *a1, struct s_141a56670_1 *a2)
{
    uint64_t v1, v2, v19, v20;
    float v3, v6, v8, v10, v13, v16, v18;
    uint128_t v4, v5, v7, v9, v11, v12, v15, v17;
    bool v14;
    uint8_t local_99;
    uint8_t local_98[8];
    uint8_t local_88[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x312_8 & 8) != 0) {
        v1 = 6;
    } else {
        v2 = (a1->f0x140_32 >> 10) & 1;
        VCALL(a2, 142)(a2, local_88, v2);
        v3 = *(float_u *)&local_88[4];
        v4 = atan2f(v3, *(uint32_u *)local_88);
        v5 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v3) & 0x40c90fdb;
        v6 = as_f32((uint32_t)v5) + as_f32((uint32_t)v4);
        v7 = insert128(v5, as_u32(v6), 0, 32);
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v9 = fmodf(v8 + v6, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
        v12 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v6), v7, v11), v11);
        v13 = a1->f0x3e0_f32;
        v14 = f32_unordered(v13, 3.4028235e38f);
        if (f32_lessgreater(v13, 3.4028235e38f) || v14) {
            v15 = (uint128_t)as_u32(v13);
        } else {
            VCALL(a2, 138)(a2, local_98, v2);
            v16 = a1->f0x214_f32 - *(float_u *)&local_98[4];
            v17 = atan2f(v16, a1->f0x210_f32 - *(float_u *)local_98);
            v18 = as_f32((uint32_t)v17) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v16) & 0x40c90fdb);
            v15 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v18), insert128(v17, as_u32(v18), 0, 32), insert128(v17, as_u32(v18 + 6.2831855f), 0, 32)), insert128(v17, as_u32(v18 + -6.2831855f), 0, 32));
        }
        if (__builtin_expect(!!((uint8_t)sub_144999340(a2, v15, v12, 1) == 0), 0)) {
            if ((uint8_t)sub_141973fe0(a2) == 0) {
                if ((uint8_t)sub_14522b240(((void *)(sub_144e24670(a2->f0x9c_32) + 4288)), 0, 0.0f) != 0) {
                    if (!(a1->f0xd4_f32 > 2.0f)) {
                        *(uint8_t *)local_98 = 0;
                        sub_142133a80(a1, a2, local_98);
                        if (*(uint8_t *)local_98 != 1) {
                            sub_144ecf9b0();
                            return;
                        }
                        local_99 = 0;
                        if ((uint8_t)sub_141a54e30(a1, a2, &local_99) == 0) {
                            v19 = 1;
                        } else {
                            a1->f0x312_8 = (local_99 << 1) | (a1->f0x312_8 & 0xfd);
                            v19 = 2;
                        }
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v19);
                        sub_144ecf9b0();
                        return;
                    }
                }
            }
            v20 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20);
            sub_144ecf9b0();
            return;
        }
        v1 = 6;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0();
    return;
}
