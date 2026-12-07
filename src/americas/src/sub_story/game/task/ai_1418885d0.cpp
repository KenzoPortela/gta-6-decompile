#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140424490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14092b500.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f0560.h"
#include "americas/src/sub_story/game/peds/peds_1411ccba0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_14186afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14188bf70.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/task/ai_14188e450.h"
#include "americas/src/sub_story/game/task/ai_14188e470.h"
#include "americas/src/sub_story/game/streaming/streaming_14197fc50.h"
#include "americas/src/sub_story/game/stats/stats_141baa840.h"
#include "americas/src/sub_story/game/task/ai_143478990.h"
#include "americas/src/sub_story/game/task/ai_143478d40.h"
#include "americas/src/sub_story/game/task/ai_143478fa0.h"
#include "americas/src/sub_story/game/task/ai_143479240.h"
#include "americas/src/sub_story/game/task/ai_143545890.h"
#include "americas/src/sub_story/game/audio/audio_1443b86b0.h"
#include "americas/src/sub_story/game/task/ai_144b34b80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/scene/scene_145418dd0.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d1070.h"

int32_t class_14640ee90::vf28()
{
    uint64_t v1, v10, v13, v14;
    void *v2, *v11;
    uint32_t v3, v5, v8, v15, v16, v18, v22, v25;
    int32_t v4;
    float v6, v27, v28, v30;
    struct s_1418885d0_34 *v7;
    struct s_1418885d0_35 *v9;
    struct s_1418885d0_36 *v12;
    struct s_1418885d0_45 *v17;
    struct s_1418885d0_46 *v19;
    struct s_140079270_0 *v20;
    struct s_1418885d0_47 *v21;
    uint128_t v23, v26, v29, v31;
    struct s_1418885d0_48 *v24;
    struct s_1418885d0_37 *v32;
    struct s_1418885d0_38 *v33;
    uint8_t v34;
    struct s_1418885d0_43 *v35;
    struct s_1418885d0_44 *v36;
    struct s_1418885d0_39 *v37;
    struct s_1418885d0_41 *v38;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!((this->f0xd0_32 & 0x1fc0000) == 0x1c0000), 0)) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1409f59d0(((struct s_1409f59d0_0 *)(this)))));
    if (v1 == 0) {
        return 1;
    }
    sub_141889330(this);
    v2 = ((char *)((void *)this)) + 800;
    if ((uint8_t)sub_145311e60(v2) == 0) {
        return 1;
    }
    if (__builtin_expect(!!((int32_t)this->f0x4d8_32 > 0 && this->f0x468_8 == 1), 0)) {
        if (this->f0x469_8 == 0) {
            v4 = *(uint32_u *)&g_14abbef40;
            v3 = this->f0x460_32;
        } else {
            v5 = *(uint32_u *)&g_14abbef40;
            this->f0x460_32 = v5;
            this->f0x469_8 = 0;
            v3 = v5;
            v4 = v5;
        }
        if ((int32_t)(v3 + this->f0x464_32) <= v4) {
            return 1;
        }
    }
    if ((this->f0xd0_32 & 0x1fc0000) == 0x100000) {
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = this->f0x46c_f32;
    if (v6 > 0.0f) {
        this->f0x46c_f32 = v6 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    }
    sub_141888d80(this);
    sub_141888c10(this);
    v7 = (struct s_1418885d0_34 *)this->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_141888b60(v7->f0x9c_32) != 0), 0)) {
        sub_143478d40(this, v7);
    } else {
        sub_14188ae60(this, v7);
    }
    sub_141888fc0(this);
    sub_141888e80(this, v7);
    sub_1418896d0(this);
    sub_141889d40(this);
    v8 = v7->f0x9c_32;
    v9 = (struct s_1418885d0_35 *)sub_144fa1860(v8);
    v10 = ((uint64_t)(sub_140a69640(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v8))))));
    if (v10 != 0) {
        if ((this->f0xd0_32 & 0x1fc0000) != 0x180000 && *(uint8_t *)(v1 + 765) == 0) {
            v11 = (void *)(v10 + 0x28e0);
            *(uint8_t *)v11 = *(uint8_t *)v11 | 1;
        }
        *(uint8_t *)(v10 + 0x2b98) = 1;
    }
    sub_141888b70(this);
    if ((uint8_t)sub_145311e60(v2) != 0) {
        if ((this->f0x350_32 & 0x7f) != 4) {
            v12 = (struct s_1418885d0_36 *)sub_144f200a0(this->f0x368_32);
            if (v12 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144e52850(v12->f0x9c_32) != 0), 0)) {
                    v9->f0xe48_8 = v9->f0xe48_8 | 0x40;
                    v13 = sub_144f3aef0(v7->f0x9c_32);
                    if (v13 != 0) {
                        sub_145478af0(((void *)(v13 + 16)), 107, *(uint32_u *)&g_14abbef40);
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(this->f0x605_8 == 1), 0)) {
        v14 = sub_14188e450(((struct s_1409f59d0_0 *)(this)));
        if ((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(this)), (uint32_t)v14) == 0) {
            if (__builtin_expect(!!(this->f0x67c_32 == 0), 1)) {
                v15 = *(uint32_u *)&g_14abbef40;
                this->f0x67c_32 = v15;
            }
        } else {
            v16 = 0;
            this->f0x67c_32 = v16;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 1320) == 1), 0)) {
        v17 = (struct s_1418885d0_45 *)sub_144f200a0(this->f0x368_32);
        if (v17 == NULL) {
            this->f0x690_32 = 0;
        } else {
            v18 = v17->f0x9c_32;
            v19 = (struct s_1418885d0_46 *)sub_144fa1860(v18);
            if (v19 == NULL || (v19->f0xe40_8 & 0x20) == 0) {
                v20 = (struct s_140079270_0 *)sub_144d9f7c0(v18);
                if (v20 == NULL) {
                    this->f0x690_32 = 0;
                } else if ((uint8_t)sub_144eea730(v20, 1, 0) != 0) {
                    this->f0x690_32 = 0;
                } else {
                    v21 = (struct s_1418885d0_47 *)sub_144edcb10(v20);
                    local_68 = *(uint128_t *)v21;
                    v22 = v21->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v22, 1,   &v23);
                    v24 = (struct s_1418885d0_48 *)sub_144e2c880(v20);
                    local_78 = *(uint128_t *)v24;
                    v25 = v24->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v25, 1,   &v26);
                    v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)v23);
                    v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v29 = fmodf(v28 + v27, 6.2831855f);
                    v30 = as_f32((uint32_t)v29) - v28;
                    v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
                    if (!(f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v31)) > 0.65f)) {
                        this->f0x690_32 = 0;
                    } else if (this->f0x690_32 == 0) {
                        this->f0x690_32 = *(uint32_u *)&g_14abbef40;
                    }
                }
            } else {
                this->f0x690_32 = 0;
            }
        }
    }
    if (this->f0x5f1_8 == 1) {
        if ((uint8_t)sub_145311e60(v2) != 0) {
            v32 = (struct s_1418885d0_37 *)sub_144f200a0(this->f0x368_32);
            if (v32 != NULL) {
                v33 = (struct s_1418885d0_38 *)sub_145238d70(v32->f0x9c_32);
                if (v33 == NULL || v33->f0x58_32 == -1 || v33->f0x5c_32 == 0xffff) {
                    v34 = 0;
                } else {
                    v34 = v33->f0x74_8 >> 7;
                }
                if (__builtin_expect(!!(this->f0x6a5_8 == v34), 0)) {
                    this->f0x6a5_8 = v34 ^ 1;
                    v35 = (struct s_1418885d0_43 *)sub_1414c6fc0(((struct class_1465f5630 *)(this)));
                    if (v35 != NULL) {
                        v36 = (struct s_1418885d0_44 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(this)));
                        if (__builtin_expect(!!(v36 == NULL), 1)) {
                            sub_1405c23b0(v35, this->f0x6a5_8 != 0 ? (uint32_t)0xcd835dca : 0xf853cacd);
                        } else if (v36->f0x300_8 != 1) {
                            sub_1405c23b0(v35, this->f0x6a5_8 != 0 ? (uint32_t)0xcd835dca : 0xf853cacd);
                        } else {
                            memcpy(((char *)((void *)v35)) + 120, ((char *)((void *)v36)) + 120, 136);
                            v35->f0x100_32 = v36->f0x100_32;
                            v35->f0x104_64 = v36->f0x104_64;
                            v35->f0x10c_64 = v36->f0x10c_64;
                            v35->f0x114_8 = v36->f0x114_8;
                            v35->f0x300_8 = 1;
                        }
                    }
                }
            }
        }
    }
    sub_14188a330(this, 0);
    v37 = (struct s_1418885d0_39 *)sub_144d9f7c0(v7->f0x9c_32);
    if (v37 != NULL) {
        v37->f0x16e_8 = v37->f0x16e_8 | 0x10;
    }
    if (this->f0x608_8 == 1) {
        v38 = ((struct s_1411ccba0_38 *)(*(ptr_u *)(sub_144dd79f0(v7->f0x9c_32) + 4584)));
        if (v38 != NULL) {
            v38->f0x28e2_8 = v38->f0x28e2_8 | 2;
        }
    }
    if (*(uint8_t *)(v1 + 1318) == 1) {
        sub_141888bd0(this);
    }
    sub_141888cb0(this);
    return 0;
}

