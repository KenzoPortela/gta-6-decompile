#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402ecbd0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141206850.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/scene/scene_14144db10.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/scene/scene_142134170.h"
#include "americas/src/sub_story/game/scene/scene_142134270.h"
#include "americas/src/sub_story/game/camera/camera_14264b0e0.h"
#include "americas/src/sub_story/game/task/ai_142e34150.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"
#include "americas/src/sub_story/game/task/ai_144995ff0.h"
#include "americas/src/sub_story/game/task/ai_1449961e0.h"
#include "americas/src/sub_story/game/task/ai_144996590.h"
#include "americas/src/sub_story/game/task/ai_144996830.h"
#include "americas/src/sub_story/game/task/ai_1449968a0.h"
#include "americas/src/sub_story/game/task/ai_1449a6cd0.h"
#include "americas/src/sub_story/game/task/ai_1449a6d20.h"
#include "americas/src/sub_story/game/task/ai_1449a6f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/stats/stats_145764120.h"
#include "americas/src/sub_story/game/stats/stats_145764230.h"
#include "americas/src/sub_story/game/audio/audio_1457bd8c0.h"

int32_t class_1466a6a90::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1414abae0_32 *v1;

    v1 = (struct s_1414abae0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    if ((int32_t)a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
    } else {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_1414abc30(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1414ad430(v1->f0x9c_32);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1414ae640(this, v1);
            return 0;
        }
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1414ad480(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1414adc90(this, v1);
            return 0;
        case 1:
            return 1;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1414ad430(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                return sub_1449961e0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144995ff0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144996830(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144996590(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_1414ad0d0(this, v1);
            }
            if (a3 == 2) {
                sub_1414ae320(v1, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1414aea80(this, v1);
            return 0;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_1414abc30(struct class_1466a6a90 *a1, struct s_1414abc30_1 *a2)
{
    struct s_1414abc30_34 *v1;
    uint64_t v2, v5, v7;
    uint16_t v3, v4, v6;
    struct s_1414abc30_32 *v8;
    uint32_t v9, v11, v13;
    struct s_143c6a3a0_0 *v10;
    struct s_1414abc30_33 *v12;
    uint128_t local_68;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0xd4_f32 > *(float_u *)(g_146183080 + ((uint64_t)((a1->f0x3c7_8 & 0x10) == 0) << 2))) {
        if (__builtin_expect(!!((uint8_t)sub_1414ac6f0(a1) != 0), 0)) {
            v1 = (struct s_1414abc30_34 *)sub_144e24670(a2->f0x9c_32);
            if (__builtin_expect(!!(v1 != NULL && *(int32_u *)(v1->f0x700_64 + 5616) >= 1), 0)) {
                a1->f0x3c7_8 = a1->f0x3c7_8 & 0xef;
            }
            v2 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
    }
    if (a1->f0x3c0_16 == 0xffff) {
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((a1->f0x3c4_8 & 1) != 0), 0)) {
        v2 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1414abea0(a1) != 0), 0)) {
        sub_1457bd8c0(((struct class_1463ca1c0 *)(a1)), 1);
    }
    v3 = a1->f0xca_16;
    v4 = a1->f0x3c6_16;
    if (((uint8_t)v4 & 2) == 0) {
        if (((uint8_t)v3 & 1) != 0) {
            v2 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
        v5 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
        if (v5 == 0) {
            v6 = v4;
        } else {
            v7 = v5 + 0x3d38;
            sub_140bca730(((void *)(v7)), 1, 5, 1);
            sub_140bca730(((void *)(v7)), 0, 5, 1);
            v6 = a1->f0x3c6_16;
        }
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
            v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            local_4c = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            v10 = (struct s_143c6a3a0_0 *)((void * (*)(FD_ANYARGS))sub_143c6ae00)(&local_4c, __noarg);
            if (v10 != NULL) {
                sub_143c6a3a0(v10, ((uint64_t)(&local_68)), a2);
                sub_1452fe170(a1, &local_68);
                v11 = a1->f0x140_32;
                if (!((v11 >> 18) & 1)) {
                    a1->f0x140_32 = v11 | 0x40000;
                }
                sub_1402f1240(a1, &local_68);
                *(uint128_t *)(((char *)((void *)a1)) + 992) = 0;
                v12 = (struct s_1414abc30_33 *)a1->f0x20_64;
                if (((v12 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                    local_38 = local_68;
                    sub_1452fe170(v12, &local_38);
                    v13 = v12->f0x140_32;
                    if ((~v13 & 0x2040000) != 0) {
                        v12->f0x140_32 = v13 | 0x2040000;
                    }
                    local_48 = local_68;
                    sub_1402f1240(v12, &local_48);
                    v12->f0x15c_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 66))(a2, &local_48)) + 5.0f;
                }
            }
        }
        sub_1414aca80(a1);
        sub_1414abf10(a1);
        sub_144ecf9b0(); return;
    }
    a1->f0xca_16 = v3 | 2;
    v2 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

int32_t sub_1414abea0(struct class_1466a6a90 *a1)
{
    struct s_1414abea0_32 *v1;
    struct s_1414abea0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1414abea0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1414abea0_33 *)sub_140fa3a60(((struct s_1400016d0_33 *)(sub_144eb3750(v1->f0x9c_32))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x2b58_32;
    if (__builtin_expect(!!(v3 == 1), 1)) {
        return sub_1414ac050(a1, v1, v2);
    }
    if (v3 == 2) {
        return sub_145764230(v1, v2);
    }
    return 0;
}

void sub_1414abf10(struct class_1466a6a90 *a1)
{
    void *v1;
    struct s_1414abf10_32 *v2;
    uint128_t v3, v6, v7, v10;
    float v4, v5, v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x68_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1414abf10_32 *)a1->f0x10_64;
    VCALL(v2, 138)(v2, &local_38, 0);
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_48);
    v3 = v_fsub32x4(local_38, local_48);
    v4 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
    v5 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
    if (__builtin_expect(!!(!(v5 > 3.0f) || a1->f0x3f5_8 == 0), 1)) {
        if (v5 > 3.0f) {
            v6 = a1->f0x1d4_32;
        } else {
            if ((a1->f0x3c6_8 & 0x20) != 0) {
                return;
            }
            v7 = v_fmul32x4(v3, v3);
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            ((void (*)(FD_ANYARGS))sub_1402ecbd0)(v2, f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)) - a1->f0x15c_f32),   &v10);
            v6 = (uint128_t)as_u32(f32_min_x86(a1->f0x1d4_f32, as_f32((uint32_t)v10)));
        }
    } else {
        v6 = insert128(0x41000000, as_u32(f32_min_x86(8.0f, a1->f0x1d4_f32)), 0, 32);
    }
    sub_1453e5ef0(v1, v6);
    return;
}

int32_t sub_1414ac050(struct class_1466a6a90 *a1, struct s_1414ac050_1 *a2, struct s_1414ac050_2 *a3)
{
    uint64_t rbp;
    struct s_1414ac050_32 *v1;
    struct s_144fe3470_1 *v2;
    struct s_1414ac050_33 *v3;
    uint32_t v4;
    float v5, v12, v20, v21, v22;
    uint128_t v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v23;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a3->f0x2b58_32 != 1) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x100000) {
        v1 = (struct s_1414ac050_32 *)sub_144fcdf80(((struct s_1400016d0_33 *)(sub_144eb3750(a2->f0x9c_32))));
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   != 0) {
                if (v1->f0x345_8 == 1 && v1->f0x346_8 != 0) {
                    return (rbp & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    if ((a3->f0xb26e_8 & 4) == 0) {
        return 0;
    }
    v2 = (struct s_144fe3470_1 *)sub_140177fa0(a1->f0x1f0_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1414ac050_33 *)sub_1451ad2b0(a3->f0x2a78_32);
    if (__builtin_expect(!!((void *)v2 != v3), 0)) {
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3->f0x9c_32;
        if ((uint64_t)v2 != sub_144dd7510(v4)) {
            return 0;
        }
        if ((uint8_t)sub_14522d0a0(v4) == 0) {
            return 0;
        }
    }
    VCALL(a2, 138)(a2, local_c8, 0);
    local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_98, local_d8);
    v5 = *(float_u *)&local_c8[8] - *(float_u *)&local_d8[8];
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5) > 2.0f) {
        return 0;
    }
    if (a1->f0x418_8 == 1) {
        if ((uint8_t)sub_1414ac380(a2, ((struct s_1414ac380_1 *)(&local_b8))) != 0) {
            v6 = *(uint128_t *)local_d8;
            v7 = v_fmul32x4(v_fsub32x4(v6, local_b8), v_fsub32x4(v6, *(uint128_u *)local_c8));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    }
    v8 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)local_c8);
    VCALL(a2, 142)(a2, &local_b8, 0);
    v9 = local_b8;
    v10 = v_shuffle32x4(v_fmul32x4(v8, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    if (0.0f > v12) {
        return 0;
    }
    v13 = v_shuffle32x4(v_fmul32x4(v8, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000))), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (!(f32_max_x86(as_f32((uint32_t)(v15 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v15)) > 2.0f)) {
        sub_144fe3470(&local_78, v2, 1);
        v16 = v_shuffle32x4(v_fmul32x4(local_78, local_b8), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        sub_144fe3470(&local_88, a2, 1);
        v18 = local_88;
        v19 = v_fmul32x4(v18, v18);
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20)) * 0.5f;
        ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a2, 0.0, 1.0f, 0.0,   &v23);
        return (uint32_t)(as_f32((uint32_t)v23) + 4.0f >= as_f32((uint32_t)v23) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) / v22 + v12);
    }
    return 0;
}