int8_t sub_141888b60(uint32_t a1)
{
    return sub_144ed25d0(a1);
}

void sub_141888b70(struct class_14640ee90 *a1)
{
    uint128_t v1, v2, v4;
    float v3;
    uint128_t local_28;

    sub_141888bc0(a1, &local_28);
    v1 = local_28;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = a1->f0x43c_f32;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    a1->f0x5f6_8 = v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    return;
}

void sub_141888bc0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 928);
    return;
}

int32_t sub_141888bd0(struct class_14640ee90 *a1)
{
    uint64_t v1;

    v1 = sub_141889ab0(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x6e8_32 != 0), 1)) {
            return v1;
        }
        v1 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x6e8_32 = v1;
    return v1;
}

void sub_141888c10(struct class_14640ee90 *a1)
{
    struct s_141888c10_35 *v1;

    if (a1->f0x6a6_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x6a8_f32 = a1->f0x6a8_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if (a1->f0x68_32 != 0) {
        v1 = (struct s_141888c10_35 *)a1->f0x20_64;
        if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 238 && v1->f0x2d8_32 != 0) {
            return;
        }
    }
    a1->f0x6a6_8 = 0;
    return;
}

void sub_141888cb0(struct class_14640ee90 *a1)
{
    struct s_141888cb0_32 *v1;
    uint32_t v2, v5, v6, v7;
    uint8_t v3, v4;
    struct s_140079270_0 *v8;

    v1 = (struct s_141888cb0_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x6fa_8;
    if (v1->f0x547_8 == 1) {
        v4 = 1;
        if (v3 != 0) goto L_141888cdf;
        v5 = v2;
    } else {
        if (v3 == 0) goto L_141888cdf;
        v4 = 0;
        v5 = 0;
    }
    a1->f0x6fa_8 = v4;
    a1->f0x6fc_32 = v5;
L_141888cdf:
    if (__builtin_expect(!!((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 0)) {
        if (a1->f0x700_32 == 0) {
            v6 = v2;
            a1->f0x700_32 = v6;
        }
    } else {
        v7 = 0;
        a1->f0x700_32 = v7;
    }
    v8 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v8 == NULL) {
        a1->f0x704_32 = 0;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eea730(v8, 0, 0) != 0), 0)) {
        if (a1->f0x704_32 == 0) {
            a1->f0x704_32 = v2;
        }
        a1->f0x708_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    a1->f0x704_32 = 0;
    return;
}

void sub_141888d80(struct class_14640ee90 *a1)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6;
    int32_t v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_141889190(a1, &local_58);
    v1 = a1->f0x3f0_f32;
    if (__builtin_expect(!!(!(v1 > 0.0f)), 1)) {
        *(uint128_t *)(((char *)((void *)a1)) + 928) = local_58;
        return;
    }
    v2 = a1->f0x3f4_f32;
    if (!(v2 > 0.0f)) {
        *(uint128_t *)(((char *)((void *)a1)) + 928) = local_58;
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 928);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v4 = local_58;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v5 = (uint128_t)as_u32(v1);
            v6 = (uint128_t)as_u32(v2);
        } else {
            sub_1455db994();
            v5 = a1->f0x3f0_32;
            v6 = a1->f0x3f4_32;
        }
        v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        local_48 = v4;
        local_38 = v3;
        sub_143478990(v5, v6, &local_58, v7, ((uint64_t)(&local_38)), ((uint64_t)(&local_48)));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 928) = local_58;
    return;
}

void sub_141888e80(struct class_14640ee90 *a1, struct s_143479340_1 *a2)
{
    float v1, v2, v3, v4, v6;
    uint64_t v5, v7;
    uint8_t local_98[128];

    if (__builtin_expect(!!(a1->f0x600_8 != 0), 1)) {
        return;
    }
    sub_143479240(a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x534_f32;
    if (!(v1 > 0.0f)) {
        v2 = v1;
    } else {
        v3 = v1 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0x534_f32 = v3;
        v2 = v3;
    }
    if (0.0f >= v2 && a1->f0x500_8 == 0) {
        sub_1434792a0(a1, a2);
    }
    *(uint64_u *)&local_98[16] = 0;
    *(uint16_u *)&local_98[100] = 1;
    *(ptr_u *)local_98 = a2;
    *(ptr_u *)&local_98[8] = ((char *)((void *)a1)) + 1280;
    *(uint32_u *)&local_98[96] = 0x40000000;
    *(ptr_u *)&local_98[104] = ((char *)((void *)a1)) + 1328;
    *(ptr_u *)&local_98[112] = ((char *)((void *)a1)) + 464;
    *(ptr_u *)&local_98[120] = ((char *)((void *)a1)) + 480;
    if ((uint8_t)sub_143545890(((struct s_143545890_0 *)(local_98))) != 0) {
        v4 = a1->f0x538_f32;
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (a1->f0x53c_f32 - v4) * 3.051851e-5f;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        a1->f0x534_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), v6, v4);
    }
    return;
}

void sub_141888fc0(struct class_14640ee90 *a1)
{
    struct s_141888fc0_32 *v1;
    struct s_141888fc0_33 *v2;
    struct s_141888fc0_34 *v3;
    void *v4;
    uint32_t v5;

    if (a1->f0x68_32 == 0) {
        return;
    }
    v1 = (struct s_141888fc0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 238) {
        return;
    }
    v2 = (struct s_141888fc0_33 *)sub_1414c6fc0(((struct class_1465f5630 *)(a1)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141888fc0_34 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    if (v3->f0x300_8 == 1) {
        memcpy(((char *)((void *)v2)) + 120, ((char *)((void *)v3)) + 120, 136);
        v2->f0x100_32 = v3->f0x100_32;
        v2->f0x104_64 = v3->f0x104_64;
        v2->f0x10c_64 = v3->f0x10c_64;
        v2->f0x114_8 = v3->f0x114_8;
        v2->f0x300_8 = 1;
        v2->f0x3db_8 = v2->f0x3db_8 | 0x40;
    }
    if (v3->f0x548_8 == 0) {
        sub_1405c22a0(((struct s_1401bd0b0_0 *)(((char *)((void *)v2)) + 112)), ((uint64_t)((uint32_t)a1->f0x5f0_8 ^ 1) << 1) + 2);
    }
    v4 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 != NULL) {
        sub_141889130(v4);
    }
    v2->f0x3d0_64 = ((uint32_t)a1->f0x5f2_8 << 26) | (v2->f0x3d0_64 & 0xfffffffffbfffbff);
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        v5 = (v2->f0x3d8_32 & 0xfffbffff) | (v3->f0x3d8_32 & 0x40000);
        v2->f0x3d8_32 = v5;
        v2->f0x3d8_32 = (v5 & 0xfffffff7) | (v3->f0x3d8_32 & 8);
    }
    return;
}

void sub_141889130(void *a1)
{
    sub_141889140(((struct s_141889140_0 *)(((char *)(a1)) + 1120))); return;
}

void sub_141889140(struct s_141889140_0 *a1)
{
    struct s_141889140_32 *v1;

    if (__builtin_expect(!!(a1->f0x388_8 == 1), 0)) {
        v1 = (struct s_141889140_32 *)sub_14047f570(((struct class_14641c458 *)(((char *)((void *)a1)) + 104)));
        if (v1 != NULL && v1->f0x114_8 == 1) {
            sub_140a8f5d0(*(uint32_u *)(a1->f0x30_64 + 156), v1); return;
        }
    }
    return;
}

void sub_141889190(struct class_14640ee90 *a1, void *a2)
{
    void *v1;
    struct s_141889190_32 *v2;
    uint32_t v3, v4;
    struct s_141889190_33 *v5;
    struct s_141889190_34 *v6;
    uint128_t v7, v8, v9, v10, v11, v12;
    uint128_t local_38;

    v1 = ((char *)((void *)a1)) + 800;
    *(uint128_t *)a2 = 0;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x350_32 & 0x7f) != 4), 1)) {
        v2 = (struct s_141889190_32 *)sub_144f200a0(a1->f0x368_32);
        if (v2 == NULL) {
            sub_140982b70(((struct class_1464029b0 *)(v1)), a2); return;
        }
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_144f47580(v3, 1, 0) != 0) {
            sub_1406d8a30(a2, v3); return;
        }
        if ((uint8_t)sub_144f474e0(v3, 1) != 0) {
            sub_1406d8a30(a2, v3); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_144dc0540(v2, 0) != 0), 0)) {
            sub_14092b500(a2, v2); return;
        }
        v4 = v2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v4) == 0) {
            sub_140982b70(((struct class_1464029b0 *)(v1)), a2); return;
        }
        v5 = (struct s_141889190_33 *)sub_144da6540(v4);
        if (v5 == NULL) {
            sub_140982b70(((struct class_1464029b0 *)(v1)), a2); return;
        }
        v6 = (struct s_141889190_34 *)v5->f0x1080_64;
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            sub_140982b70(((struct class_1464029b0 *)(v1)), a2); return;
        }
        if (sub_140bc0170(v6->f0xf8_32) == 0) {
            sub_140982b70(((struct class_1464029b0 *)(v1)), a2); return;
        }
        sub_14092b500(a2, v2); return;
    }
    sub_144ff9ee0(((struct class_1464029b0 *)(v1)), &local_38, 0);
    v7 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 944));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x4110000041100000, 0x4110000041100000), v10), v_fmul32x4(v12, u128(0x4040000040400000, 0x4040000040400000)), v_select32x4(v_fcmp_olt32x4(v10, 0), v_fmul32x4(v12, 0), v7));
    return;
}

void sub_141889330(struct class_14640ee90 *a1)
{
    struct s_141889330_32 *v1;
    void *v2, *v3;
    uint32_t v4;
    uint8_t v5, v6, v7, v8;
    uint64_t v9;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x6f0_8 != 0), 1)) {
        return;
    }
    v1 = (struct s_141889330_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    v2 = ((char *)((void *)a1)) + 800;
    v3 = ((char *)((void *)v1)) + 1168;
    if (__builtin_expect(!!((uint8_t)sub_145311e60(v2) != 0), 0)) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(sub_1403744e0(v2))), ((struct s_1401013c0_1 *)(v3)), 1.1920929e-7f) == 0) {
            sub_1405bd7b0(((struct class_1464029b0 *)(v2)), ((struct s_1401013c0_1 *)(v3)));
        }
    } else {
        sub_1405bd7b0(((struct class_1464029b0 *)(v2)), ((struct s_1401013c0_1 *)(v3)));
    }
    if (v1->f0x532_8 == 1) {
        sub_1456f7eb0(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 784)), ((void *)(a1->f0x10_64)));
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(((char *)((void *)v1)) + 96)));
    a1->f0x40c_32 = v1->f0x2f4_32;
    v4 = v1->f0x5e4_32;
    if (a1->f0x4d8_32 != v4) {
        a1->f0x4d8_32 = v4;
    }
    if (a1->f0x4c0_8 == 0) {
        a1->f0x4c0_8 = 1;
    }
    if (__builtin_expect(!!(a1->f0x5b0_8 == 0), 0)) {
        a1->f0x5b0_8 = 1;
    }
    if (__builtin_expect(!!(a1->f0x580_8 != 0), 0)) {
        a1->f0x580_8 = 0;
    }
    a1->f0x5f7_8 = 0;
    a1->f0x600_8 = v1->f0x531_8;
    sub_14160f7f0(((struct s_1409f59d0_0 *)(a1)), v1->f0x4f4_32);
    sub_14160f820(((struct s_1409f59d0_0 *)(a1)), v1->f0x4f8_32);
    sub_14160f850(((struct s_1409f59d0_0 *)(a1)), v1->f0x4fc_32);
    a1->f0x5f9_8 = v1->f0x533_8;
    a1->f0x60b_8 = v1->f0x534_8;
    v5 = v1->f0x524_8;
    if (a1->f0x5c8_8 != v5) {
        a1->f0x5c8_8 = v5;
    }
    v6 = v1->f0x525_8;
    if (a1->f0x598_8 != v6) {
        a1->f0x598_8 = v6;
    }
    a1->f0x5fc_8 = v1->f0x52a_8;
    a1->f0x609_8 = v1->f0x52b_8;
    a1->f0x5f7_8 = v1->f0x52c_8;
    a1->f0x605_8 = v1->f0x52d_8;
    a1->f0x5f5_8 = v1->f0x530_8;
    a1->f0x418_32 = v1->f0x508_32;
    v7 = v1->f0x526_8;
    a1->f0x607_8 = v7;
    a1->f0x608_8 = v7;
    a1->f0x606_8 = v1->f0x52e_8;
    a1->f0x5f3_8 = 1;
    a1->f0x604_8 = 1;
    a1->f0x601_8 = 1;
    a1->f0x60d_8 = 0;
    a1->f0x5f1_8 = 1;
    sub_14188a180(((struct s_1409f59d0_0 *)(a1)));
    if ((int32_t)v1->f0xd0_32 <= 2) {
        a1->f0x5f0_8 = 1;
    }
    if (__builtin_expect(!!((v1->f0x3d3_8 & 4) != 0), 0)) {
        a1->f0x5f2_8 = 1;
    }
    if (v1->f0x2fc_8 == 1) {
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf136((__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    if (__builtin_expect(!!(v1->f0x526_8 != 1), 0)) {
        v8 = 1;
    } else if ((uint8_t)sub_145311e60(v2) == 0) {
        v8 = 0;
    } else {
        v9 = ((uint64_t)(sub_144f200a0(a1->f0x368_32)));
        v8 = v9 != 0;
    }
    a1->f0x60c_8 = v8;
    sub_145302dc0(((char *)((void *)a1)) + 1648, ((struct s_1400016d0_33 *)(v1->f0x3b8_64)));
    sub_14188bf70(((struct s_1409f59d0_0 *)(a1)));
    if ((uint8_t)sub_145311e60(v2) == 0) {
        local_38 = 0;
    } else {
        sub_144ff9ee0(((struct class_1464029b0 *)(v2)), &local_38, 0);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 944) = local_38;
    a1->f0x6f0_8 = 1;
    return;
}

uint64_t class_1465f5630::vf136(uint32_t a2)
{
    struct s_141889650_32 *v1, *v2;
    void *v3, *v7;
    uint8_t v4, v5;
    uint64_t v6;

    v1 = (struct s_141889650_32 *)sub_1409028c0(this);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_141889650_32 *)VCALL(v1, 5)(v1);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v1 = v2;
        } else {
            v1->f0x2fc_8 = a2;
            v1 = v2;
        }
    }
    v3 = (void *)this->f0x20_64;
    v4 = this->f0x68_32 == 0;
    v5 = (v3 == NULL) | v4;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v4;
    }
    v6 = VCALL(v3, 47)(v3, v5);
    if ((uint8_t)v6 != 0 && this->f0x68_32 != 0) {
        v7 = (void *)this->f0x20_64;
        if (v7 != NULL) {
            return VCALL(v7, 136)(v7, a2);
        }
    }
    return v6;
}

void sub_1418896d0(struct class_14640ee90 *a1)
{
    uint64_t v1, v3, v17;
    uint32_t v2, v5, v6, v9, v28, v31;
    struct s_1418896d0_32 *v4;
    struct s_1418896d0_33 *v7;
    uint8_t v8, v18;
    struct s_14047fab0_0 *v10;
    struct s_1418896d0_34 *v11;
    bool v12;
    struct s_1418896d0_40 *v13;
    struct s_1418896d0_41 *v14;
    struct s_1418896d0_42 *v15;
    struct s_1418896d0_44 *v16;
    struct s_144e2d5a0_0 *v19;
    uint128_t v20, v21;
    struct s_1418896d0_35 *v22;
    struct s_1418896d0_36 *v23;
    struct s_144f02e30_0 *v24;
    struct s_1418896d0_37 *v25;
    void *v26;
    int32_t v27;
    struct s_1418896d0_38 *v29;
    struct s_1418896d0_39 *v30;
    uint8_t local_4c[4];

    v1 = ((uint64_t)(sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)))));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (*(uint8_t *)(v1 + 1342) != 1) {
        return;
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 800) == 0) {
        return;
    }
    v2 = a1->f0x368_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
        return;
    }
    v7 = (struct s_1418896d0_33 *)a1->f0x10_64;
    v8 = *(uint8_t *)(v1 + 1345);
    a1->f0x6f8_8 = v8;
    if (__builtin_expect(!!(v8 != 1 || (a1->f0xd0_32 & 0x1fc0000) != 0x180000), 1)) {
        v9 = v2;
    } else {
        v10 = (struct s_14047fab0_0 *)sub_144d9f7c0(v7->f0x9c_32);
        if (v10 == NULL) {
            v9 = v2;
        } else {
            if ((uint8_t)sub_14047fab0(v10, 1) != 0) {
                sub_14197fd60(a1); return;
            }
            v9 = a1->f0x368_32;
        }
    }
    v11 = (struct s_1418896d0_34 *)sub_144f200a0(v9);
    v12 = v11 == NULL;
    if (v12) {
        v13 = (struct s_1418896d0_40 *)sub_144dd0bd0(v9);
        if (v13 == NULL || v13->f0x30_8 != 2) {
            return;
        }
        v14 = (struct s_1418896d0_41 *)sub_144f01260(v7->f0x9c_32);
        if (v14 != NULL) {
            v15 = (struct s_1418896d0_42 *)sub_144ed8740(v13->f0x9c_32);
            if (v15 != NULL) {
                sub_140424490((uint16_t)v14->f0x10_32, (uint16_t)v15->f0x10_32, 0.3f);
            }
        }
        v11 = (struct s_1418896d0_34 *)sub_144eb3750(v13->f0x9c_32);
        if (v11 == NULL) {
            return;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 1319) == 1), 0)) {
        if (a1->f0x60f_8 != 0) {
            return;
        }
        if ((uint8_t)sub_1457d0a50(a1) != 0) {
            return;
        }
        if (!v12) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v11->f0x20_64 + 612)) != 0) {
                v16 = (struct s_1418896d0_44 *)sub_144d9f7c0(v7->f0x9c_32);
                v17 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v18 = 1;
                if ((uint8_t)sub_14047fab0(v16, 1) != 0) {
                    v19 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v16);
                    if (0.101f > as_f32((uint32_t)sub_144e2d5a0(v19, ((struct s_1400016d0_33 *)(v16->f0x8_64 & 0xfffffffffffffff0)), local_4c, 0, 0))) {
                        return;
                    }
                }
                if (__builtin_expect(!!(v16->f0x1db8_64 == 0), 0)) {
                    ((__regs_t (*)(FD_ANYARGS))sub_143478fa0)(a1,   &v20);
                    ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v21);
                    if (0.35f > f32_max_x86(as_f32((uint32_t)v20 ^ 0x80000000), as_f32((uint32_t)v20))) {
                        if (1.0f > f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21))) {
                            v18 = 0;
                        }
                    }
                }
                if (a1->f0x684_8 == 0) {
                    if ((v18 | (uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), v17)) != 1) {
                        return;
                    }
                }
            }
        }
    }
    v22 = (struct s_1418896d0_35 *)sub_144f01260(v7->f0x9c_32);
    if (v22 == NULL) {
        return;
    }
    v23 = (struct s_1418896d0_36 *)sub_144f01260(v11->f0x9c_32);
    if (v23 == NULL) {
        return;
    }
    sub_140424490((uint16_t)v22->f0x10_32, (uint16_t)v23->f0x10_32, 0.3f);
    v24 = (struct s_144f02e30_0 *)sub_144f02de0(v7->f0x9c_32);
    if (v24 == NULL) {
        return;
    }
    v25 = (struct s_1418896d0_37 *)sub_144f02e30(v24, 0);
    if (v25 == NULL) {
        return;
    }
    if (((uint64_t)(sub_144f3a220(v25->f0xe80_32))) != (uint64_t)v7) {
        return;
    }
    v26 = ((char *)((void *)v25)) + 32;
    if ((uint8_t)sub_1410ad5e0(v26, v11) != 0) {
        return;
    }
    v27 = (uint32_t)sub_145264d00(((struct class_1465ad8c0 *)(v26)));
    if (v27 < 1) {
        return;
    }
    v28 = 0;
    do {
        v29 = (struct s_1418896d0_38 *)sub_145264c40(((struct class_1465ad8c0 *)(v26)), v28);
        if (v29 == NULL) goto continue_b25;
        v30 = (struct s_1418896d0_39 *)sub_144f01260(v29->f0x9c_32);
        if (v30 != NULL) {
            sub_140424490((uint16_t)v30->f0x10_32, (uint16_t)v23->f0x10_32, 0.3f);
        }
    continue_b25:
        v31 = v28 + 1;
        v28 = v31;
    } while ((uint32_t)v27 != v28);
    return;
}