int8_t sub_1414ac380(void *a1, struct s_1414ac380_1 *a2)
{
    struct s_1414ac380_32 *v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint32_t v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1414ac380_32 *)sub_1414ac490(a1);
    if (v1 != NULL) {
        sub_141206850(v1, &local_58);
        *(uint128_t *)a2 = local_58;
        sub_1414ac5d0(&local_58, a1);
        local_48 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v2 = v_fsub32x4(local_58, local_38);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        a2->f0x10_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) - v1->f0x4c_f32;
        v7 = v1->f0x3c_32;
        a2->f0x15_8 = (uint8_t)(v7 >> 20) & 1;
        a2->f0x14_8 = (uint8_t)(v7 >> 17) & 1;
        a2->f0x16_8 = (v7 >> 22) & 1 ? 1 : (uint32_t)((uint8_t)(v7 >> 23) & 1);
        a2->f0x17_8 = ((uint8_t)v7 >> 1) & 1;
    }
    return v1 != NULL;
}

uint64_t sub_1414ac490(void *a1)
{
    struct s_1414ac490_32 *v1;
    int32_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v22;
    void *v10, *v14, *v17;
    uint128_t v11, v15;
    struct s_1414ac5a0_0 *v21;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint32_u *)&g_147c36690;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2 & 0x1ffff;
    v5 = v3 - 1;
    v6 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = *(ptr_u *)&g_147c36698;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = ((char *)(v10)) + (uint64_t)v13 * 272;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = ((char *)(v14)) + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(((char *)(v17)) + (v19 << 4)) != v6) goto continue_1414ac57d;
                v20 = (v13 << 4) | v19;
                if (v20 == -1) {
                    return 0;
                }
                v21 = ((struct s_1414ac5a0_0 *)(*(ptr_u *)(((char *)(v10)) + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24)));
                if (v21 == NULL) {
                    return 0;
                }
                return ((uint64_t)(sub_1414ac5a0(v21, ((uint64_t)(a1)))));
            continue_1414ac57d:
                v22 = (v18 - 1) & v18;
                v18 = v22;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return 0;
}

void *sub_1414ac5a0(struct s_1414ac5a0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x7c4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 2000;
        v3 = v1;
        do {
            if (*(uint64_u *)(((char *)(v2)) + 48) == a2) {
                return v2;
            }
            v2 = ((char *)(v2)) + 112;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_1414ac5d0(void *a1, void *a2)
{
    struct s_1414ac5d0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v22;
    void *v10, *v14, *v17;
    uint128_t v11, v15;
    struct s_14104de60_0 *v21;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint32_u *)&g_147c36690;
    if (v3 == 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v4 = v2 & 0x1ffff;
    v5 = v3 - 1;
    v6 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = *(ptr_u *)&g_147c36698;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = ((char *)(v10)) + (uint64_t)v13 * 272;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = ((char *)(v14)) + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(((char *)(v17)) + (v19 << 4)) != v6) goto continue_1414ac6c1;
                v20 = (v13 << 4) | v19;
                if (v20 == -1) {
                    *(uint128_t *)a1 = 0;
                    return;
                }
                v21 = ((struct s_140d03110_0 *)(*(ptr_u *)(((char *)(v10)) + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24)));
                if (v21 == NULL) {
                    *(uint128_t *)a1 = 0;
                    return;
                }
                sub_14104de60(v21, a1, 0); return;
            continue_1414ac6c1:
                v22 = (v18 - 1) & v18;
                v18 = v22;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    *(uint128_t *)a1 = 0;
    return;
}

int32_t sub_1414ac6f0(struct class_1466a6a90 *a1)
{
    uint64_t rdi;
    uint32_t v1, v16;
    struct s_1414ac6f0_32 *v2;
    void *v3, *v10;
    float v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v11, v12, v13, v14, v20, v21;
    struct s_1414ac6f0_33 *v15;
    struct s_1414ac6f0_34 *v17;
    uint8_t v18, v19;
    struct s_1414ac6f0_35 *v22;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if ((a1->f0x3c4_8 & 4) != 0) {
        return v1;
    }
    if ((a1->f0x3c7_8 & 2) != 0) {
        return v1;
    }
    v2 = (struct s_1414ac6f0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1414aca00(((struct class_1466c1a00 *)(a1))) == 0) {
        return 0;
    }
    v3 = ((char *)((void *)v2)) + 112;
    local_a8 = *(uint128_t *)v3;
    sub_144dc3790(&local_a8, local_68);
    if (__builtin_expect(!!(sub_140f3a890(local_68) != 0), 0)) {
        v4 = *(float_u *)(g_1461832c8 + ((uint64_t)((a1->f0xd0_32 & 0x1fc0000) == 0x80000) << 2));
        if ((uint8_t)sub_14264b0e0(v2) != 0) {
            v5 = sub_144dd0bd0(a1->f0x1f0_32);
            if (v5 == 0) goto L_b5;
            local_b8 = *(uint128_t *)v3;
            sub_144dc3790(&local_b8, &local_f8);
            v6 = *(uint128_t *)(v5 + 112);
            local_c8 = v6;
            sub_144dc3790(&local_c8, &local_78);
            v7 = v_fsub32x4(local_f8, local_78);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v4) goto L_b5;
            local_d8 = v6;
            sub_144dc3790(&local_d8, local_88);
            if (sub_140f3a890(local_88) != 0) {
                return v1;
            }
        }
        v10 = ((char *)((void *)a1)) + 528;
        v11 = *(uint128_t *)v10;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
            local_e8 = *(uint128_t *)v3;
            sub_144dc3790(&local_e8, &local_f8);
            v12 = v_fsub32x4(local_f8, v11);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > v4)) {
                local_98 = *(uint128_t *)v10;
                if (sub_140f3a890(&local_98) != 0) {
                    return v1;
                }
            }
        }
    }
L_b5:
    if (a1->f0x68_32 == 0) {
        v15 = NULL;
    } else {
        v15 = (struct s_1414ac6f0_33 *)a1->f0x20_64;
    }
    v16 = v2->f0x9c_32;
    v17 = (struct s_1414ac6f0_34 *)sub_144eb3750(v16);
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v18 = (uint8_t)sub_144e72580(v17->f0x9c_32);
    }
    if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v2->f0x20_64)), v16) == 0) {
        if (((v15 != NULL) & v18) == 0) {
            return 0;
        }
    } else if (v15 == NULL) {
        return 0;
    }
    if ((v15->f0xd0_32 & 0x7ff) != 462) {
        return 0;
    }
    v19 = 1;
    sub_144fe3470(&local_f8, v2, 1);
    v20 = local_f8;
    v21 = v_fmul32x4(v20, v20);
    v22 = (struct s_1414ac6f0_35 *)sub_144e24670(v2->f0x9c_32);
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        v19 = *(int32_u *)(v22->f0x700_64 + 5616) < 1;
    }
    if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
        if (v15->f0xd8_f32 > 5.0f && (v19 | ((v15->f0xd0_32 & 0x1fc0000) == 0x1c0000)) != 0) {
            return ((uint64_t)&local_f8 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_1414aca00(struct class_1466c1a00 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        VCALL(v1, 138)(v1, local_28, 0);
        if ((uint8_t)sub_1452fb540(local_28) == 0) {
            return 0;
        }
        v2 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
        if (v2 != 0) {
            local_48 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_48, local_38);
            v3 = (uint32_t)sub_1452fb540(local_38);
            return v3;
        }
    }
    return 0;
}

void sub_1414aca80(struct class_1466a6a90 *a1)
{
    struct s_1414aca80_32 *v1;
    struct s_1414aca80_33 *v2;
    bool v3, v5;
    float v4, v19, v23, v24, v42, v43;
    uint128_t v6, v7, v8, v9, v16, v17, v18, v26, v27, v28, v29, v30, v31, v32, v33, v34, v39, v40, v41;
    uint32_t v10, v13, v14, v20, v21, v37, v44;
    uint64_t v11, v22, v36, v38;
    struct s_1414aca80_34 *v12;
    void *v15, *v25;
    uint8_t v35;
    uint32_t local_1cc;
    uint8_t local_1c8[23];
    uint8_t local_19c[4];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[72];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a1->f0x68_32 == 0), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_1414aca80_32 *)a1->f0x20_64;
    }
    v2 = (struct s_1414aca80_33 *)a1->f0x10_64;
    v3 = v1 == NULL;
    if (!v3) {
        v4 = v1->f0x1d4_f32;
        v5 = f32_unordered(v4, 0.0f);
        if (!f32_lessgreater(v4, 0.0f) && !v5) {
            sub_144fe3470(local_178, v2, 1);
            v6 = *(uint128_t *)local_178;
            v7 = v_fmul32x4(v6, v6);
            if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) goto L_b45;
        }
    }
    if (a1->f0x418_8 == 1) {
        if ((uint8_t)sub_14110f530(v2) != 0) {
            if (a1->f0x3f4_8 == 1) {
                a1->f0x3f4_8 = 0;
            }
        }
    }
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_68);
    VCALL(v2, 138)(v2, &local_198, 0);
    v9 = local_198;
    v8 = local_68;
    a1->f0x3c7_8 = a1->f0x3c7_8 & 0xfe;
    if (a1->f0x418_8 == 1) {
        if ((uint8_t)sub_1414ac380(v2, ((struct s_1414ac380_1 *)(local_1c8))) != 0) {
            v10 = a1->f0x1f0_32;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 != NULL) {
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                        v14 = v12->f0x30_32;
                        if ((v13 & v14) == v14) {
                            v15 = (void *)v12->f0x0_64;
                            if (v15 != NULL) {
                                local_e8 = *(uint128_t *)(((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32 + 112);
                                sub_144dc3790(&local_e8, local_178);
                                v16 = *(uint128_t *)local_1c8;
                                v17 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_178, v16), v_fsub32x4(v16, local_198));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.0f) {
                                    a1->f0x3c7_8 = a1->f0x3c7_8 | 1;
                                }
                            }
                        }
                    }
                }
            }
            v19 = *(float_u *)&local_1c8[8];
            v18 = *(uint128_t *)local_1c8;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, v18)) & 7) != 0) {
                local_78 = *(uint128_t *)local_1c8;
                sub_1452fe170(a1, &local_78);
                v20 = a1->f0x140_32;
                if (!((v20 >> 18) & 1)) {
                    a1->f0x140_32 = v20 | 0x40000;
                }
                if (!v3) {
                    local_88 = *(uint128_t *)local_1c8;
                    sub_1452fe170(v1, &local_88);
                    v21 = v1->f0x140_32;
                    if (!((v21 >> 18) & 1)) {
                        v1->f0x140_32 = v21 | 0x40000;
                    }
                    local_98 = *(uint128_t *)local_1c8;
                    sub_1402f1240(v1, &local_98);
                    if ((v1->f0xd0_32 & 0x7ff) == 462) {
                        v22 = sub_1414ae980(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x3f0_32, local_1c8);
                        sub_140e01f00(((struct s_140e01f00_0 *)(v1)), (uint32_t)v22);
                        sub_1449a6f50(((struct s_1449a6f50_0 *)(v1)));
                    }
                }
            }
            VCALL(v2, 138)(v2, local_178, 0);
            v23 = *(float_u *)&local_178[8] - v19;
            v24 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23);
            if (3.0f > v24) {
                if (10.0f > *(float_u *)&local_1c8[16]) {
                    if ((uint8_t)sub_14505aa40(v2, 0) != 0) goto L_b45;
                }
            }
            v25 = ((char *)((void *)v2)) + 112;
            local_f8 = *(uint128_t *)v25;
            sub_144dc3790(&local_f8, &local_a8);
            v26 = v_fsub32x4(v18, local_a8);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if (4.0f > as_f32((uint32_t)v29)) goto L_b45;
            local_b8 = *(uint128_t *)local_1c8;
            if ((uint8_t)sub_142134170(v2, &local_b8) != 0) goto L_b45;
            if ((uint8_t)sub_1414ad370(v2->f0x9c_32) != 0) goto L_b45;
            if (v24 > 2.0f) {
                return;
            }
            sub_1403781b0(((struct s_1403781b0_0 *)(local_178)));
            local_108 = *(uint128_t *)v25;
            sub_144dc3790(&local_108, local_178);
            *(uint128_t *)&local_178[16] = v_fmul32x4(rsqrtps(v29), v26);
            *(float_u *)&local_178[32] = f32_sqrt(as_f32((uint32_t)v29));
            *(uint32_u *)&local_178[68] = 0x40400000;
            *(uint32_u *)&local_178[36] = 17;
            *(uint8_t *)&local_178[44] = 0;
            if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_178))) != 0) {
                return;
            }
            sub_144e2cc80(((struct s_1402b1050_0 *)(local_178)));
            if ((uint8_t)sub_1414ad5a0(v2, ((struct s_1402b1050_0 *)(local_178)), 0) == 0) {
                return;
            }
            if (*(float_u *)&local_178[64] > 25.0f) {
                return;
            }
            local_188 = 0;
            sub_1451ba8a0(((struct s_1402b1050_0 *)(local_178)), &local_c8, &local_188);
            VCALL(v2, 142)(v2, &local_188, 0);
            v30 = local_188;
            v31 = local_c8;
            v32 = (uint64_t)v30;
            v33 = v_fmul32x4(v_shuffle64x2(v32, v32, 0, 0), v_shuffle64x2(v31, v31, 0, 0));
            if (0.707f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
                return;
            }
            v34 = v_fmul32x4(v30, v26);
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                return;
            }
            sub_144fe3300(v2, &local_1cc, local_19c);
            v35 = *(uint8_t *)&local_1c8[22];
            if (v35 != 1) {
                v36 = 0;
            } else {
                v36 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
            }
            a1->f0x404_32 = *(uint32_u *)&g_14abbef40;
            if ((uint8_t)sub_1414add80(((struct s_1400044d0_16 *)(local_178)), v2, local_1cc, v36, 1) != 0) {
                return;
            }
            sub_142e34150(v2);
            v37 = a1->f0x3c6_16;
            a1->f0x3c6_16 = v35 == 0 ? (v37 & 0xfffffbf7) | 8 : v37 | 0x408;
            v38 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v38);
            return;
        }
    }
    v39 = v_fsub32x4(v9, v8);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
    v43 = as_f32(rsqrtss(as_u32(v42)));
    if (__builtin_expect(!!(!(25.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42)))), 1)) {
        sub_142134270(a1);
        return;
    }
    local_d8 = *(uint128_t *)local_1c8;
    if ((uint8_t)sub_142134170(v2, &local_d8) == 0) {
        if ((uint8_t)sub_1414ad370(v2->f0x9c_32) == 0) {
            v44 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
            if (__builtin_expect(!!(v44 == 2), 1)) {
                return;
            }
            if (v44 != 1) {
                v38 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v38);
                return;
            }
            sub_142134270(a1);
            return;
        }
    }
L_b45:
    a1->f0x3c6_8 = a1->f0x3c6_8 | 2;
    a1->f0x3cc_32 = 2;
    a1->f0xca_8 = a1->f0xca_8 | 2;
    v38 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v38);
    return;
}