int32_t sub_141889ab0(struct class_14640ee90 *a1)
{
    uint64_t v1, v6, v17;
    uint32_t v2, v4, v8, v11, v21, v22, v25;
    struct s_141889ab0_33 *v3;
    struct s_1450b0320_0 *v5;
    struct s_141889ab0_34 *v7;
    uint128_t v9, v12, v15, v19, v23, v26, v29, v31, v32;
    struct s_141889ab0_35 *v10;
    float v13, v14, v18, v27, v28, v30;
    struct s_141889ab0_36 *v16;
    struct s_141889ab0_37 *v20;
    struct s_141889ab0_38 *v24;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), local_68, 0);
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_141889ab0_33 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_1450b0320_0 *)v3->f0x11e8_64;
        if (v5 == NULL) {
            v4 = v2;
        } else {
            if ((uint8_t)sub_1450b0320(v5, 0) != 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
            v4 = *(uint32_u *)v1;
        }
    }
    v6 = ((uint64_t)(sub_144d9f7c0(v4)));
    if (v6 == 0) {
        return 0;
    }
    v7 = (struct s_141889ab0_34 *)sub_144edcb10(((void *)(v6)));
    local_78 = *(uint128_t *)v7;
    v8 = v7->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v8, 1,   &v9);
    v10 = (struct s_141889ab0_35 *)sub_144e2c880(((void *)(v6)));
    local_88 = *(uint128_t *)v10;
    v11 = v10->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v11, 1,   &v12);
    v13 = as_f32((uint32_t)v12) - as_f32((uint32_t)v9);
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v13, 6.2831855f);
    v16 = (struct s_141889ab0_36 *)sub_144f200a0(a1->f0x368_32);
    if (v16 == NULL) {
        return 0;
    }
    v17 = ((uint64_t)(sub_144d9f7c0(v16->f0x9c_32)));
    if (v17 != 0) {
        v18 = as_f32((uint32_t)v15) - v14;
        v19 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v18), 0, 32));
        v20 = (struct s_141889ab0_37 *)sub_144edcb10(((void *)(v17)));
        v21 = v20->f0x10_32;
        v22 = (v6 & 0xffffffffffffff00) | 1;
        local_98 = *(uint128_t *)v20;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v21, 1,   &v23);
        v24 = (struct s_141889ab0_38 *)sub_144e2c880(((void *)(v17)));
        local_a8 = *(uint128_t *)v24;
        v25 = v24->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v25, 1,   &v26);
        v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)v23);
        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v29 = fmodf(v28 + v27, 6.2831855f);
        v30 = as_f32((uint32_t)v29) - v28;
        v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
        if (!(0.17f > f32_max_x86(as_f32((uint32_t)v19 ^ 0x80000000), as_f32((uint32_t)v19))) || !(0.17f > f32_max_x86(as_f32((uint32_t)v31 ^ 0x80000000), as_f32((uint32_t)v31)))) {
            v32 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v19))), (uint8_t)(0.0f > as_f32((uint32_t)v31)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v19, v31, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = as_f32((uint32_t)v32) == as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3));
        }
        return v22;
    }
    return 0;
}

void sub_141889d40(struct class_14640ee90 *a1)
{
    struct s_141889d40_32 *v1;
    struct s_141889d40_33 *v2;
    uint32_t v3, v10, v11, v18, v22, v24, v25, v33, v35, v40;
    struct s_141889d40_34 *v4;
    uint8_t v5, v13, v19, v21;
    struct s_141889d40_35 *v6;
    struct s_141889d40_36 *v7;
    uint64_t v8, v27, v34, v41, v42;
    struct s_14004d4a0_0 *v9;
    uint128_t v12, v14, v15, v16, v17, v28, v30, v31, v32, v36, v37, v38;
    struct s_141889d40_37 *v20;
    struct s_141889d40_38 *v23;
    void *v26;
    struct s_145310bd0_0 *v29;
    float v39;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141889d40_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!(v1->f0x5d5_8 == 0), 1)) {
            a1->f0x60f_8 = 0;
            return;
        }
    }
    v2 = (struct s_141889d40_33 *)sub_144f200a0(a1->f0x368_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v2->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_141889d40_34 *)sub_144fa1860(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0xe6b_8 & 0x20) >> 5;
    }
    local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_b8, &local_f8);
    v6 = (struct s_141889d40_35 *)a1->f0x10_64;
    v7 = (struct s_141889d40_36 *)sub_144dd79f0(v6->f0x9c_32);
    if (v5 != 0) {
        v8 = sub_144e6ea40(v3);
        if (v8 == 0) {
        } else {
            v9 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v8)));
            *(uint8_t *)local_e8 = 0;
            sub_14004d4a0(v9, 0xd47dc100, local_e8);
            if (*(uint8_t *)local_e8 == 1) {
                *(uint128_t *)(((char *)((void *)a1)) + 992) = local_f8;
                v10 = *(uint32_u *)&g_14abbef40;
                a1->f0x70c_32 = v10;
                v7->f0x162c_32 = v10;
            }
        }
    }
    a1->f0x60f_8 = 0;
    v11 = a1->f0x70c_32;
    if (v11 == 0) {
        return;
    }
    v12 = local_f8;
    v13 = 1;
    v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 992), v12);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (v7 == NULL) {
        v18 = v11;
        v19 = 0;
    } else {
        v20 = (struct s_141889d40_37 *)v7->f0x11e8_64;
        if (v20 == NULL) {
            v18 = v11;
            v19 = 0;
        } else {
            v21 = v20->f0x26a_8;
            v22 = v20->f0x210_32;
            if (v22 == 0x1ffff) {
                v19 = 0;
            } else {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v24 = v22 & 0x1ffff;
                v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                if ((~v25 & v23->f0x30_32) != 0) {
                    v19 = 0;
                } else if ((v25 & 0x7fe0000) != (v22 & 0xfffe0000)) {
                    v19 = 0;
                } else {
                    v26 = (void *)v23->f0x0_64;
                    if (v26 == NULL) {
                        v19 = 0;
                    } else {
                        v27 = ((uint64_t)(sub_144fbbe70(*(uint32_u *)(((char *)(v26)) + v24 * v23->f0x8_32 + 156))));
                        local_100 = v27;
                        if (v27 == 0) {
                            v19 = 0;
                        } else {
                            v28 = *(uint128_t *)(((char *)((void *)v20)) + 416);
                            v29 = (struct s_145310bd0_0 *)local_100;
                            v30 = v_fsub32x4(v28, v12);
                            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            local_78 = v_fadd32x4(v28, *(uint128_u *)(((char *)((void *)v20)) + 496));
                            local_88 = local_f8;
                            v19 = 9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
                            if ((uint8_t)sub_141baa840(v29, ((struct s_140014c20_0 *)(&local_88)), ((struct s_140014c20_0 *)(&local_78))) == 0) {
                                local_98 = local_f8;
                                local_c8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                                sub_144dc3790(&local_c8, local_a8);
                                v13 = (uint8_t)sub_141baa840(((struct class_146528800 *)(local_100)), ((struct s_140014c20_0 *)(local_a8)), ((struct s_140014c20_0 *)(&local_98)));
                            }
                        }
                    }
                }
            }
            if (v21 != 0) {
                return;
            }
            v33 = a1->f0x70c_32;
            if ((v19 & v13 & (1.0f > as_f32((uint32_t)v17))) != 1) {
                v18 = v33;
            } else {
                v34 = sub_144dc06c0(v33);
                v19 = 1;
                if ((uint32_t)v34 > 0x3a97) {
                    v18 = v33;
                } else if ((uint8_t)sub_1401ef030(v2->f0x9c_32, 0, 0) == 0) {
                    v18 = a1->f0x70c_32;
                } else {
                    v35 = *(uint32_u *)&g_14abbef40;
                    a1->f0x70c_32 = v35;
                    v7->f0x162c_32 = v35;
                    v18 = v35;
                }
                v13 = 1;
            }
        }
    }
    if ((uint32_t)sub_144dc06c0(v18) > 5000) {
        return;
    }
    local_d8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_d8, local_e8);
    v36 = v_fsub32x4(*(uint128_t *)local_e8, v12);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if (v13 != 0) {
        v39 = 5.0f;
    } else {
        v39 = 3.0f;
    }
    if (v19 == 0) {
        v39 = 4.0f;
    }
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > v39 * v39) {
        return;
    }
    v40 = v19 == 0 ? 2000 : (v13 == 0 ? (uint32_t)2000 : 5000);
    v41 = sub_144dc06c0(v18);
    if (as_f32((uint32_t)v17) > 1.0f || (uint32_t)v41 > v40) {
        return;
    }
    v42 = sub_144fa1860(v6->f0x9c_32) + 3695;
    *(uint8_t *)v42 = *(uint8_t *)v42 | 4;
    a1->f0x60f_8 = 1;
    return;
}