int32_t sub_1414ad0d0(struct class_1466a6a90 *a1, struct s_1414ad0d0_1 *a2)
{
    uint16_t v1, v10;
    uint64_t v2, v9;
    uint32_t v3, v7, v8, v11, v12, v15;
    struct s_1414ad0d0_32 *v4;
    bool v5;
    uint8_t v6;
    uint128_t v13, v14;
    uint8_t local_90[4];
    uint32_t local_8c;
    uint128_t local_88;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x3c6_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 4) != 0), 0)) {
        a1->f0x3c6_16 = v1 & 0xfffb;
        v2 = 0;
        v3 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    } else {
        if (a1->f0x3cc_32 != 1) {
            if (__builtin_expect(!!((uint8_t)sub_1414abea0(a1) != 0), 0)) {
                sub_1457bd8c0(((struct class_1463ca1c0 *)(a1)), 1);
            }
        }
        if (a1->f0x68_32 == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_1414ad0d0_32 *)a1->f0x20_64;
        }
        v5 = v4 == NULL;
        if (v5) {
            v6 = 0;
        } else if ((v4->f0xd0_32 & 0x7ff) != 472) {
            v6 = 0;
        } else {
            sub_1402895d0(((struct s_1402895d0_0 *)(sub_144da0df0(a2->f0x9c_32))));
            v7 = *(uint32_u *)&g_14abbef40;
            v6 = (v4->f0xd0_32 & 0x1fc0000) == 0x80000;
            v8 = v7 - a1->f0x404_32;
            sub_144e2cc80(((struct s_1402b1050_0 *)(&local_88)));
            if (v8 > 150) {
                if ((uint8_t)sub_1414ad5a0(a2, ((struct s_1402b1050_0 *)(&local_88)), 0) != 0) {
                    a1->f0x404_32 = v7;
                    sub_144fe3300(a2, &local_8c, local_90);
                    if ((uint8_t)sub_1414add80(((struct s_1400044d0_16 *)(&local_88)), a2, local_8c, 0, 0) != 0) {
                        v9 = 1;
                        v3 = 0;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9);
                        sub_144ecf9b0();
                        return v3;
                    }
                }
            }
        }
        v10 = a1->f0x3c6_16;
        if (__builtin_expect(!!(((uint8_t)v10 & 0x10) != 0), 0)) {
            a1->f0x3c6_16 = (uint32_t)v10 & 0xffef;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            a1->f0xca_8 = a1->f0xca_8 | 2;
        } else {
            v11 = a1->f0x140_32;
            if (!((v11 >> 17) & 1)) {
                if (v5) {
                    sub_1414ad4c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    v3 = 1;
                    sub_144ecf9b0();
                    return v3;
                }
                if ((~v6 & ((a1->f0xca_8 & 1) == 0)) == 0) {
                    sub_1414ad4c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    v3 = 1;
                    sub_144ecf9b0();
                    return v3;
                }
            }
            if (__builtin_expect(!!(((uint8_t)v10 & 8) == 0), 1)) {
                if ((a1->f0x3cc_8 & 2) != 0) {
                    if (v5) {
                        v12 = v11;
                    } else {
                        sub_1453e5ef0(v4, 0.0);
                        v12 = a1->f0x140_32;
                    }
                    if (!((v12 >> 17) & 1)) {
                        sub_144fe3470(&local_88, a2, 1);
                        v13 = local_88;
                        v14 = v_fmul32x4(v13, v13);
                        if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                            sub_1414ad4c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                            v3 = 1;
                            sub_144ecf9b0();
                            return v3;
                        }
                    }
                }
            } else {
                if (__builtin_expect(!!(((uint8_t)v10 & 0x20) != 0), 0)) {
                    sub_1449968a0(a1, a2);
                    v15 = a1->f0x140_32;
                } else {
                    v15 = v11;
                }
                if (!((v15 >> 17) & 1)) {
                    if ((uint8_t)sub_1414ad370(a2->f0x9c_32) != 0) {
                        sub_1414ad4c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                        v3 = 1;
                        sub_144ecf9b0();
                        return v3;
                    }
                }
            }
            sub_1414ad3c0((uint8_t)a1->f0x3c6_16, a2->f0x9c_32);
        }
        v3 = 0;
    }
    sub_144ecf9b0();
    return v3;
}

int8_t sub_1414ad370(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = ((uint64_t)(sub_144eb3550(a1)));
    if (v1 != 0) {
        v2 = (void *)(v1 + 128);
        if (__builtin_expect(!!((uint8_t)sub_144dd09e0(v2, 3) != 0), 0)) {
            v3 = sub_144dc3fa0(v2, 3);
            return (uint32_t)v3 > 5000;
        }
    }
    return 0;
}

void sub_1414ad3c0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_38[29];

    if (((uint8_t)~(uint32_t)a1 & 0x28) != 0) {
        v1 = ((uint64_t)(sub_144ec2d10(a2)));
        if (v1 != 0) {
            v2 = (void *)(v1 + 120);
            *(uint128_u *)&local_38[13] = 0;
            *(uint128_t *)local_38 = 0;
            sub_14515da50(((struct s_140647fe0_0 *)(v2)), ((struct s_14515da80_0 *)(local_38)));
            *(uint64_u *)&local_38[4] = 0x3e4ccccd;
            *(uint32_u *)&local_38[12] = 0x3dcccccd;
            sub_1410488a0(((struct s_140647fe0_0 *)(v2)), local_38);
        }
    }
    return;
}

void sub_1414ad430(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_144dc4490(a1)));
    if (v1 == 0) {
        return;
    }
    v2 = v1 + 0x3d38;
    sub_14000a670(((void *)(v2)), 1, 5);
    sub_14000a670(((void *)(v2)), 0, 5); return;
}

void sub_1414ad480(struct class_1466a6a90 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((a1->f0x3c4_8 & 1) != 0), 0)) {
        v1 = 3;
    } else {
        v1 = (uint32_t)(uint8_t)sub_1414ac6f0(a1) + 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_1414ad4c0(struct s_1414ad4c0_0 *a1)
{
    uint32_t v1, v6;
    struct s_1414ad4c0_33 *v2;
    uint64_t v3;
    void *v4;
    struct s_1414ad4c0_32 *v5;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1453d0230(v1) == 0) {
        v2 = (struct s_1414ad4c0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 0x30023, 0, 1, 5);
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x70_64;
        v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
        if (v3 != 0) {
            ((fn_t)v3)(v4);
        }
        if (v4 != NULL) {
            *(ptr_u *)(((char *)(v4)) + 8) = a1;
        }
        v2->f0x60_64 = (uint64_t)sub_1449a6cd0;
        v2->f0x70_64 = (uint64_t)sub_140004380;
        v2->f0x68_64 = (uint64_t)sub_1408d04c0;
    } else {
        v5 = (struct s_1414ad4c0_32 *)sub_144eb34d0(v1);
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 8) == 0) {
            v5->f0x10_32 = v6 | 8;
            if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                ((fn_t)v5->f0x30_64)(((char *)((void *)v5)) + 24, 3); return;
            }
        }
    }
    return;
}

int8_t sub_1414ad5a0(struct s_1414adaf0_1 *a1, struct s_1414ad5a0_1 *a2, void *a3)
{
    struct s_1414ad5a0_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v25, v26, v27,
        v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v49;
    uint32_t v6;
    float v15, v16, v28, v30, v31, v48;
    uint64_t v21, v22, v23, v24, v44, v47;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[100];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    a2->f0x48_8 = 0;
    v1 = (struct s_1414ad5a0_32 *)sub_1414ac490(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1 != NULL;
    }
    sub_1414adaf0(&local_1c8, a1);
    v2 = *(uint128_t *)v1;
    v3 = local_1c8;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v6 = v1->f0x3c_32;
    v7 = v_fsub32x4(v3, v2);
    if ((v6 >> 13) & 1) {
        v8 = v_fmul32x4(v7, v5);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0f) {
            v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v9 = v_fmul32x4(v5, u128(0x4040000040400000, 0x4040000040400000));
        v10 = v_fadd32x4(v9, v2);
        if (a3 != NULL) {
            v11 = v_fmul32x4(v7, v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), 0x40400000)));
            *(uint8_t *)a3 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        }
        v12 = v_fsub32x4(v10, v3);
        local_98 = v10;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = v_fmuladd32x4(v4, u128(0x4000000040000000, 0x4000000040000000), v3);
        v18 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_min_x86(12.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) + -2.0f)));
        v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v5, v10);
        v20 = local_1c8;
        local_a8 = v19;
        local_b8 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v19, v17), v17);
        v21 = (uint64_t)local_c8;
        v22 = (uint64_t)&local_98;
        v24 = (uint64_t)&local_a8;
        v23 = (uint64_t)&local_b8;
    } else {
        v25 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        if (__builtin_expect(!!((v6 & 0x80400) == 0), 0)) {
            v26 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v25, v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), 0x3f800000));
            v27 = v_fmul32x4(v26, v7);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 0.0f) {
                v26 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            sub_14014cfe0(((struct s_14014cfe0_0 *)(local_138)));
            *(uint32_u *)&local_138[16] = 0x41f00000;
            *(uint32_u *)&local_138[52] = 6143;
            *(uint128_t *)local_138 = v2;
            sub_1403fc0d0(((struct s_140173510_0 *)(local_138)), 0);
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_138, 0)   == 0) {
                v28 = 0.0f;
            } else if (!(0.0f >= *(float_u *)&local_138[96])) {
                v28 = 0.0f;
            } else {
                sub_14014cfe0(((struct s_14014cfe0_0 *)(local_138)));
                *(uint32_u *)&local_138[16] = 0x41f00000;
                *(uint32_u *)&local_138[52] = 6143;
                *(uint128_t *)local_138 = v_fmuladd32x4(v5, u128(0xc1400000c1400000, 0xc1400000c1400000), v2);
                sub_1403fc0d0(((struct s_140173510_0 *)(local_138)), 0);
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_138, 0)   == 0) {
                    v28 = 0.0f;
                } else {
                    v28 = f32_max_x86(*(float_u *)&local_138[96], 0.0f);
                }
            }
            v29 = v_fmul32x4(v7, v7);
            local_188 = v2;
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            v31 = as_f32(rsqrtss(as_u32(v30)));
            v32 = (uint128_t)as_u32(f32_min_x86(12.0f - v28, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30)) * 0.5f));
            v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0)), v5, v2);
            local_198 = v33;
            v34 = v_fadd32x4(v26, v33);
            v23 = (uint64_t)local_1a8;
            v21 = (uint64_t)local_1b8;
            v22 = (uint64_t)&local_188;
            v24 = (uint64_t)&local_198;
        } else {
            v35 = v_fmuladd32x4(0x3f80000000000000, v25, v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
            v36 = v_fmul32x4(v35, v7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            if (a3 != NULL) {
                *(uint8_t *)a3 = 0.0f > as_f32((uint32_t)v37);
            }
            if (__builtin_expect(!!((v6 >> 17) & 1), 0)) {
                v38 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = rsqrtps(v40);
                v42 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41);
                v43 = v_fmul32x4(v35, v_fadd32x4(v42, v42));
                if (0.0f > as_f32((uint32_t)v37)) {
                    v2 = v_fadd32x4(v43, v2);
                } else {
                    v2 = v_fsub32x4(v2, v43);
                }
            }
            sub_14014cfe0(((struct s_14014cfe0_0 *)(local_138)));
            *(uint32_u *)&local_138[16] = 0x41f00000;
            *(uint32_u *)&local_138[52] = 6143;
            *(uint128_t *)local_138 = v2;
            sub_1403fc0d0(((struct s_140173510_0 *)(local_138)), 0);
            v44 = ((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_138, 0);
            v45 = *(uint32_u *)(g_146168500 + ((uint64_t)((v1->f0x3e_8 & 2) == 0) << 2));
            v46 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v2);
            if ((uint8_t)v44 != 0) {
                if (0.0f >= *(float_u *)&local_138[96]) {
                    ((struct s_14014cfe0_0 * (*)(FD_ANYARGS))sub_14014cfe0)(local_138, 0);
                    *(uint32_u *)&local_138[16] = 0x41f00000;
                    *(uint32_u *)&local_138[52] = 6143;
                    *(uint128_t *)local_138 = v46;
                    sub_1403fc0d0(((struct s_140173510_0 *)(local_138)), 0);
                    v47 = ((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_138, 0);
                    v48 = *(float_u *)&local_138[96];
                    if (v48 > 0.0f) {
                        v49 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0), v5, v46);
                    } else {
                        v49 = v46;
                    }
                    if (__builtin_expect(!!((uint8_t)v47 == 0), 0)) {
                        v49 = v46;
                    }
                    v46 = v49;
                }
            }
            local_148 = v2;
            local_158 = v46;
            v34 = v_fmuladd32x4(v4, u128(0x40c0000040c00000, 0x40c0000040c00000), v3);
            v23 = (uint64_t)local_168;
            v21 = (uint64_t)local_178;
            v22 = (uint64_t)&local_148;
            v24 = (uint64_t)&local_158;
        }
        *(uint128_t *)v23 = v34;
        v20 = local_1c8;
    }
    *(uint128_t *)v21 = v20;
    sub_144e2cd30(a2, ((void *)(v21)), ((void *)(v23)), ((void *)(v24)), v22);
    return v1 != NULL;
}

void sub_1414adaf0(void *a1, struct s_1414adaf0_1 *a2)
{
    struct s_1452eb880_0 *v1;
    struct s_1414adaf0_32 *v2;
    uint128_t v3, v5, v8, v9, v10, v11, v12, v14, v15;
    int32_t v4, v6;
    struct s_1414adaf0_33 *v7;
    float v13;
    uint8_t local_68[16];

    v1 = (struct s_1452eb880_0 *)sub_14515d910(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1414adaf0_32 *)sub_1452eb880(v1, 30);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = 0;
            v4 = 0;
            v5 = 0;
            v6 = 0;
        } else {
            if ((uint8_t)sub_144fbcfc0(v2->f0xa0_32, ((struct s_1400016d0_33 *)(v2->f0x110_64)), 0) == 0) {
                v3 = 0;
                v4 = 0;
            } else {
                v3 = v2->f0xb8_32;
                v4 = 1;
            }
            sub_14051b850(v2, local_68);
            v5 = *(uint128_t *)local_68;
            v6 = 1;
        }
        v7 = (struct s_1414adaf0_33 *)sub_1452eb880(v1, 31);
        if (v7 != NULL) {
            if ((uint8_t)sub_144fbcfc0(v7->f0xa0_32, ((struct s_1400016d0_33 *)(v7->f0x110_64)), 0) != 0) {
                v4 = v4 + 1;
                v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + v7->f0xb8_f32), 0, 32);
            }
            sub_14051b850(v7, local_68);
            v6 = v6 + 1;
            v5 = v_fadd32x4(v5, *(uint128_u *)local_68);
        }
        if (v4 != 0) {
            v8 = (uint128_t)as_u32((float)v6);
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = rcpps(v9);
            v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v5);
            v12 = v_shuffle32x4(v_shuffle32x4(v11, insert128(v3, as_u32(as_f32((uint32_t)v3) / (float)v4), 0, 32), 0, 1, 4, 3), v11, 0, 1, 2, 4);
            *(uint128_t *)a1 = v12;
            return;
        }
    }
    VCALL(a2, 138)(a2, local_68, 0);
    v13 = *(float_u *)&local_68[8];
    v14 = sub_140378240(a2);
    v15 = *(uint128_t *)local_68;
    v12 = v_shuffle32x4(v_shuffle32x4(v15, (uint128_t)as_u32(v13 + 0.1f - as_f32((uint32_t)v14)), 0, 1, 4, 3), v15, 0, 1, 2, 4);
    *(uint128_t *)a1 = v12;
    return;
}

void sub_1414adc90(struct class_1466a6a90 *a1, struct s_1414adc90_1 *a2)
{
    struct s_1414adc90_32 *v1;
    uint32_t v2;
    uint32_t v3;
    struct s_143c685e0_0 *v4;
    uint8_t local_28[16];

    sub_14110f350(a1, a2);
    v1 = (struct s_1414adc90_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (__builtin_expect(!!(!((v2 >> 8) & 1)), 0)) {
            v1->f0x10_32 = v2 | 0x100;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 8);
            }
        }
        v3 = a1->f0x3fc_32;
        sub_1408a3bd0(((struct s_1408a3b40_0 *)(((char *)((void *)v1)) + 3272)), (uint32_t)((v3 > 2) | (v3 == 0)) << 1, 0);
    }
    if ((uint8_t)(a2->f0xfa_8 - 9) >= 3) {
        if ((uint8_t)sub_144dd09f0(a2->f0x9c_32) == 0) {
            return;
        }
    }
    a1->f0x3c7_8 = a1->f0x3c7_8 | 2;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_28);
    v4 = (struct s_143c685e0_0 *)sub_143c6ac40(local_28);
    if (v4 != NULL) {
        sub_143c685e0(v4, a1);
    }
    if (a1->f0x418_8 != 0) {
        a1->f0x418_8 = 0;
    }
    a1->f0x3f4_8 = 0;
    return;
}