void sub_14188a180(struct s_14188a180_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_14188a180_33 *v3, *v10, *v11;
    struct s_14188a180_34 *v4;
    void *v7, *v9;
    struct s_14188a180_35 *v8;
    struct s_14188a180_38 *v12;

    if (__builtin_expect(!!(a1->f0x60d_8 == 1), 0)) {
        v1 = a1->f0x368_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
            v3 = (struct s_14188a180_33 *)a1->f0x390_64;
            if (v3 == NULL) {
                return;
            }
            sub_14048ab40(((struct s_14011c6a0_32 *)(v3))); return;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = (struct s_14188a180_33 *)a1->f0x390_64;
            if (v3 == NULL) {
                return;
            }
            sub_14048ab40(((struct s_14011c6a0_32 *)(v3))); return;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
        if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
            v3 = (struct s_14188a180_33 *)a1->f0x390_64;
            if (v3 == NULL) {
                return;
            }
            sub_14048ab40(((struct s_14011c6a0_32 *)(v3))); return;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6) {
            v3 = (struct s_14188a180_33 *)a1->f0x390_64;
            if (v3 == NULL) {
                return;
            }
            sub_14048ab40(((struct s_14011c6a0_32 *)(v3))); return;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            v3 = (struct s_14188a180_33 *)a1->f0x390_64;
            if (v3 == NULL) {
                return;
            }
            sub_14048ab40(((struct s_14011c6a0_32 *)(v3))); return;
        }
        v8 = (struct s_14188a180_35 *)a1->f0x10_64;
        v9 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
        v10 = (struct s_14188a180_33 *)a1->f0x390_64;
        if (v10 != NULL) {
            sub_14048b180(v10, ((struct s_1400016d0_33 *)(v9)), v8->f0x9c_32, 7); return;
        }
        v10 = (struct s_14188a180_33 *)sub_141551060();
        if (v10 == NULL) {
            a1->f0x390_64 = (uint64_t)v10;
            sub_14048b180(v10, ((struct s_1400016d0_33 *)(v9)), v8->f0x9c_32, 7); return;
        }
        v10->f0x0_64 = 0xffffffffffffffff;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v10->f0x8_32 = 0;
        }
        v10->f0xc_64 = 0x1ffff0001ffff;
        v10->f0x14_32 = 0x1ffff;
        v10->f0x18_8 = v10->f0x18_8 & 0xfc;
        a1->f0x390_64 = (uint64_t)v10;
        sub_14048b180(v10, ((struct s_1400016d0_33 *)(v9)), v8->f0x9c_32, 7); return;
    }
    v11 = (struct s_14188a180_33 *)a1->f0x390_64;
    if (v11 != NULL) {
        sub_14048aae0(((struct s_14011c6a0_32 *)(v11)));
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        sub_1455060a0(v12, v11);
        if (v12->f0x18_64 != 0) {
            sub_140189080(v12, v11);
        }
    }
    a1->f0x390_64 = 0;
    return;
}

void sub_14188a330(struct class_14640ee90 *a1, uint32_t a2)
{
    struct s_14188a330_32 *v1;
    uint32_t v2, v8, v10, v12, v15, v16, v20, v31, v35, v84;
    struct s_14188a330_34 *v3;
    struct s_14188a330_35 *v4;
    bool v5, v6, v29;
    struct s_14188a330_36 *v7;
    float v9, v11, v21, v25, v28, v37, v38, v40, v43, v67, v68, v69, v75, v76, v78;
    struct s_14188a330_37 *v13;
    uint8_t v14, v58, v80;
    void *v17, *v18, *v19;
    uint128_t v22, v23, v24, v26, v27, v32, v33, v36, v39, v41, v42, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v70, v72, v73, v74,
        v77, v82, v83, v85, v86, v87, v88, v89, v90, v91;
    struct s_14188a330_41 *v30;
    struct s_14188a330_38 *v34;
    uint64_t v71;
    struct s_14188a330_39 *v79;
    struct s_14188a330_40 *v81;
    uint8_t local_248[32];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[92];

    v1 = (struct s_14188a330_32 *)a1->f0x10_64;
    a1->f0x6f9_8 = 0;
    v2 = v1->f0x9c_32;
    v3 = ((struct s_140280e60_34 *)(*(ptr_u *)(sub_144dd79f0(v2) + 4584)));
    v4 = (struct s_14188a330_35 *)sub_144d9f7c0(v2);
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14188ada0(a1) == 0), 1)) {
        sub_14004f4b0(v4); return;
    }
    v5 = v3 == NULL;
    if (!v5 && v3->f0x276b_8 != 0) {
        return;
    }
    v6 = (uint8_t)a2 != 0;
    if (__builtin_expect(!!(!v6), 0)) {
        v7 = (struct s_14188a330_36 *)sub_144edcaf0(v4);
        v8 = v4->f0x149c_32;
        if (__builtin_expect(!!(v8 != 0), 1)) {
            if (v8 == 5) {
                v9 = v4->f0x1490_f32;
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)) goto L_b12;
            }
            v10 = v7->f0xc_32;
            if (v10 != 0) {
                if (v10 == 5) {
                    v11 = v7->f0x0_f32;
                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000))), v11)) goto L_b12;
                }
                v12 = (uint32_t)sub_1454198e0(((struct s_140341340_1 *)(((char *)((void *)v4)) + 5264)), v1);
                if (v12 != (uint32_t)sub_1454198e0(v7, v1) || v12 > 2) {
                    sub_14004f4b0(v4); return;
                }
            }
        }
    }