int8_t sub_1414add80(struct s_1414add80_0 *a1, void *a2, uint128_t a3, uint64_t a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v26;
    uint64_t v7, v20, v24, v31, v32, v33, v35;
    struct s_144e2cfb0_0 *v8;
    float v9;
    uint32_t v10, v29, v36;
    void *v11, *v12, *v16, *v22, *v27, *v30;
    v256_t v13, v14, v15, v17, v18;
    uint16_t v19;
    struct s_1414add80_33 *v21, *v23;
    bool v25;
    struct s_1400d0320_1 *v28;
    uint8_t v34;
    uint8_t local_ec1;
    uint64_t local_ec0;
    uint8_t local_eb8[16];
    uint8_t local_ea8[64];
    uint8_t local_e68[32];
    uint128_t local_e48;
    uint8_t local_e38[40];
    uint8_t local_e10[1024];
    uint8_t local_a10[120];
    uint8_t local_998[96];
    uint8_t local_938[40];
    uint8_t local_910[1024];
    uint8_t local_510[80];
    uint8_t local_498[400];
    uint8_t local_308[572];

    v1 = insert128(a3, as_u32(as_f32((uint32_t)a3) + a1->f0x8_f32), 0, 32);
    v2 = *(uint128_t *)a1;
    local_ec0 = a4;
    *(ptr_u *)&local_ea8[56] = a2;
    *(ptr_u *)&local_ea8[48] = a1;
    v3 = (uint32_t)a3;
    local_ec1 = 1;
    *(ptr_u *)&local_ea8[40] = local_510;
    *(ptr_u *)&local_ea8[32] = local_a10;
    *(ptr_u *)&local_ea8[24] = local_998;
    v4 = (uint128_t)as_u32(as_f32((uint32_t)a3) * 0.8f);
    v5 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    v6 = v_shuffle32x4(v2, v1, 0, 1, 4, 3);
    v7 = 1;
    for (;;) {
        v8 = ((struct s_1402b1050_0 *)(*(ptr_u *)&local_ea8[48]));
        local_e48 = v5;
        sub_144e2cfb0(v8, local_eb8, &local_e48);
        v9 = as_f32((uint32_t)a3) + *(float_u *)&local_eb8[8];
        *(uint32_u *)&local_498[368] = 0;
        *(uint128_u *)&local_498[376] = 0;
        *(ptr_u *)&local_498[392] = local_308;
        *(uint32_u *)&local_498[384] = 6;
        *(uint64_u *)&local_308[48] = 128;
        *(uint32_u *)&local_308[568] = 0;
        *(float_u *)&local_eb8[8] = v9;
        sub_1405ca410(((struct s_14010a590_0 *)(local_e38)));
        if (*(uint8_t *)(*(uint64_u *)local_e38 + 30) != 3) {
            memcpy(local_938, local_e38, 1280);
        } else {
            v10 = *(uint32_u *)&local_e38[36];
            *(v256_u *)local_938 = *(v256_u *)local_e38;
            *(uint64_u *)&local_938[32] = 256;
            if (v10 != 0) {
                if (v10 >= 257) {
                    *(uint32_u *)&local_938[32] = v10;
                }
                memcpy(local_910, local_e10, (uint64_t)v10 << 2);
                *(uint32_u *)&local_938[36] = v10;
            }
            v11 = *(ptr_u *)&local_ea8[32];
            v12 = *(ptr_u *)&local_ea8[24];
            v13 = *(v256_u *)v11;
            v14 = *(v256_u *)(((char *)(v11)) + 32);
            v15 = *(v256_u *)(((char *)(v11)) + 64);
            v16 = *(ptr_u *)&local_ea8[40];
            *(v256_u *)(((char *)(v16)) + 77) = *(v256_u *)(((char *)(v11)) + 77);
            *(v256_u *)(((char *)(v16)) + 64) = v15;
            *(v256_u *)(((char *)(v16)) + 32) = v14;
            *(v256_u *)v16 = v13;
            v17 = *(v256_u *)v12;
            v18 = *(v256_u *)(((char *)(v12)) + 32);
            *(v256_u *)&local_498[64] = *(v256_u *)(((char *)(v12)) + 64);
            *(v256_u *)&local_498[32] = v18;
            *(v256_u *)local_498 = v17;
        }
        *(ptr_u *)local_938 = local_498;
        *(uint128_t *)local_e38 = 0;
        *(uint64_u *)&local_e38[16] = 0;
        *(ptr_u *)&local_498[376] = local_e38;
        *(uint64_u *)&local_e38[24] = 0x20ffffffff;
        *(uint32_u *)&local_e38[32] = 0;
        *(uint8_t *)&local_e38[36] = 0;
        sub_144ec6720();
        v19 = *(uint16_u *)&local_e38[28];
        v20 = (uint32_t)v19 << 6;
        v21 = (struct s_1414add80_33 *)sub_144f97130(v20);
        if (__builtin_expect(!!(v19 != 0 && v21 != NULL), 1)) {
            v22 = ((char *)((void *)v21)) + v20;
            v23 = v21;
            do {
                *(v256_u *)(((char *)((void *)v23)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v23 = v256(0, 0, 0, 0);
                v23->f0x20_64 = 0xffffffff00000000;
                v23->f0x28_16 = 0xffff;
                v23 = ((struct s_1400dd220_37 *)(((char *)((void *)v23)) + 64));
            } while (v23 != v22);
        }
        v24 = local_ec0;
        *(ptr_u *)local_e38 = v21;
        v25 = v24 == 0;
        sub_144ec6670();
        *(uint8_t *)&local_e38[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_938)), ((void *)(*(uint64_u *)local_e38)), *(uint16_u *)&local_e38[28], 0);
        *(ptr_u *)(*(uint64_u *)local_938 + 16) = local_e38;
        v26 = *(uint128_t *)local_eb8;
        v27 = (void *)sub_144febb80(local_938);
        *(uint128_t *)local_e68 = v26;
        *(uint128_t *)local_ea8 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        *(uint128_t *)&local_e68[16] = v6;
        sub_1453159b0(v27, local_e68, local_ea8);
        v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_ea8[56]));
        *(uint64_u *)&local_510[72] = 0x2a40;
        sub_144f64030(((struct s_140095710_0 *)(local_938)), v28, 0);
        if (__builtin_expect(!!(((((uint32_t)v7 != 4) & a5) | v25) == 0), 1)) {
            sub_1400d0320(((struct s_140095710_0 *)(local_938)), ((struct s_1400016d0_33 *)(local_ec0)), 0);
        }
        sub_1400d0610(((struct s_140095710_0 *)(local_938)), 0);
        if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&local_498[376] + 30) == 0), 1)) {
            *(uint128_t *)local_e68 = v26;
            *(uint128_t *)local_ea8 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            *(uint128_t *)&local_e68[16] = v6;
            sub_1453159b0(v27, local_e68, local_ea8);
            v29 = *(uint32_u *)&local_e38[24];
            *(uint64_u *)&local_510[72] = 4;
            sub_144e71130(v29);
            *(uint16_u *)&local_e38[30] = 0;
            *(uint32_u *)&local_e38[32] = 0;
            v30 = *(ptr_u *)local_e38;
            if (v30 != NULL) {
                memset(v30, 0, (uint32_t)*(uint16_u *)&local_e38[28] << 6);
                if (*(uint16_u *)&local_e38[28] != 0) {
                    v31 = 0;
                    v32 = 42;
                    do {
                        v31 = v31 + 1;
                        v33 = *(uint64_u *)local_e38 + v32;
                        *(uint64_u *)(v33 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v33 = 0;
                        *(uint16_u *)(v33 - 2) = 0xffff;
                        v32 = v32 + 64;
                    } while (v31 < *(uint16_u *)&local_e38[28]);
                }
            }
            sub_1400d0610(((struct s_140095710_0 *)(local_938)), 0);
            if (*(uint16_u *)(*(uint64_u *)&local_498[376] + 30) != 0) {
                v34 = 0;
            } else {
                v34 = 1;
                v5 = v_fadd32x4(v5, u128(0x3e8000003e800000, 0x3e8000003e800000));
                v6 = v26;
            }
        } else {
            v34 = 0;
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_e38)));
        *(uint64_u *)&local_308[48] = 128;
        *(uint32_u *)&local_498[388] = 0;
        v35 = *(uint64_u *)&local_498[392];
        if (__builtin_expect(!!((uint64_t)local_308 != v35 && v35 != 0), 0)) {
            sub_144d9c130(v35);
        }
        *(uint32_u *)&local_498[384] = 6;
        *(uint64_u *)&local_498[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_938)));
        if (v34 == 0) break;
        v36 = v7 + 1;
        local_ec1 = (uint32_t)v7 < 4;
        if (v36 == 5) break;
        v7 = v36;
    }
    return local_ec1 & 1;
}

void sub_1414ae320(struct s_1414ae480_0 *a1, struct s_1414ae320_1 *a2)
{
    uint32_t v1, v3, v6, v8, v9, v11;
    uint64_t v2, v4, v10;
    struct s_1414ae320_32 *v5;
    struct s_1414ae320_33 *v7;
    struct s_1414ae320_34 *v12;

    sub_1414ae480(a1);
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144dc4490(v1)));
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v2 + 0x3d38;
        sub_14000a670(((void *)(v4)), 5, 5);
        sub_14000a670(((void *)(v4)), 3, 5);
        sub_14000a670(((void *)(v4)), 4, 5);
        sub_14000a670(((void *)(v4)), 2, 5);
        sub_14000a670(((void *)(v4)), 1, 5);
        sub_14000a670(((void *)(v4)), 0, 5);
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_1414ae320_32 *)sub_144e24670(v3);
    if (v5 != NULL) {
        sub_14038b5b0(((void *)(v5->f0x700_64)));
        v6 = v5->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v6 & 0x10) != 0), 0)) {
            v5->f0x10_32 = v6 & 0xffffffef;
            if ((v5->f0x30_64 | v5->f0x20_64) != 0) {
                ((fn_t)v5->f0x38_64)(((char *)((void *)v5)) + 32, 4);
            }
        }
    }
    v7 = (struct s_1414ae320_33 *)sub_144eb34d0(a2->f0x9c_32);
    if (v7 != NULL) {
        v8 = v7->f0x10_32;
        if (__builtin_expect(!!((int8_t)v8 <= -1), 0)) {
            v7->f0x10_32 = v8 & 0xffffff7f;
            if ((v7->f0x28_64 | v7->f0x18_64) != 0) {
                ((fn_t)v7->f0x30_64)(((char *)((void *)v7)) + 24, 7);
            }
        }
    }
    v9 = a2->f0x9c_32;
    v10 = ((uint64_t)(sub_144ec2d10(v9)));
    if (v10 == 0) {
        v11 = v9;
    } else {
        sub_140647fe0(((struct s_140647fe0_0 *)(v10 + 120)));
        v11 = a2->f0x9c_32;
    }
    v12 = (struct s_1414ae320_34 *)sub_144fe39f0(v11);
    if (v12 != NULL) {
        v12->f0x61_8 = v12->f0x61_8 & 0xdf;
    }
    return;
}