L_b12:
    *(uint128_t *)local_248 = 0;
    v13 = (struct s_14188a330_37 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    if (v5) {
        v14 = 0;
    } else {
        v14 = (uint8_t)sub_1450b0320(v3, 0);
    }
    if (v13 != NULL) {
        if (((v13->f0x5cc_8 ^ 1) | (uint8_t)a2) == 0 && ((v14 ^ 1) | ((a1->f0xd0_32 & 0x1fc0000) == 0x180000)) == 0) {
            sub_14004f4b0(v4);
            return;
        }
    }
    if (__builtin_expect(!!((((a1->f0xd0_32 & 0x1fc0000) != 0x180000) | (uint8_t)a2) == 0), 0)) {
        if (v5) {
            sub_14004f4b0(v4);
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_158))->ctor_5();
            v15 = *(uint32_u *)&local_158[64];
            v16 = *(uint32_u *)&local_158[88];
            if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, v15, v16) != 0) {
                if (__builtin_expect(!!(a1->f0x68_32 != 0), 1)) {
                    v17 = (void *)a1->f0x20_64;
                    if (v17 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 47))(v17, __noarg, v15, v16)   != 0) {
                            v18 = (void *)a1->f0x20_64;
                            v19 = (void *)VCALL(v18, 51)(v18);
                            if (v19 != NULL) {
                                VCALL(v19, 142)(v19, local_248);
                            }
                        }
                    }
                }
            } else {
                sub_14004f4b0(v4);
            }
        }
    } else {
        v20 = v4->f0x149c_32;
        if (v20 == 0) {
            sub_14004f4b0(v4);
            return;
        }
        *(ptr_u *)&local_248[24] = ((char *)((void *)v4)) + 5264;
        if (__builtin_expect(!!(v20 == 5), 0)) {
            v21 = *(float_u *)*(uint64_u *)&local_248[24];
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21)) {
                sub_14004f4b0(v4);
                return;
            }
        }
        if (0.0f >= as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(v4))), v1, local_158, 2, 0))) {
            sub_14004f4b0(v4);
            return;
        }
        if (v5) {
            sub_14188b9f0(a1, &local_228);
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_158))->ctor_5();
            if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_158[64], *(uint32_u *)&local_158[88]) == 0) {
                sub_14188b9f0(a1, &local_228);
            } else {
                local_228 = *(uint128_t *)(((char *)((void *)v3)) + 0x27a0);
            }
        }
        local_1c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_1c8, local_158);
        v22 = *(uint128_t *)local_158;
        v23 = local_228;
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 800)), &local_168, 0);
        v24 = local_168;
        if (!v6 && (v25 = f32_max_x86(5.0f, *(float_u *)(((char *)((void *)a1)) + ((uint64_t)((a1->f0xd0_32 & 0x1fc0000) == 0x180000) << 2) + 1060)), v26 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1152), v22), v27 = v_fmul32x4(v26, v26), v28 = v25 + v25, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v28 * v28)) {
            sub_14004f4b0(v4);
            return;
        }
        v29 = v14 != 0;
        if (v29) {
            v30 = (struct s_14188a330_41 *)sub_144e2c880(v4);
            local_1e8 = *(uint128_t *)v30;
            v31 = v30->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1e8, v31, 1,   &v32);
        } else {
            v33 = sub_1406d8a90(v1->f0x9c_32);
            v34 = (struct s_14188a330_38 *)sub_144e2c880(v4);
            local_1d8 = *(uint128_t *)v34;
            v35 = v34->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1d8, v35, 1,   &v36);
            v37 = as_f32((uint32_t)v36) - as_f32((uint32_t)v33);
            v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v39 = fmodf(v38 + v37, 6.2831855f);
            v40 = as_f32((uint32_t)v39) - v38;
            v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
            if ((uint8_t)sub_1457d0a50(a1) != 0) {
                v42 = 0x3e4ccccd;
            } else {
                v42 = 0x3f400000;
            }
            v43 = f32_fma(as_f32((uint32_t)v41), as_f32((uint32_t)v42), as_f32((uint32_t)v33));
            v32 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v43), insert128(v42, as_u32(v43), 0, 32), insert128(v42, as_u32(v43 + 6.2831855f), 0, 32)), insert128(v42, as_u32(v43 + -6.2831855f), 0, 32));
        }
        v44 = cosf(v32);
        v45 = as_u128(sinf(v32)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v46 = v_shuffle32x4(v_shuffle32x4(v45, v44, 0, 4, -1, -1), v45, 0, 1, -1, 4);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            return;
        }
        v47 = v_fsub32x4(v23, v22);
        v48 = v_fsub32x4(v24, v22);
        v49 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v47);
        v54 = v_shuffle32x4(v_fmul32x4(v53, v46), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        if (v29) {
            v56 = u128(0x3f7c1bda3f7c1bda, 0x3f7c1bda3f7c1bda);
        } else {
            v56 = u128(0x3f70a3d73f70a3d7, 0x3f70a3d73f70a3d7);
        }
        v57 = v_fmul32x4(v48, v48);
        if ((v_fcmp_ugt32x4(v56, v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v58 = 0;
        } else {
            v59 = v_shuffle32x4(v57, 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = rsqrtps(v61);
            v63 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v53, v48), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62)), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v58 = (v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)), u128(0x3f19999a3f19999a, 0x3f19999a3f19999a)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
        v65 = sub_144e2d5a0(((struct s_140341340_1 *)(*(uint64_u *)&local_248[24])), v1, &local_218, 2, 0);
        v66 = sub_1457d0890(a1);
        if (v13->f0x5d8_32 - 4 >= 5) {
            if (__builtin_expect(!!(v6), 0)) {
                if (__builtin_expect(!!(v5), 1)) {
                    v67 = 0.0f;
                } else {
                    v67 = v3->f0x27e0_f32;
                }
            } else {
                if (__builtin_expect(!!(v5), 0)) {
                    v68 = 0.0f;
                } else {
                    v68 = v3->f0x27e0_f32;
                }
                v67 = f32_max_x86(as_f32((uint32_t)v65), v68);
            }
            v69 = f32_max_x86(as_f32((uint32_t)v66), v67);
            v70 = insert128(v66, as_u32(v69), 0, 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v13)) + 1232))) & 7) != 0) {
                v66 = v70;
            } else {
                v71 = ((uint64_t)(sub_144f200a0(a1->f0x368_32)));
                if (v71 == 0) {
                    v66 = v70;
                } else {
                    local_1f8 = *(uint128_t *)(a1->f0x10_64 + 112);
                    sub_144dc3790(&local_1f8, &local_218);
                    local_208 = *(uint128_t *)(v71 + 112);
                    sub_144dc3790(&local_208, &local_178);
                    v72 = v_fsub32x4(local_218, local_178);
                    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
                    v76 = as_f32(rsqrtss(as_u32(v75)));
                    v66 = insert128(v66, as_u32(f32_min_x86(v69, f32_max_x86(0.15f, -0.15f - a1->f0x42c_f32 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v75) & as_u32(f32_fma(f32_fma(v76 * v76 * v75, -0.5f, 0.5f), v76, v76) * v75))))), 0, 32);
                }
            }
        }
        if (v58 != 0) {
            v77 = (uint32_t)v66;
            *(uint128_t *)local_248 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v53, v22);
        } else {
            v78 = f32_max_x86(as_f32((uint32_t)v66) + 2.0f, 5.5f);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) > v78 * v78)) {
                v79 = (struct s_14188a330_39 *)sub_144d9f7c0(v1->f0x9c_32);
                if (v79 == NULL) {
                    v80 = 0;
                } else {
                    v81 = (struct s_14188a330_40 *)v79->f0x1db8_64;
                    if (v81 != NULL && v81->f0x18_32 == 0x784d94ad) goto L_14188aa19;
                    v80 = v79->f0x14a0_f32 > 1.501f;
                }
                v82 = *(uint128_t *)(((char *)((void *)v13)) + 1232);
                v83 = *(uint128_t *)local_158;
                local_198 = v46;
                v84 = v13->f0x5b8_32;
                local_188 = v82;
                local_1a8 = v83;
                a1->f0x6f9_8 = (uint8_t)sub_1457d1070(a1, &local_1a8, &local_198, v66, ((uint64_t)(&local_188)), v84, v80, ((uint64_t)(local_248)));
                goto L_b54;
            }
        L_14188aa19:
            v85 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = rsqrtps(v87);
            v89 = (uint32_t)v66;
            *(uint128_t *)local_248 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v_fmul32x4(v46, v_shuffle32x4(v89, v89, 0, 0, 0, 0)), v22);
        }
    }
L_b54:
    v90 = *(uint128_t *)local_248;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v90, 0)) & 7) == 0) {
        return;
    }
    local_1b8 = *(uint128_t *)local_248;
    ((void (*)(FD_ANYARGS))sub_14188e470)(a1, &local_1b8,   &v91);
    *(uint128_t *)local_158 = 0;
    *(uint64_u *)&local_158[16] = 0x3f00000000000000;
    *(uint8_t *)&local_158[24] = 2;
    sub_144e2d0f0(local_158, v91);
    local_228 = v90;
    sub_1410f09a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400044d0_16 *)(&local_228)), ((struct s_140003340_34 *)(local_158)), 1, ((uint64_t)(a1)), 0);
    return;
}

int32_t sub_14188ada0(struct class_14640ee90 *a1)
{
    struct s_14188ada0_32 *v1;
    uint32_t v2, v5;
    struct s_14188ada0_33 *v3;
    void *v4;
    struct s_141820700_0 *v6;
    struct s_14188ada0_34 *v7;

    v1 = (struct s_14188ada0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14188ada0_33 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x11e8_64;
        if (v4 != NULL) {
            if (*(uint8_t *)(((char *)(v4)) + 336) != 0 || (*(uint8_t *)(((char *)(v4)) + 264) & 2) != 0) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1450b03d0(v2) != 0), 0)) {
        return 0;
    }
    v5 = a1->f0x6ec_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if ((uint32_t)sub_144dc06c0(v5) <= 1999) {
            return 0;
        }
    }
    v6 = (struct s_141820700_0 *)sub_144f200a0(a1->f0x368_32);
    if (v6 != NULL) {
        if ((uint8_t)sub_141820700(v6, 3) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144dc0540(v1, 0) != 0), 0)) {
        return 0;
    }
    v7 = (struct s_14188ada0_34 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    if (__builtin_expect(!!(v7 == NULL || v7->f0x54a_8 != 1), 1)) {
        return 0;
    }
    return (uint32_t)(v7->f0x5d8_32 != 0);
}