void sub_1414ae480(struct s_1414ae480_0 *a1)
{
    struct s_1414ae480_32 *v1;
    struct s_1414ae480_33 *v2;
    struct s_1414ae480_34 *v3;
    uint32_t v4, v10;
    struct s_1414ae480_35 *v5;
    struct s_144ffa120_0 *v6;
    struct s_1414ae480_36 *v7;
    uint8_t v8;
    struct s_1414ae480_37 *v9;
    uint64_t v11;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1414ae480_32 *)sub_144eb3750(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ef6160(v1) == 0) {
        return;
    }
    v2 = (struct s_1414ae480_33 *)sub_140fa3a60(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x2b58_32 != 1 || (v2->f0xb26e_8 & 4) == 0 || v2->f0xb22c_32 != 1) {
        return;
    }
    if ((uint8_t)sub_1452dd4c0(v2->f0xb1b4_32, v2->f0xb1b8_32) != 0) {
        return;
    }
    v3 = (struct s_1414ae480_34 *)sub_1451ad2b0(v2->f0x2a78_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_1414ae480_35 *)sub_144f68b80(v4);
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x5ddc_8 != 1) {
        return;
    }
    if (sub_144dd7510(v4) != 0) {
        return;
    }
    v6 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1414ae480_36 *)sub_144ffa120(v6, v3);
    if (v7 == NULL) {
        return;
    }
    if ((v7->f0x215_8 & 2) != 0 && (int32_t)v7->f0x208_32 <= 1) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint32_u *)&local_c8[16] = 0xf45cb82b;
        v8 = v3->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_1e8[56] = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_1e8[140] = 1;
        *(uint8_t *)&local_1e8[25] = 1;
        sub_140fbd330(v1, ((struct s_140fbd330_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v11 = *(uint64_u *)&local_1e8[216];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
    }
    return;
}

void sub_1414ae640(struct class_1466a6a90 *a1, struct s_1414ae640_1 *a2)
{
    uint32_t v1, v4, v8, v12;
    void *v2;
    uint64_t v3;
    struct s_1414ae640_32 *v5, *v6, *v11;
    uint16_t v7;
    bool v9, v10;
    struct s_1414ae640_33 *v13;
    struct s_1414ae640_34 *v14;
    uint8_t local_268[16];
    uint8_t local_258[212];
    uint8_t local_178[101];
    uint8_t local_108[193];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint32_u *)&local_178[64] = a1->f0x140_32;
    *(uint128_t *)&local_178[48] = 0;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[88] = 0;
    v1 = a1->f0x15c_32;
    *(uint32_u *)&local_178[92] = v1;
    *(uint32_u *)&local_178[96] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)local_108 = 0;
    v2 = ((char *)((void *)a1)) + 384;
    *(uint128_t *)&local_108[16] = *(uint128_t *)v2;
    *(uint128_t *)&local_108[32] = 0;
    *(uint8_t *)&local_108[48] = a1->f0x1a0_8;
    *(uint128_u *)&local_108[56] = 0;
    *(uint8_t *)&local_108[72] = a1->f0x1b8_8;
    *(uint32_u *)&local_108[96] = 0;
    *(uint128_t *)&local_108[80] = 0;
    *(uint32_u *)&local_108[100] = a1->f0x1d4_32;
    *(uint32_u *)&local_108[104] = 0;
    *(uint8_t *)&local_108[108] = 0;
    *(uint128_t *)&local_108[112] = 0;
    *(uint32_u *)&local_108[128] = a1->f0x1f0_32;
    *(uint32_u *)&local_108[132] = a1->f0x1f4_32;
    *(uint128_t *)&local_108[144] = 0;
    *(uint128_t *)&local_108[160] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_108[176] = 0;
    *(uint8_t *)&local_108[192] = a1->f0x230_8;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0), 1)) {
        *(uint128_t *)local_258 = *(uint128_t *)v2;
    } else {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_258);
    }
    sub_1451b9ca0(local_108, local_258);
    *(v256_u *)&local_258[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_258[40] = 0;
    *(ptr_u *)local_258 = (void *)&g_146714220;
    *(uint128_u *)&local_258[48] = 0;
    *(uint32_u *)&local_258[64] = 3;
    *(uint128_u *)&local_258[72] = 0;
    *(uint32_u *)&local_258[88] = 0;
    *(uint32_u *)&local_258[96] = 0;
    *(uint8_t *)&local_258[100] = 0;
    *(uint128_u *)&local_258[104] = 0;
    *(uint32_u *)&local_258[120] = 0;
    *(uint8_t *)&local_258[132] = 0;
    *(uint128_u *)&local_258[136] = 0;
    *(uint32_u *)&local_258[152] = 0;
    *(uint8_t *)&local_258[164] = 0;
    *(uint128_u *)&local_258[168] = 0;
    *(uint128_u *)&local_258[192] = 0;
    *(uint32_u *)&local_258[208] = 3;
    *(uint64_u *)&local_258[124] = 0xbf800000;
    *(uint64_u *)&local_258[156] = 0x40800000;
    *(uint8_t *)&local_258[184] = 1;
    *(uint32_u *)&local_258[92] = v1;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_268);
    v3 = sub_1414ae980(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x3f0_32, local_268);
    sub_141b7e470(((struct class_146714220 *)(local_258)), (uint32_t)v3);
    v4 = a1->f0x3c0_32;
    v5 = (struct s_1414ae640_32 *)((uint64_t)v4 & 0xffff);
    if ((uint64_t)v5 != 0xffff && (uint32_t)(uint64_t)v5 <= 4799) {
        v6 = ((struct s_1414ae640_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v5 << 3) + 3120)));
        if (v6 != NULL) {
            v7 = v6->f0x8_16;
            v8 = v4 >> 16;
            v9 = v7 != 0;
            v10 = v6->f0x48_16 != 0;
            if (v8 < v7 && (v9 | v10) != 0) {
                v11 = (struct s_1414ae640_32 *)v6->f0x0_64;
                if (__builtin_expect(!!(v11 != NULL && *(uint8_t *)(((char *)((void *)v11)) + (uint64_t)v8 * 52 + 46) != 0), 0)) {
                    v12 = *(uint32_u *)&local_178[64];
                    if (!((v12 >> 9) & 1)) {
                        *(uint32_u *)&local_178[64] = v12 | 0x200;
                    }
                }
            }
        }
    }
    v13 = (struct s_1414ae640_33 *)sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_178)), ((struct class_146714220 *)(local_258)));
    v14 = (struct s_1414ae640_34 *)sub_144e24670(a2->f0x9c_32);
    if (__builtin_expect(!!(v14 != NULL && v13 != NULL && (v14->f0x10_32 & 0x20000) != 0 && (v13->f0xd0_32 & 0x7ff) == 462), 1)) {
        sub_1414ae9e0(((struct s_1414ae9e0_0 *)(v13)), 0, 0.0f);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v13, 0);
    return;
}

uint64_t sub_1414ae980(struct s_1414ae980_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;

    v1 = a2;
    if (a2 != 0) {
        return v1;
    }
    if (a1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)(a1->f0xfa_8 - 9) < 3) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_144dd09f0(a1->f0x9c_32);
    }
    v1 = ((uint64_t)((uint8_t)sub_1410695f0(a3, (uint8_t)v2, -1.0f, 0.0) ^ 1) << 1) + 3;
    return v1;
}

void sub_1414ae9e0(struct s_1414ae9e0_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v2, v3;
    uint16_t v4, v5;

    v1 = a1->f0x2f0_32;
    v2 = v1 | 0x20;
    if (__builtin_expect(!!((v1 >> 10) & 1), 0)) {
        v3 = v2 & 0xfbff;
    } else {
        v3 = v2;
    }
    if ((uint16_t)(v1 & 0x420) != 32) {
        a1->f0x2f0_16 = v3;
    }
    v4 = (uint16_t)v3 & 0x40;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v3 = v3 & 0xffbf;
    }
    v5 = (uint16_t)v3 & 0x80;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v3 = v3 & 0xff7f;
    }
    if ((v4 | v5) != 0) {
        a1->f0x2f0_16 = v3;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0x390_32 = a2;
    }
    if (__builtin_expect(!!(a1->f0x394_32 != 0), 0)) {
        a1->f0x394_32 = 0;
    }
    if (a3 > 0.0f) {
        a1->f0x398_f32 = a3;
    }
    return;
}