void sub_14188ae60(struct class_14640ee90 *a1, struct s_14188ae60_1 *a2)
{
    struct s_14188ae60_33 *v1;
    void *v2, *v23, *v24, *v43, *v44;
    uint128_t v3, v4, v5, v6, v8, v27, v28, v29, v32, v41, v42, v46, v47, v51, v57, v58, v59, v62, v67,
        v68, v69, v70;
    float v7, v12, v13, v14, v17, v21, v22, v25, v26, v30, v31, v35, v38, v55, v60, v61;
    struct s_14188ae60_34 *v9;
    bool v10;
    uint8_t v11, v34, v49, v65;
    struct s_14188ae60_45 *v15;
    uint64_t v16, v18, v19, v20, v39, v40, v52, v54;
    struct s_14188ae60_43 *v33;
    uint32_t v36, v37, v53, v63;
    struct s_14188ae60_37 *v45;
    struct s_14188ae60_42 *v48;
    struct s_14188ae60_38 *v50;
    struct s_14188ae60_39 *v56;
    struct s_14188ae60_40 *v64;
    struct s_14188ae60_41 *v66;
    uint128_t local_238;
    uint8_t local_228[16];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[20];
    uint8_t local_178[224];

    sub_14188bf70(((struct s_1409f59d0_0 *)(a1)));
    if ((uint8_t)sub_14188ba30(a1) == 0) {
        return;
    }
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_14188ae60_33 *)a1->f0x20_64;
    }
    v2 = ((char *)((void *)a2)) + 112;
    local_1e8 = *(uint128_t *)v2;
    sub_144dc3790(&local_1e8, &local_1a8);
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1152), local_1a8);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v6));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32);
    v9 = (struct s_14188ae60_34 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    v10 = v1 == NULL;
    if (v10) {
        v11 = 0;
    } else {
        if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x140000), 0)) {
            if ((v1->f0xd0_32 & 0x7ff) != 238) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 47))(v1)   == 0) {
                    v11 = 0;
                    goto L_b22;
                }
                if ((v1->f0xd0_32 & 0x7ff) != 200) {
                    v11 = 0;
                    goto L_b22;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v12 = a1->f0x630_f32;
                if (!(v12 > 0.0f)) {
                    v13 = v12;
                } else {
                    v14 = v12 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
                    a1->f0x630_f32 = v14;
                    v13 = v14;
                }
                if ((a1->f0x350_8 & 0x7f) == 0) {
                    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 800) != 0) {
                        v15 = (struct s_14188ae60_45 *)sub_144f200a0(a1->f0x368_32);
                        if (v15 != NULL) {
                            if ((uint8_t)sub_144da28f0(v15->f0x9c_32) != 0) {
                                v16 = sub_144ed25d0(a2->f0x9c_32);
                                if (!(0.0f >= v13) && !(0.5f > as_f32((uint32_t)v8)) && (uint8_t)v16 == 0) {
                                    v11 = 0;
                                    goto L_b22;
                                }
                            }
                        }
                    }
                }
                v17 = a1->f0x634_f32;
                v18 = *(uint64_u *)&g_146df5b88;
                v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7;
                v20 = v18 >> 32;
                v11 = 0;
                v21 = a1->f0x638_f32 - v17;
                v22 = v17;
                v23 = ((char *)((void *)a1)) + 1584;
                goto L_b60;
            }
        }
        v24 = (void *)VCALL(v1, 51)(v1);
        if (__builtin_expect(!!(v24 == NULL), 0)) {
            v11 = 0;
            v25 = 15.0f;
        } else {
            VCALL(v24, 142)(v24, local_198);
            local_1f8 = *(uint128_t *)v2;
            sub_144dc3790(&local_1f8, local_228);
            v26 = *(float_u *)&local_198[8];
            v27 = v_fsub32x4(*(uint128_t *)local_228, *(uint128_u *)local_198);
            v28 = v_fmul32x4(v27, v27);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = as_f32(rsqrtss((uint32_t)v29));
            v25 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v29)), 0, 32) & insert128(v29, as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * as_f32((uint32_t)v29), 0.5f), v30, v30) * as_f32((uint32_t)v29)), 0, 32)));
            sub_14188b9f0(a1, local_228);
            v31 = v26 - *(float_u *)&local_228[8];
            v11 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000))), v31) > 10.0f;
        }
        if (a1->f0x608_8 == 1) {
            v32 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1596)), a2, local_198, 0, 0);
            if (__builtin_expect(!!((3.0f > v25 && as_f32((uint32_t)v32) > 1.001f) || (1.0f > v25 && 1.001f >= as_f32((uint32_t)v32))), 0)) {
                v33 = (struct s_14188ae60_43 *)sub_144d9f7c0(a2->f0x9c_32);
                if (__builtin_expect(!!(v33 == NULL), 0)) {
                    v34 = 0;
                } else {
                    v34 = (uint8_t)sub_144f14c70(v33->f0x14_32, 1);
                }
                v11 = v34 ^ 1;
            }
        }
        v35 = a1->f0x624_f32;
        if (__builtin_expect(!!((uint8_t)sub_14188bce0(a1) == 0), 0)) {
            v22 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 8.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), u128(0x3fc000003fc00000, 0x3fc000003fc00000)));
        } else if ((a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
            v36 = a1->f0x6e8_32;
            if (__builtin_expect(!!(v36 == 0), 0)) {
                v22 = 0.2f;
            } else {
                v37 = v9->f0x5c2_8 == 0 ? (uint32_t)0 : 200;
                v22 = *(float_u *)(g_146171160 + ((uint64_t)((uint32_t)sub_144dc06c0(v36) > v37) << 2));
            }
        } else {
            v22 = 0.35f;
        }
        if (v35 > v22) {
            a1->f0x628_f32 = v22;
            a1->f0x62c_f32 = v22;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v38 = a1->f0x624_f32;
        if (v38 > 0.0f) {
            v38 = v38 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0x624_f32 = v38;
        }
        if (!(0.0f >= v38)) goto L_b22;
        a1->f0x628_f32 = v22;
        a1->f0x62c_f32 = v22;
        v39 = *(uint64_u *)&g_146df5b88;
        v19 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7;
        v20 = v39 >> 32;
        v21 = v22 - v22;
        v23 = ((char *)((void *)a1)) + 1572;
    L_b60:
        v40 = v19 + v20;
        *(uint64_u *)&g_146df5b88 = v40;
        *(float_u *)v23 = f32_fma((float)(int32_t)((uint32_t)v40 & 0x7fff), v21 * 3.051851e-5f, v22);
        v11 = 1;
    }
L_b22:
    sub_14188b9f0(a1, local_228);
    sub_14188c450(a1, &local_238);
    if (__builtin_expect(!!(a1->f0x6e0_8 == 1), 0)) {
        v41 = v_fsub32x4(local_238, *(uint128_u *)local_228);
        v42 = v_fmul32x4(v41, v41);
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > 0.25f), 1)) {
            return;
        }
    }
    if (!v10) {
        v43 = (void *)VCALL(v1, 51)(v1);
        if (v43 != NULL) {
            VCALL(v43, 142)(v43, local_228);
        }
        if (a1->f0x604_8 == 1) {
            v44 = (void *)VCALL(v1, 51)(v1);
            if (v44 != NULL) {
                v45 = (struct s_14188ae60_37 *)sub_144f200a0(a1->f0x368_32);
                VCALL(v44, 142)(v44, local_198);
                if (v45 != NULL) {
                    v47 = *(uint128_t *)local_198;
                    v46 = local_238;
                    if (((uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v46, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v47) & v_fcmp_ole32x4(v47, v_fadd32x4(v46, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 7) {
                        if ((uint8_t)sub_1401ef030(v45->f0x9c_32, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0) != 0) {
                            v48 = (struct s_14188ae60_42 *)sub_144d9f7c0(v45->f0x9c_32);
                            if (a1->f0x608_8 != 1 || (v48 != NULL && 0.25f > v48->f0x1630_f32)) {
                                v11 = 1;
                            }
                        }
                    }
                }
            }
        }
    }
    v49 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_228)) & 7) == 0;
    if (v10) {
        return;
    }
    if (((v49 | v11) & 1) == 0) {
        return;
    }
    v50 = (struct s_14188ae60_38 *)VCALL(v1, 51)(v1);
    if (v50 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x5fc_8 == 1 && (a1->f0x608_8 != 1 || v9->f0x2fd_8 == 1)), 0)) {
        local_1b8 = local_238;
        ((void (*)(FD_ANYARGS))sub_14188e470)(a1, &local_1b8,   &v51);
        *(ptr_u *)local_198 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_178)));
        *(ptr_u *)local_198 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_178[176] = 0;
        *(uint32_u *)&local_178[180] = 0x3f800000;
        *(uint8_t *)&local_178[192] = 0;
        *(uint64_u *)&local_178[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_178[216] = 0x4234000041a00000;
        *(uint32_u *)&local_198[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_178)));
        v52 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_178[112] = 0;
        *(uint64_u *)&local_178[136] = v52;
        *(uint64_u *)&local_178[120] = 0;
        *(uint32_u *)&local_178[160] = 0xbf800000;
        *(uint32_u *)&local_178[152] = 0;
        *(uint8_t *)&local_178[176] = 0;
        *(uint8_t *)&local_178[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_198)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_198)), v51);
        VCALL(v50, 134)(v50, local_198);
    }
    v53 = v1->f0xd0_32;
    if (__builtin_expect(!!((v53 & 0x7ff) != 238), 0)) {
        if ((int32_t)(v53 << 21) >> 21 == 199) {
            v54 = ((uint64_t)(sub_1443b86b0(a1)));
            if (v54 != 0) {
                *(uint8_t *)(v54 + 765) = v9->f0x2fd_8;
                *(uint8_t *)(v54 + 764) = v9->f0x2fc_8;
            }
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_141820700(((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x368_32))), 3) != 0), 0)) {
            v55 = 1.0f;
        } else {
            v55 = v9->f0x360_f32;
            if (__builtin_expect(!!(!(v55 > 1.0f)), 0)) {
                if (a1->f0x608_8 != 0) {
                    v55 = 3.5f;
                } else if (a1->f0x60b_8 != 1) {
                    if ((uint8_t)sub_14181fd80(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x368_32) != 0) {
                        v55 = 10.0f;
                    } else {
                        v55 = 1.0f;
                    }
                } else {
                    local_208 = local_238;
                    v55 = as_f32((uint32_t)sub_141822820(a1, &local_208));
                }
            }
        }
        v56 = (struct s_14188ae60_39 *)sub_1414c6fc0(((struct class_1465f5630 *)(a1)));
        if (v56 != NULL) {
            v56->f0x360_f32 = v55;
            v56->f0x2fd_8 = v9->f0x2fd_8;
            v56->f0x2fc_8 = v9->f0x2fc_8;
            if (a1->f0x608_8 == 1) {
                local_218 = *(uint128_t *)v2;
                sub_144dc3790(&local_218, local_198);
                v57 = v_fsub32x4(*(uint128_t *)local_198, local_238);
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
                v61 = as_f32(rsqrtss(as_u32(v60)));
                v62 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v60), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v61 * v61 * v60, -0.5f, 0.5f), v61, v61) * v60), 0, 32);
                v56->f0x358_32 = insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < 7.5f), 0, 32) & insert128(v62, as_u32(f32_max_x86(as_f32((uint32_t)v62) * 5.0f, 20.0f)), 0, 32);
                if (v9->f0x54c_8 == 1) {
                    v56->f0x3a0_64 = (uint64_t)sub_144b34b80;
                } else {
                    v56->f0x3a0_64 = 0;
                }
            }
        }
    }
    if (__builtin_expect(!!((v1->f0xd0_32 & 0x7ff) != 238), 0)) {
        local_1d8 = local_238;
        VCALL(v50, 144)(v50, a2, &local_1d8, 0);
    } else {
        v63 = a2->f0x9c_32;
        v64 = (struct s_14188ae60_40 *)sub_144dd79f0(v63);
        if (__builtin_expect(!!(v64 == NULL), 0)) {
            v65 = 1;
        } else {
            v66 = (struct s_14188ae60_41 *)v64->f0x11e8_64;
            if (v66 == NULL) {
                v67 = 0;
            } else {
                v67 = v66->f0x90_32;
            }
            v65 = (uint32_t)(v_fcmp_ugt32x4(0, v67) | v_fcmp_uge32x4(v67, 0x3f800000));
        }
        if (!(as_f32((uint32_t)v8) > 2.0f) || (v65 & 1) == 0) {
            v68 = 0;
        } else if ((uint8_t)sub_1401ef030(v63, 0, 0) != 0) {
            v68 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v69);
            v68 = insert128(0x40000000, as_u32(f32_min_x86(2.0f, as_f32((uint32_t)v69) * 0.5f)), 0, 32);
        }
        v70 = local_238;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(u128(0xc7000000c4d48000, 0xc7000000c7000000), v70)) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v70, u128(0x470000004528c000, 0x4700000047000000))) & 7) == 0) {
                local_1c8 = local_238;
                ((struct class_146415300 *)((struct class_146415300 *)v50))->vf148(a2, &local_1c8, v68);
            }
        }
    }
    a1->f0x6a6_8 = 1;
    a1->f0x6a8_32 = 0;
    return;
}