void sub_1414aea80(struct class_1466a6a90 *a1, struct s_1414aea80_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v11, v15, v16, v17, v19, v21, v28;
    struct s_1414aea80_32 *v2;
    bool v3, v37;
    struct class_1466c1590 *v8;
    void *v9, *v10, *v24;
    uint128_t v12, v14, v27, v29, v30, v34, v38;
    uint16_t v13, v18;
    struct s_1414aea80_35 *v20;
    struct s_1414aea80_33 *v22;
    uint64_t v23, v36, v41, v42;
    struct class_1466b6db0 *v25, *v26;
    float v31, v32, v33, v35, v39;
    struct s_1414aea80_34 *v40;
    uint8_t local_1c9;
    uint8_t local_1c8[23];
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[305];

    sub_1414af110(a1);
    v1 = (uint32_t)a1->f0x3c6_16 & 0xff1f;
    a1->f0x3c6_16 = v1;
    if (a1->f0x10_64 == 0) {
        return;
    }
    v2 = (struct s_1414aea80_32 *)sub_144e24670(a2->f0x9c_32);
    v3 = v2 == NULL;
    if (v3) {
        v4 = v1;
    } else {
        v5 = v2->f0x10_32;
        if (((uint8_t)v5 & 0x10) != 0) {
            v4 = v1;
        } else {
            v2->f0x10_32 = v5 | 0x10;
            if (__builtin_expect(!!((v2->f0x30_64 | v2->f0x20_64) != 0), 0)) {
                ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 4);
                v4 = a1->f0x3c6_16;
            } else {
                v4 = v1;
            }
        }
    }
    if (__builtin_expect(!!(((uint8_t)v4 & 2) != 0), 0)) {
        a1->f0x3c6_16 = v4 & 0xfffd;
        v6 = a1->f0x3cc_32;
        if (((uint8_t)v6 & 2) == 0) {
            v7 = a1->f0x140_32;
            v8 = (struct class_1466c1590 *)sub_14130ca10();
            if (v8 != NULL) {
                ((struct class_1466c1590 *)(v8))->ctor(((v6 << 3) & 8) + ((uint64_t)((v7 >> 17) & 1) << 1));
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v8)), 0); return;
        }
        if (a1->f0x68_32 != 0) {
            v9 = (void *)a1->f0x20_64;
            if (v9 != NULL) {
                sub_1453e5ef0(v9, 0.0); return;
            }
        }
    } else {
        if (((uint8_t)v4 & 8) == 0) {
            return;
        }
        if ((uint8_t)sub_14110f530(a2) == 0) {
            sub_141771eb0(((struct class_1463ca1c0 *)(a1)), a2);
        }
        if ((uint8_t)sub_1414ac380(a2, ((struct s_1414ac380_1 *)(local_1c8))) == 0) {
            return;
        }
        v10 = ((char *)((void *)a1)) + 880;
        if ((uint8_t)sub_1414ad5a0(a2, ((struct s_1402b1050_0 *)(v10)), &local_1c9) != 0) {
            sub_145149940(((struct s_1402b1050_0 *)(v10)), local_198, 3);
            ((int8_t (*)(FD_ANYARGS))sub_1452fe170)(a1, local_198, 3);
            v11 = a1->f0x140_32;
            if (!((v11 >> 18) & 1)) {
                a1->f0x140_32 = v11 | 0x40000;
            }
            a1->f0x15c_32 = 0x3f000000;
            if (__builtin_expect(!!(*(uint8_t *)&local_1c8[20] != 0), 0)) {
                sub_144fe3470(local_188, a2, 1);
                v12 = *(uint128_t *)local_188;
                v13 = a1->f0x3c6_16;
                v14 = v_fmul32x4(v12, v12);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 225.0f)) {
                    v15 = v13;
                } else {
                    v16 = (uint32_t)v13 | 0x20;
                    a1->f0x3c6_16 = v16;
                    v15 = v16;
                }
            } else {
                v15 = a1->f0x3c6_16;
            }
            ((struct class_1465c1168 *)((struct class_1465c1168 *)local_188))->ctor();
            *(ptr_u *)local_188 = (void *)&g_146714218;
            *(uint32_u *)&local_188[64] = a1->f0x140_32;
            *(uint128_t *)&local_188[48] = 0;
            *(uint128_u *)&local_188[72] = 0;
            *(uint32_u *)&local_188[88] = 0;
            *(uint32_u *)&local_188[92] = a1->f0x15c_32;
            *(uint32_u *)&local_188[96] = 0;
            *(uint8_t *)&local_188[100] = 0;
            *(uint128_t *)&local_188[112] = 0;
            *(uint128_t *)&local_188[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
            *(uint128_t *)&local_188[144] = 0;
            *(uint8_t *)&local_188[160] = a1->f0x1a0_8;
            *(uint128_u *)&local_188[168] = 0;
            *(uint8_t *)&local_188[184] = a1->f0x1b8_8;
            *(uint32_u *)&local_188[208] = 0;
            *(uint128_t *)&local_188[192] = 0;
            *(uint32_u *)&local_188[212] = a1->f0x1d4_32;
            *(uint32_u *)&local_188[216] = 0;
            *(uint8_t *)&local_188[220] = 0;
            *(uint128_t *)&local_188[224] = 0;
            *(uint32_u *)&local_188[240] = a1->f0x1f0_32;
            *(uint32_u *)&local_188[244] = a1->f0x1f4_32;
            *(uint128_t *)&local_188[256] = 0;
            *(uint128_t *)&local_188[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
            *(uint128_t *)&local_188[288] = 0;
            *(uint8_t *)&local_188[304] = a1->f0x230_8;
            if (__builtin_expect(!!(((uint8_t)v15 & 0x20) != 0), 0)) {
                sub_1453e5f00(((struct s_14184df20_33 *)(local_188)), 25.0f);
                v17 = local_1c9;
                *(uint32_u *)&local_188[92] = 0x41400000;
                a1->f0x3c6_16 = v15 | ((v17 << 6) + 64);
                v18 = 177;
            } else {
                v18 = 161;
            }
            v19 = a2->f0x9c_32;
            if ((uint8_t)sub_1453d0230(v19) != 0) {
                v20 = (struct s_1414aea80_35 *)sub_144eb34d0(v19);
                v21 = v20->f0x10_32;
                if ((int8_t)v21 >= 0) {
                    v20->f0x10_32 = v21 | 0x80;
                    if ((v20->f0x28_64 | v20->f0x18_64) != 0) {
                        ((fn_t)v20->f0x30_64)(((char *)((void *)v20)) + 24, 7);
                    }
                }
            } else {
                v22 = (struct s_1414aea80_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x30023, 0, 1, 5);
                if (v22 != NULL) {
                    v23 = v22->f0x70_64;
                    v24 = (void *)(((uint64_t)v22 + 31) & 0xfffffffffffffff0);
                    if (v23 != 0) {
                        ((fn_t)v23)(v24);
                    }
                    if (v24 != NULL) {
                        *(ptr_u *)(((char *)(v24)) + 8) = a2;
                    }
                    v22->f0x60_64 = (uint64_t)sub_1449a6d20;
                    v22->f0x70_64 = (uint64_t)sub_140004380;
                    v22->f0x68_64 = (uint64_t)sub_1408d04c0;
                }
            }
            v25 = (struct class_1466b6db0 *)sub_14130ca10();
            if (v25 == NULL) {
                v26 = NULL;
            } else {
                ((struct class_1466b6db0 *)(v25))->ctor_4(((struct s_140fdecc0_1 *)(local_188)), ((struct s_1402b1050_0 *)(v10)), 3.0f, v18, 1);
                v26 = v25;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v26)), 0);
            if (((uint32_t)a1->f0x3c6_16 & 0x420) == 0) {
                sub_144fe3470(&local_1a8, a2, 1);
                v27 = local_1a8;
                v28 = a1->f0x3fc_32;
                v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                v32 = as_f32(rsqrtss(as_u32(v31)));
                v33 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32)));
                if (__builtin_expect(!!(v28 == 4), 0)) {
                    v34 = 0x41b00000;
                    v35 = v33 + -2.0f;
                    sub_1408a4860(v25, insert128(v34, as_u32(f32_max_x86(as_f32((uint32_t)v34), v35)), 0, 32));
                    v36 = 2;
                } else {
                    v37 = v28 < 3;
                    if (__builtin_expect(!!(v28 == 3), 0)) {
                        v38 = 0x41880000;
                        v39 = v33 + -5.0f;
                        sub_1408a4860(v25, insert128(v38, as_u32(f32_max_x86(as_f32((uint32_t)v38), v39)), 0, 32));
                        v36 = 2;
                    } else if (v37) {
                        sub_1408a4860(v25, insert128(0x41880000, as_u32(f32_max_x86(17.0f, v33 + -5.0f)), 0, 32));
                        v36 = 0;
                    } else {
                        v36 = 2;
                    }
                }
                if (!v3) {
                    sub_1408a3bd0(((struct s_1408a3b40_0 *)(((char *)((void *)v2)) + 3272)), v36, 0);
                }
            }
            v40 = (struct s_1414aea80_34 *)sub_144fe39f0(a2->f0x9c_32);
            if (v40 != NULL) {
                v40->f0x61_8 = v40->f0x61_8 | 0x20;
            }
        }
        v41 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
        if (v41 != 0) {
            v42 = v41 + 0x3d38;
            sub_140bca730(((void *)(v42)), 5, 5, 0);
            sub_140bca730(((void *)(v42)), 3, 5, *(uint8_t *)&local_1c8[22] ^ 1);
            sub_140bca730(((void *)(v42)), 4, 5, 0);
            sub_140bca730(((void *)(v42)), 2, 5, 0);
            sub_140bca730(((void *)(v42)), 1, 5, 0);
            sub_140bca730(((void *)(v42)), 0, 5, 0);
        }
    }
    return;
}

void sub_1414af110(struct class_1466a6a90 *a1)
{
    sub_14144db10(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 816)), 1.0f, 1.0f, 1.0f);
    a1->f0x358_64 = 0;
    a1->f0x360_32 = 0;
    return;
}