void sub_14188b9f0(struct class_14640ee90 *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1184);
    return;
}

uint64_t class_146415300::vf148(void *a2, void *a3, float a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return this->vt->vf189(this, a2, &local_18, 0, a4, 1);
}

int8_t sub_14188ba30(struct class_14640ee90 *a1)
{
    struct s_14188ba30_32 *v1;
    uint32_t v2;
    struct s_14188ba30_33 *v3;
    struct s_14188ba30_34 *v4, *v5;
    uint8_t v6, v15;
    struct s_14188ba30_35 *v7;
    uint128_t v8, v9, v10;
    float v11, v12, v17;
    struct s_14188ba30_36 *v13;
    uint64_t v14;
    void *v16;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x180000), 0)) {
        return 0;
    }
    if (a1->f0x68_32 != 0) {
        v1 = (struct s_14188ba30_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = v1->f0xd0_32;
            if ((v2 & 0x7ff) == 238) {
                ((struct class_146415300 *)((struct class_146415300 *)v1))->vf142(((struct s_140005a50_0 *)(local_88)));
                if ((v2 & 0x1fc0000) == 0x100000) {
                    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_88)) & 7) != 7 && v1->f0x41c_16 != 2) {
                        return 0;
                    }
                }
            }
        }
    }
    v3 = (struct s_14188ba30_33 *)a1->f0x10_64;
    v4 = (struct s_14188ba30_34 *)sub_144dd79f0(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = v4;
        v6 = 0;
        v7 = NULL;
    } else {
        v7 = (struct s_14188ba30_35 *)v4->f0x11e8_64;
        v6 = v7 != NULL;
        if (v7 == NULL) {
            v5 = v4;
        } else if (a1->f0x608_8 == 0) {
            v5 = v4;
        } else {
            local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_58, &local_48);
            v6 = 1;
            v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1152), local_48);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32))) > 5.0f), 0)) {
                v5 = (struct s_14188ba30_34 *)sub_1450b0480(v7, 4096);
                if ((uint8_t)(uint64_t)v5 != 0) {
                    return 0;
                }
            } else {
                v5 = v4;
            }
        }
    }
    if (__builtin_expect(!!(3.0f > a1->f0xd8_f32), 1)) {
        return 1;
    }
    v13 = (struct s_14188ba30_36 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    v14 = sub_144dc06c0(v4->f0x1634_32);
    v15 = (uint32_t)v14 > 249;
    if ((v6 & v15) != 1) {
        return v15;
    }
    if (v13->f0x2fd_8 == 1 && v7->f0x276b_8 != 0) {
        return 0;
    }
    v16 = ((char *)((void *)v7)) + 32;
    v5 = (struct s_14188ba30_34 *)sub_145418dd0(((struct s_1405293b0_0 *)(v16)), 227);
    if ((uint8_t)(uint64_t)v5 != 0) {
        return 0;
    }
    if ((v7->f0x108_8 & 2) == 0) {
        return 1;
    }
    *(uint32_u *)local_88 = 0;
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    ((int8_t (*)(FD_ANYARGS))sub_1405293b0)(v16, local_88,   &v5);
    if ((*(uint8_t *)local_88 & 0xe3) == 0) {
        return 1;
    }
    if (v7->f0x276b_8 != 0) {
        return 0;
    }
    v17 = *(float_u *)&local_88[16];
    if (1.25f > v17) {
        return 0;
    }
    v5 = (struct s_14188ba30_34 *)sub_144f200a0(a1->f0x368_32);
    if (v5 == NULL) {
        return 1;
    }
    v5 = (struct s_14188ba30_34 *)sub_144fa1860(v5->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL && (v5->f0xe40_64 & 0x40000000004) != 0), 0)) {
        if (3.75f > v17) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_14188bce0(struct class_14640ee90 *a1)
{
    uint64_t rbx;
    void *v1, *v17, *v18;
    uint64_t v2, v4;
    struct s_14188bce0_32 *v3;
    uint128_t v5, v6, v7, v8, v11, v19, v20, v26;
    float v9, v10, v12, v21, v22;
    uint8_t v13;
    struct s_14188bce0_33 *v14;
    uint32_t v15, v16, v23;
    struct s_14188bce0_34 *v24;
    struct s_14188bce0_35 *v25;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)((void *)a1)) + 800;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0x350_32 & 0x7f) != 4) {
        if ((uint8_t)sub_145311e60(v1) != 0) {
            v3 = (struct s_14188bce0_32 *)sub_144f200a0(a1->f0x368_32);
            if (v3 != NULL) {
                v4 = sub_144da28f0(v3->f0x9c_32);
                v2 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            }
        }
    }
    local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_98, &local_68);
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1152), local_68);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32(rsqrtss((uint32_t)v8));
    v10 = f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9);
    v11 = insert128(v8, as_u32(v10), 0, 32);
    v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(v10 * as_f32((uint32_t)v8)), 0, 32)));
    if (a1->f0x68_32 == 0) {
        v13 = 0;
    } else {
        v14 = (struct s_14188bce0_33 *)a1->f0x20_64;
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v15 = v14->f0xd0_32;
            v16 = v15 & 0x7ff;
            if (v16 != 238 && (uint32_t)(((int32_t)(v15 << 21) >> 21) - 199) >= 2) {
                v13 = 0;
            } else {
                v17 = (void *)VCALL(v14, 52)(v14, v16, v11);
                if (v17 == NULL) {
                    v13 = 0;
                } else {
                    VCALL(v17, 142)(v17, &local_78);
                    v18 = (void *)a1->f0x10_64;
                    local_a8 = *(uint128_t *)(((char *)(v18)) + 112);
                    sub_144dc3790(&local_a8, &local_88);
                    v19 = v_fsub32x4(local_88, local_78);
                    v20 = v_fmul32x4(v19, v19);
                    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                    v22 = as_f32(rsqrtss(as_u32(v21)));
                    v13 = 4.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21));
                }
            }
        }
    }
    v23 = (v2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((uint8_t)v2 | (3.0f > v12)) != 0 || v13 != 0), 1)) {
        return v23;
    }
    if ((uint8_t)sub_145311e60(v1) != 0) {
        v24 = (struct s_14188bce0_34 *)sub_144f200a0(a1->f0x368_32);
        if (v24 != NULL) {
            v25 = (struct s_14188bce0_35 *)sub_144dd7540(v24->f0x9c_32);
            if (v25 != NULL && (v25->f0x11_8 & 8) != 0 && v25->f0x8e8_64 != 0) {
                return v23;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x608_8 != 1), 1)) {
        return 0;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v26);
    if (8.0f > v12 && as_f32((uint32_t)v26) > 0.65f) {
        if ((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
            return v23;
        }
    }
    return 0;
}
