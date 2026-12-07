#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7e80.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de50.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a75fc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96750.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140bb1470.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae630.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e3a90.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/animation/animation_14164fe90.h"
#include "americas/src/sub_story/game/task/ai_14173f020.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfc800.h"
#include "americas/src/sub_story/game/peds/peds_142e3d160.h"
#include "americas/src/sub_story/game/scene/scene_142e60d20.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_143853dc0.h"
#include "americas/src/sub_story/game/task/ai_143af8d20.h"
#include "americas/src/sub_story/game/camera/camera_1440e62c0.h"
#include "americas/src/sub_story/game/camera/camera_1440e63e0.h"
#include "americas/src/sub_story/game/camera/camera_1440e68d0.h"
#include "americas/src/sub_story/game/camera/camera_1440e6b20.h"
#include "americas/src/sub_story/game/camera/camera_1440e6b80.h"
#include "americas/src/sub_story/game/camera/camera_1440e6eb0.h"
#include "americas/src/sub_story/game/camera/camera_1440e7060.h"
#include "americas/src/sub_story/game/camera/camera_1440e70a0.h"
#include "americas/src/sub_story/game/camera/camera_1440e7170.h"
#include "americas/src/sub_story/game/camera/camera_1440e7280.h"
#include "americas/src/sub_story/game/camera/camera_1440e7f30.h"
#include "americas/src/sub_story/game/camera/camera_1440e81a0.h"
#include "americas/src/sub_story/game/camera/camera_1440e8500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/network/network_145091b90.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430d20.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/stats/stats_1457e22f0.h"
#include "americas/src/sub_story/game/stats/stats_1457e2310.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b880.h"

int32_t class_1465a60d0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141952c80_32 *v2;

    if (__builtin_expect(!!(this->f0x2f6_8 == 1), 0)) {
        this->f0x2f6_8 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
        v1 = 0;
    } else {
        v2 = (struct s_141952c80_32 *)this->f0x10_64;
        sub_141952f40(this, v2);
        sub_141952e40(this);
        if (__builtin_expect(!!((int32_t)a2 < 0), 0)) {
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
            v1 = 0;
        } else {
            if (__builtin_expect(!!(a2 > 4), 0)) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    return sub_141954170(this, v2);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_141953590(this, v2->f0x9c_32);
                return 0;
            case 1:
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    sub_1440e6b20(this, v2);
                    return 0;
                }
                if (a3 == 1) {
                    return sub_1440e68d0(this, v2);
                }
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_1440e63e0(this, v2);
                return 0;
            case 2:
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    sub_1440e7060(this, v2);
                    return 0;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    return sub_1440e6eb0(this, v2);
                }
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                return sub_1440e6b80(this, v2);
            case 3:
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    return sub_141953600(this, v2);
                }
                if (a3 == 2) {
                    sub_1419535c0(this, v2);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_141954a40(this, v2);
                return 0;
            case 4:
                if (a3 == 1) {
                    return sub_141952f10(v2->f0x9c_32);
                }
                if (a3 == 2) {
                    sub_1457e2310(v2->f0x9c_32);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1457e22f0(v2->f0x9c_32);
                return 0;
            default:
                __unreachable();
            }
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
    }
    return v1;
}

void sub_141952e40(struct class_1465a60d0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_141952e40_33 *v3;
    uint128_t v5, v7;
    struct s_141952e40_34 *v6;
    uint64_t local_50;
    uint8_t local_48[25];

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2) == 0), 1)) {
        return;
    }
    v3 = (struct s_141952e40_33 *)sub_144dd7540(v2);
    if (v3 != NULL && (v3->f0x38_8 & 0xa0) != 0) {
        sub_1409628c0(((struct s_1409622f0_0 *)(a1)), ((struct s_140196350_32 *)(&local_50)));
        v4 = local_50;
        v5 = v_fmul32x4((uint128_t)v4, (uint128_t)v4);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.1f) {
            v6 = (struct s_141952e40_34 *)sub_144d9f7c0(*(uint32_u *)v1);
            if (v6 != NULL) {
                v7 = sub_1440e8500((uint32_t)v4, v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3));
                *(uint128_t *)local_48 = 0;
                *(uint64_u *)&local_48[16] = 0x3f00000000000000;
                *(uint8_t *)&local_48[24] = 2;
                sub_144e2d0f0(local_48, v7);
                sub_144e2c700(v6, ((struct s_144e2c710_1 *)(local_48)));
                v6->f0x16e_8 = v6->f0x16e_8 | 0x40;
            }
        }
    }
    return;
}

int32_t sub_141952f10(uint32_t a1)
{
    struct s_141952f10_32 *v1;
    uint32_t v2;

    v1 = (struct s_141952f10_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v2 = (v1->f0x38_8 & 0xa0) == 0;
    }
    return v2;
}

void sub_141952f40(struct class_1465a60d0 *a1, struct s_141953100_1 *a2)
{
    uint128_t v1, v10, v11, v12;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_141952f40_32 *v4;
    void *v7;
    float v8, v9, v13, v14, v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    ((void (*)(FD_ANYARGS))sub_141953100)(a1, a2,   &v1);
    v2 = a1->f0x240_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = as_f32((uint32_t)v1) * 0.125f;
                        v9 = v8;
                        local_68 = *(uint128_t *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 112);
                        sub_144dc3790(&local_68, &local_48);
                        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_78, &local_58);
                        v10 = v_fsub32x4(local_48, local_58);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                        v14 = as_f32(rsqrtss(as_u32(v13)));
                        v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13));
                        if (!(5.0f > v15)) {
                            if (v15 > 30.0f) {
                                v9 = as_f32((uint32_t)v1) + as_f32((uint32_t)v1);
                            } else {
                                v9 = f32_fma(f32_fma(v15, 0.04f, -0.19999999f), as_f32((uint32_t)v1) * 1.875f, v8);
                            }
                        }
                        a1->f0x2f0_8 = *(uint32_u *)&g_14abbef40 >= f32_to_i32_trunc(v9 * 1000.0f) + a1->f0x2b8_32;
                        return;
                    }
                }
            }
        }
    }
    a1->f0x2f0_8 = 1;
    a1->f0x2b8_32 = 0;
    return;
}

void sub_141953100(struct class_1465a60d0 *a1, struct s_141953100_1 *a2)
{
    uint32_t v1, v4, v5, v12;
    uint64_t v2;
    struct s_141953100_32 *v3;
    void *v6, *v7;
    uint8_t v8;
    struct s_141953100_33 *v9;
    struct s_144f02e70_0 *v10;
    struct s_144f02e70_0 *v11;

    v1 = a1->f0x240_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (__builtin_expect(!!(v6 != NULL), 0)) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        if (*(uint8_t *)(((char *)(v7)) + 48) == 2) {
                            v8 = *(uint8_t *)(((char *)(v7)) + 250);
                            if (v8 <= 6) {
                                if (((uint32_t)98 >> ((uint32_t)v8 & 0x1f)) & 1) {
                                    v9 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                                    if (v9 != NULL) {
                                        if (__builtin_expect(!!((void *)v9 == a2), 1)) {
                                            return;
                                        }
                                        v10 = (struct s_144f02e70_0 *)sub_144f02de0(a2->f0x9c_32);
                                        v11 = (struct s_144f02e70_0 *)sub_144f02de0(v9->f0x9c_32);
                                        if (v10 != NULL) {
                                            v12 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144f02e70)(v10, 0, 98);
                                            if (__builtin_expect(!!(((v11 == NULL) | (v12 == 255)) == 0), 1)) {
                                                if (v12 == (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144f02e70)(v11, 0, 98)) {
                                                    return;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_141953250(a1) != 0) {
        return;
    }
    return;
}

int32_t sub_141953250(struct class_1465a60d0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_141953250_32 *v3;
    void *v6, *v8, *v10;
    uint128_t v9, v11, v12, v14, v15, v16, v17;
    float v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x240_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    if ((uint8_t)sub_141953410(v1) != 0) {
        return 1;
    }
    v8 = ((char *)(v6)) + v7;
    local_58 = *(uint128_t *)(((char *)(v8)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v9 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)a1)) + 512));
    if (__builtin_expect(!!((uint8_t)sub_14164fe90(*(uint8_t *)(((char *)(v8)) + 48), *(uint32_u *)(((char *)(v8)) + 156)) != 0), 0)) {
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v9 = v_shuffle32x4(v9, 0, 0, 1, 6, 3);
        }
        v10 = (void *)&g_1499aa154;
    } else {
        v10 = (void *)&g_1499aa150;
    }
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.25f) {
        return 1;
    }
    v13 = *(float_u *)v10;
    v14 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 528), *(uint128_u *)(((char *)(v8)) + 64)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
        return 1;
    }
    v16 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 544), *(uint128_u *)(((char *)(v8)) + 80)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    return (uint32_t)(v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))));
}

int8_t sub_141953410(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_141953410_32 *v2;
    void *v5, *v6;
    uint8_t v7;
    struct s_141953410_33 *v8;
    int32_t v9;
    uint64_t v10, v12, v14;
    struct s_141953410_34 *v11;
    struct s_141953410_35 *v13, *v15, *v16, *v17;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    if (*(uint8_t *)(((char *)(v6)) + 48) != 2) {
        return 0;
    }
    v7 = *(uint8_t *)(((char *)(v6)) + 250);
    if (v7 > 6) {
        return 0;
    }
    if (!(((uint32_t)98 >> ((uint32_t)v7 & 0x1f)) & 1)) {
        return 0;
    }
    v8 = (struct s_141953410_33 *)sub_14515d910(*(uint32_u *)(((char *)(v6)) + 156));
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x94_32;
    if (v9 < 1) {
        return 0;
    }
    v10 = 0;
    do {
        v11 = ((struct s_1400e7bc0_34 *)(*(ptr_u *)(v8->f0x98_64 + (v10 << 3))));
        if (v11 == NULL) goto continue_b21;
        v12 = sub_144fbcfc0(v11->f0xa0_32, ((struct s_1400016d0_33 *)(v11->f0x110_64)), 0);
        v13 = (struct s_141953410_35 *)v11->f0x110_64;
        if (((v13 != NULL) & (uint8_t)v12) != 1) goto continue_b21;
        v14 = sub_144fbcfc0(v11->f0xa0_32, v13, 0);
        v15 = (struct s_141953410_35 *)v11->f0x110_64;
        if ((uint8_t)v14 != 0) {
            v16 = v15;
        } else {
            v16 = NULL;
        }
        if (v16->f0x30_8 != 2) goto continue_b21;
        if ((uint8_t)sub_144fbcfc0(v11->f0xa0_32, v15, 0) == 0) {
            v17 = NULL;
        } else {
            v17 = (struct s_141953410_35 *)v11->f0x110_64;
        }
        if (v17->f0xfa_8 == 6) {
            return 1;
        }
    continue_b21:
        v10 = v10 + 1;
    } while ((uint64_t)v9 != v10);
    return 0;
}

void sub_141953590(struct class_1465a60d0 *a1, uint32_t a2)
{
    struct s_141953590_32 *v1;

    v1 = (struct s_141953590_32 *)sub_144dd7540(a2);
    if (v1 != NULL) {
        v1->f0x755_8 = 0;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_1419535c0(struct class_1465a60d0 *a1, struct s_1419535c0_1 *a2)
{
    struct s_1419535c0_32 *v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a951981 == 0), 0)) {
        v1 = (struct s_1419535c0_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x62c1_8 = v1->f0x62c1_8 & 0xbf;
        }
    }
    a1->f0x2f5_8 = 0;
    return;
}

int32_t sub_141953600(struct class_1465a60d0 *a1, struct s_141953600_1 *a2)
{
    uint32_t v1, v4, v10;
    struct s_141953600_33 *v2;
    bool v3;
    struct s_141953600_34 *v5;
    struct s_141953600_35 *v6;
    void *v7;
    uint128_t v8, v9;
    uint64_t v11;
    struct s_141953600_36 *v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint128_t local_58;
    uint8_t local_40[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_141953890(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
        v1 = 0;
    } else {
        if (a1->f0x68_32 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_141953600_33 *)a1->f0x20_64;
        }
        v3 = v2 == NULL;
        if (!v3) {
            sub_141953850(a1, ((struct s_140341340_1 *)(local_40)), a2);
            VCALL(v2, 137)(v2, local_40);
        }
        v4 = a2->f0x9c_32;
        v5 = (struct s_141953600_34 *)sub_144fa1860(v4);
        v6 = (struct s_141953600_35 *)sub_144dd79f0(v4);
        if (v6 != NULL) {
            v6->f0x14_8 = v6->f0x14_8 | 0x10;
        }
        v7 = ((char *)((void *)a2)) + 112;
        local_78 = *(uint128_t *)v7;
        sub_144dc3790(&local_78, &local_58);
        v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 496), local_58);
        v9 = v_fmul32x4(v8, v8);
        if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            v5->f0xe5c_8 = v5->f0xe5c_8 | 0x10;
        }
        if (__builtin_expect(!!(!v3), 0)) {
            v10 = v2->f0xd0_32;
            if ((v10 & 0x7ff) == 238) {
                if ((uint8_t)sub_141953830(v10, v2->f0x3b8_8) != 0) {
                    local_88 = *(uint128_t *)v7;
                    sub_144dc3790(&local_88, &local_68);
                    local_98 = local_68;
                    v11 = sub_145104670(&local_98);
                    if ((uint32_t)v11 != -1) {
                        if (sub_144f0eb80((uint32_t)v11, 0) != 0) goto L_b13;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_1440e70a0(((struct s_14026c2d0_33 *)(a1->f0x10_64)), a1->f0x240_32) != 0), 0)) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                        v1 = 0;
                        sub_144ecf9b0();
                        return v1;
                    }
                }
            }
        }
    L_b13:
        v12 = (struct s_141953600_36 *)sub_144fdf400(a2->f0x9c_32);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            if ((int32_t)sub_1406d87b0(v12->f0x6080_16) >= 90) {
                if ((uint8_t)sub_1440e70a0(((struct s_14026c2d0_33 *)(a1->f0x10_64)), a1->f0x240_32) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                    v1 = 0;
                    sub_144ecf9b0();
                    return v1;
                }
            }
        }
        if (__builtin_expect(!!((a1->f0xca_8 & 1) != 0), 0)) {
            if (__builtin_expect(!!(a1->f0x2c0_8 >= 3), 1)) {
                a1->f0x2d0_8 = 1;
                v1 = 1;
                sub_144ecf9b0();
                return v1;
            }
            if ((uint8_t)sub_141bfc800(a1) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            a1->f0x2c0_8 = a1->f0x2c0_8 + 1;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_141953900(a1) != 0), 0)) {
                a1->f0x2f1_8 = 1;
            }
            if (__builtin_expect(!!((uint8_t)sub_141953d70(a1, a2) == 0), 0)) {
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

int8_t sub_141953830(uint32_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = ~(uint8_t)sub_1403e60b0(a1) & (a2 != 0);
    return v1;
}

void sub_141953850(struct class_1465a60d0 *a1, struct s_141953850_1 *a2, struct s_141953a90_1 *a3)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_141953a90)(a1, a3,   &v1);
    a2->f0x0_32 = v1;
    a2->f0x8_64 = 0x500000000;
    sub_1409c7a60(a2, v1);
    a2->f0x4_32 = 0x3f000000;
    return;
}

int32_t sub_141953890(uint32_t a1)
{
    uint64_t rbx;
    uint64_t v1, v5;
    uint32_t v2, v6, v7;
    struct s_141953890_32 *v3;
    int32_t v4;

    v1 = sub_140b2f3d0(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    v3 = (struct s_141953890_32 *)sub_144da10f0(a1);
    if (v3 == NULL) {
        return v2;
    }
    if ((v3->f0x3c7_8 & 2) == 0) {
        return v2;
    }
    v4 = v3->f0x3b8_32;
    if (v4 < 1) {
        return v2;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(((char *)((void *)v3)) + (v5 << 2) + 848);
        if ((v6 & 0xffff0000) == 0xb90000) {
            v7 = v6;
            break;
        }
        v5 = v5 + 1;
        if ((uint64_t)v4 == v5) {
            v7 = 0xffffffff;
            break;
        }
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v7 == -1);
}

int32_t sub_141953900(struct class_1465a60d0 *a1)
{
    uint32_t v1, v4, v5, v16;
    uint64_t v2, v10;
    struct s_141953900_32 *v3;
    void *v6, *v7, *v8;
    struct s_144e40a00_0 *v9;
    float v11, v14, v15, v17;
    uint128_t v12, v13;
    uint128_t local_38;

    v1 = a1->f0x240_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 156;
    v9 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)v8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = 0;
        v11 = 0.0f;
    } else {
        sub_144e40a00(v9, &local_38);
        v12 = local_38;
        v13 = v_fmul32x4(v12, v12);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v10 = (uint64_t)&local_38;
        v11 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14));
    }
    v16 = (v10 & 0xffffffffffffff00) | 1;
    v17 = a1->f0x2a0_f32 - v11;
    if (!(0.5f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17))) {
        return v16;
    }
    if (__builtin_expect(!!((uint8_t)sub_14164fe90(*(uint8_t *)(((char *)(v7)) + 48), *(uint32_u *)v8) == 0), 1)) {
        if ((uint8_t)sub_1413ae630(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1400016d0_33 *)(v7))) == 0) {
            if (0.25f > v11) {
                if (a1->f0x2a0_f32 > 0.25f) {
                    return v16;
                }
            }
        }
    }
    return 0;
}

void sub_141953a90(struct class_1465a60d0 *a1, struct s_141953a90_1 *a2)
{
    uint32_t v1, v2, v8;
    struct s_141953a90_32 *v3;
    struct s_141953a90_33 *v4;
    struct s_144f02e30_0 *v5;
    struct s_141953a90_34 *v6;
    struct s_141953a90_35 *v7;
    struct s_141953a90_36 *v9;
    struct s_141953a90_37 *v10;
    struct s_141953a90_38 *v11;
    struct s_140929320_0 *v12;
    uint128_t v13, v19, v20, v21;
    struct s_141953a90_39 *v14;
    uint64_t v15, v16, v17, v18;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint128_t local_58;

    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(&local_68)));
    sub_144e2d5a0(((struct s_140341340_1 *)(&local_68)), a2, local_6c, 0, 0);
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 3 || v1 == 1) {
        if ((uint8_t)sub_141953d60(a1->f0x2bc_32) != 0) {
            return;
        }
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_141953a90_32 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_141953a90_33 *)v3->f0x1078_64;
    } else {
        v4 = NULL;
    }
    if ((uint8_t)sub_144efb370(v2) != 0) {
        return;
    }
    if ((uint8_t)sub_140394fa0(a2) != 0) {
        return;
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (!(0.01f >= as_f32((uint32_t)sub_1406ec790(v4->f0x148_32)))) {
            return;
        }
    }
    v5 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_141953a90_34 *)sub_144f02e30(v5, 0);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_141953a90_35 *)sub_144f3a220(v6->f0xe80_32);
    if ((((void *)v7 == a2) | (v7 == NULL)) != 0) {
        return;
    }
    v8 = v7->f0x9c_32;
    v9 = (struct s_141953a90_36 *)sub_144da6540(v8);
    if (v9 != NULL) {
        v10 = (struct s_141953a90_37 *)v9->f0x1078_64;
    } else {
        v10 = NULL;
    }
    if ((uint8_t)sub_144efb370(v8) != 0) {
        return;
    }
    if ((uint8_t)sub_140394fa0(v7) != 0) {
        return;
    }
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        if (!(0.01f >= as_f32((uint32_t)sub_1406ec790(v10->f0x148_32)))) {
            return;
        }
    }
    v11 = (struct s_141953a90_38 *)sub_144da10f0(v8);
    if (v11 != NULL) {
        v12 = (struct s_140929320_0 *)sub_144f3ea40(((struct class_146628a10 *)(v11->f0x660_64)), 186);
        if (v12 != NULL) {
            ((void (*)(FD_ANYARGS))sub_140929320)(v12,   &v13);
            a1->f0x2a4_f32 = f32_max_x86(as_f32((uint32_t)v13), 0.201f);
            return;
        }
    }
    v14 = (struct s_141953a90_39 *)sub_144dd7540(v8);
    if (__builtin_expect(!!(v14 == NULL), 1)) {
        return;
    }
    v15 = ((uint64_t)(sub_1450fb340(a1->f0x240_32)));
    v16 = ((uint64_t)(sub_144fdf400(v2)));
    if (__builtin_expect(!!((v14->f0x10_8 & 0x20) == 0), 0)) {
        v17 = 0;
    } else {
        v17 = v14->f0x898_64;
    }
    if (v17 == v15) {
        if (v16 == 0) {
            return;
        }
    } else {
        v18 = ((uint64_t)(sub_145234b10(((struct s_1402ee3f0_37 *)(v14)))));
        if (v16 == 0) {
            return;
        }
        if (v18 != v15) {
            return;
        }
    }
    if ((uint32_t)sub_144f3ad10(((void *)(v16 + 816))) != 63) {
        return;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_68);
    v19 = v_fsub32x4(local_68, *(uint128_u *)(((char *)((void *)a1)) + 496));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
        return;
    }
    return;
}

int8_t sub_141953d60(uint32_t a1)
{
    return (int32_t)(*(uint32_u *)&g_14abbef40 - a1) < 100;
}

int32_t sub_141953d70(struct class_1465a60d0 *a1, struct s_141953d70_1 *a2)
{
    uint32_t v1, v3, v5, v11, v12, v16;
    struct s_141953d70_33 *v2;
    struct s_141953d70_34 *v4;
    uint8_t v6;
    uint64_t v7;
    struct s_141953d70_32 *v8, *v9;
    struct s_141953d70_35 *v10;
    struct s_141953d70_36 *v13;
    struct s_141953d70_37 *v14;
    struct s_141953d70_38 *v15;
    uint128_t v17, v19;
    struct s_144e40a00_0 *v18;
    uint8_t local_9c[4];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141953d70_33 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x755_8 == 0), 0)) {
        if (a1->f0x2f0_8 != 1) {
            return 0;
        }
        if (sub_1419540b0(a1->f0x240_32, v1) != 0) {
            return 0;
        }
        v3 = a2->f0x9c_32;
        v4 = (struct s_141953d70_34 *)sub_144fa1860(v3);
        if (v4 != NULL && (v4->f0xe40_8 & 0x20) != 0) {
            return 0;
        }
        v5 = a1->f0x240_32;
        v6 = 1;
        v7 = (uint64_t)v5 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = (struct s_141953d70_32 *)(uint64_t)v1;
            v9 = NULL;
        } else {
            v10 = ((struct s_141953d70_35 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v8 = (struct s_141953d70_32 *)(uint64_t)v1;
                v9 = NULL;
            } else {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v7 << 2));
                if (((v11 >> 17) & 0x3ff) != v5 >> 22) {
                    v8 = (struct s_141953d70_32 *)(uint64_t)v1;
                    v9 = NULL;
                } else {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) != v12) {
                        v8 = (struct s_141953d70_32 *)(uint64_t)v1;
                        v9 = NULL;
                    } else {
                        v8 = (struct s_141953d70_32 *)v10->f0x0_64;
                        if (v8 == NULL) {
                            v9 = NULL;
                        } else {
                            v8 = ((struct s_140001440_32 *)(((char *)((void *)v8)) + (uint32_t)v7 * v10->f0x8_32));
                            if (*(uint8_t *)(((char *)((void *)v8)) + 48) != 2) {
                                v6 = 0;
                                v9 = v8;
                            } else {
                                v13 = (struct s_141953d70_36 *)sub_145048680(v8->f0x9c_32);
                                if (__builtin_expect(!!(v13 != NULL), 0)) {
                                    if ((v13->f0x10_8 & 1) != 0) {
                                        return 0;
                                    }
                                    v6 = 0;
                                    v9 = v8;
                                    v8 = NULL;
                                } else {
                                    v6 = 0;
                                    v9 = v8;
                                }
                            }
                        }
                    }
                }
            }
        }
        v14 = (struct s_141953d70_37 *)sub_144dd79f0(v3);
        if (v14 != NULL) {
            v15 = (struct s_141953d70_38 *)v14->f0x11e8_64;
            if (v15 != NULL) {
                if (v15->f0x150_8 != 0) {
                    return 0;
                }
                if (__builtin_expect(!!((v15->f0x108_8 & 2) != 0), 0)) {
                    if (2.5f > v15->f0x60_f32) {
                        return 0;
                    }
                }
            }
        }
        v16 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        if (a1->f0x2f1_8 != 0) {
            return v16;
        }
        if (__builtin_expect(!!((uint8_t)sub_141954050(v3) != 0), 0)) {
            if ((uint8_t)sub_141954ee0(a1) != 0) {
                if (v6 != 0) {
                    v17 = 0;
                } else {
                    v18 = (struct s_144e40a00_0 *)sub_1450bb780(v9->f0x9c_32);
                    if (v18 == NULL) {
                        v17 = 0;
                    } else {
                        sub_144e40a00(v18, &local_58);
                        v17 = local_58;
                    }
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v17, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 3) != 0) {
                    if ((uint8_t)sub_141954470(a1, a2, &local_98, local_9c, 0) != 0) {
                        v19 = local_98;
                        local_68 = v17;
                        local_78 = v19;
                        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        v16 = (uint32_t)sub_1440e7170(a1, &local_88, &local_78, ((struct s_140005030_32 *)(&local_68)));
                        return v16;
                    }
                }
            }
        }
        if ((uint8_t)sub_141953250(a1) != 0) {
            return v16;
        }
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000 && a1->f0x2f4_8 == 1) {
            if (__builtin_expect(!!((uint8_t)sub_1440e7280(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0), 1)) {
                return v16;
            }
        }
        v16 = 0;
    } else {
        v16 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return v16;
}

int8_t sub_141954050(uint32_t a1)
{
    struct s_141954050_32 *v1;
    uint8_t v2;
    struct s_141954050_33 *v3;
    struct s_141954050_34 *v4;

    v1 = (struct s_141954050_32 *)sub_144fa1860(a1);
    if (__builtin_expect(!!((v1->f0xe58_8 & 0x10) != 0), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_141954050_33 *)sub_144da10f0(a1);
        if (v3 != NULL) {
            v4 = (struct s_141954050_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x660_64)), 255);
            if (v4 != NULL) {
                return (v4->f0xd0_32 & 0x1fc0000) == 0x40000;
            }
        }
        v2 = 0;
    }
    return v2;
}

void *sub_1419540b0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1419540b0_32 *v2;
    void *v5, *v6;
    struct s_1419540b0_33 *v7;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return NULL;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    if ((uint8_t)sub_145430e70(a2, 127) != 0) {
        return v6;
    }
    v7 = (struct s_1419540b0_33 *)((void * (*)(FD_ANYARGS))sub_144ecd470)(*(uint64_u *)(((char *)(v6)) + 56), 127);
    if (__builtin_expect(!!(((v7 == v6) | (v7 == NULL)) == 0), 0)) {
        return v7->f0x30_8 == 2 ? (void *)v7 : NULL;
    }
    return NULL;
}

int32_t sub_141954170(struct class_1465a60d0 *a1, struct s_141954470_1 *a2)
{
    uint32_t v1, v2, v4, v5, v8, v14;
    struct s_141954170_32 *v3;
    uint64_t v6, v13;
    struct s_144e40a00_0 *v7;
    uint128_t v9, v10;
    float v11, v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x240_32;
    if ((uint8_t)sub_141954320(v1, a1->f0x27c_32, a2) != 0) {
        return 1;
    }
    v2 = v1 & 0x1ffff;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v4 = v3->f0x30_32;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v2 * v3->f0x8_32 + v3->f0x0_64 : 0;
    local_38 = *(uint128_t *)(v6 + 112);
    sub_144dc3790(&local_38, &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 512) = local_48;
    *(uint128_t *)(((char *)((void *)a1)) + 528) = *(uint128_t *)(v6 + 64);
    *(uint128_t *)(((char *)((void *)a1)) + 544) = *(uint128_t *)(v6 + 80);
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v6 + 156));
    if (v7 == NULL) {
        v8 = 0;
    } else {
        sub_144e40a00(v7, &local_48);
        v9 = local_48;
        v10 = v_fmul32x4(v9, v9);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    }
    a1->f0x2a0_32 = v8;
    a1->f0x2c4_32 = 0x3e800000;
    a1->f0x2f1_8 = 0;
    a1->f0x2a8_32 = 0x7f7fffff;
    sub_141954470(a1, a2, ((char *)((void *)a1)) + 496, ((char *)((void *)a1)) + 484, 1);
    v13 = sub_141955570(a1, a2);
    if (__builtin_expect(!!((int32_t)v13 < 0), 0)) {
        a1->f0x2d0_8 = 1;
        v14 = 1;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v13);
        v14 = 0;
    }
    return v14;
}

int8_t sub_141954320(uint32_t a1, uint128_t a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v4, v5;
    struct s_141954320_32 *v3;
    uint64_t v6;

    v1 = 1;
    v2 = a1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) == a1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
            v6 = sub_1419543a0(a1, a2, a3);
            v1 = (uint8_t)v6 ^ 1;
        }
    }
    return v1;
}

int8_t sub_1419543a0(uint32_t a1, float a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_1419543a0_32 *v2;
    uint128_t v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1 & 0x1ffff;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    v3 = v2->f0x30_32;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    local_58 = *(uint128_t *)(((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v5 = v_fsub32x4(local_38, local_48);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return a2 * a2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
}

int8_t sub_141954470(struct class_1465a60d0 *a1, struct s_141954470_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint32_t v1, v4, v5, v9, v12, v17, v18;
    uint64_t v2, v14, v15;
    struct s_141954470_33 *v3;
    void *v6, *v7;
    struct s_141954470_34 *v8;
    struct s_141954470_35 *v10;
    struct s_141954470_37 *v11;
    struct s_141954470_38 *v13;
    uint128_t v16, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint8_t v19, v20;
    uint128_t local_138;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x240_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_141954470_34 *)sub_144eb3780(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return 0;
    }
    v9 = a1->f0x298_32;
    v10 = (struct s_141954470_35 *)sub_14096f870(v8->f0x8_64, v8->f0xf40_32, v9);
    if (v10 == NULL) {
        return 0;
    }
    if (sub_1450e1790(((struct s_1400016d0_33 *)(v7)), v9) == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (struct s_141954470_37 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v12 = 1;
    } else {
        v12 = ((uint32_t)v11->f0x562_8 & 8) + 1;
    }
    sub_14096c770(local_128, ((struct s_1400016d0_33 *)(v7)), a1->f0x298_32, a2, v12);
    v13 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v7)) + 32)));
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x60_64;
    }
    ((void (*)(FD_ANYARGS))sub_14096f760)(v10->f0x10_64, v14,   &v15,   &v16);
    if (__builtin_expect(!!(as_f32((uint32_t)v16) > 0.0f), 0)) {
        v17 = a1->f0x298_32;
        v15 = sub_14588b880(((struct s_1400016d0_33 *)(v7)), v17, 2);
        if (v15 != 0) {
            local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_c8, &local_b8);
            local_d8 = local_b8;
            sub_1414e3a90(&local_138, local_128, ((struct s_1400016d0_33 *)(v7)), v17, ((uint64_t)(&local_d8)));
            v18 = movemask32x4(v_fcmp_oeq32x4(0, local_138));
            v19 = ~(uint8_t)v18;
            v15 = ((uint64_t)v18 & 0xffffffffffffff00) | v19;
            if ((v19 & 7) != 0) {
                *(uint128_t *)&local_128[48] = local_138;
            }
        }
    }
    v20 = a5;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v7)) + 48) == 3), 0)) {
        local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_1440e62c0(&local_e8, ((struct s_140218480_32 *)(local_128)));
        v15 = __clobbered_rax;
    }
    *(uint128_t *)a3 = *(uint128_t *)&local_128[48];
    v21 = *(uint128_t *)&local_128[32];
    v22 = *(uint128_t *)&local_128[16];
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v21);
    v28 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v29 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v30 = (uint32_t)v27;
    v31 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v28, v_shuffle32x4(v22, v22, 1, 2, 4, 7)));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
    v37 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v29));
    v38 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
    v39 = rcpps(v38);
    v40 = v_fmuladd32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39));
    v41 = (uint32_t)v37;
    v42 = v_fmuladd32x4(v_fneg32x4(v36), v36, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = rsqrtps(v42);
    v44 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v45 = v_fcmp_ugt32x4(v_fadd32x4(v44, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v44, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v46 = v_select32x4(v45, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42), v27, 1, 3), v_shuffle64x2(v27, v36, 1, 2), 2, 0, 6, 4), v_fmul32x4(v40, v_shuffle32x4(v30, v30, 0, 0, 0, 0)));
    v47 = v_select32x4(v45, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v37, v36, 1, 3), v36, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v40));
    v48 = rcpps(v46);
    v49 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48), v47);
    v51 = rcpps(v50);
    v52 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v53 = v_select32x4(v52, v_fmuladd32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v51, v_fneg32x4(v51)), v50);
    v54 = v_fmul32x4(v53, v53);
    v55 = v_fmul32x4(v54, v54);
    v56 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v52 & ((v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v53)));
    *(uint32_u *)a4 = (uint32_t)((v45 & v_select32x4(v_fcmp_oeq32x4(v46, v49), v_select32x4(v_fcmp_olt32x4(0, v47), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v46, v49), v_fadd32x4(v56, v_select32x4(v_fcmp_olt32x4(v47, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v56))) >> 64);
    if (v20 != 0) {
        v15 = sub_145430e70(a2->f0x9c_32, 127);
        if ((uint8_t)v15 == 0) {
            ((void (*)(FD_ANYARGS))sub_141954fe0)(a1, a2, a3,   &v15);
        }
    }
    return 1;
}

void sub_141954a40(struct class_1465a60d0 *a1, struct s_141954a40_1 *a2)
{
    uint64_t v1, v3, v6, v14, v16;
    uint32_t v2, v4, v12;
    struct s_14152f9d0_0 *v5;
    struct s_14047f650_0 *v7;
    struct s_141954a40_32 *v8;
    struct s_141954a40_33 *v9;
    void *v10;
    struct s_1450bc1b0_1 *v11;
    struct s_141954a40_35 *v13;
    float v15;
    v256_t v17, v18, v19;
    uint16_t v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint128_t local_5e8;
    uint64_t local_5d8;
    uint8_t local_568[8];
    uint8_t local_560[396];
    uint8_t local_3c8[384];
    uint64_t local_228;
    uint8_t local_220[35];
    uint8_t local_148[20];
    uint8_t local_128[224];

    v1 = sub_141954ee0(a1);
    local_5e8 = *(uint128_t *)(((char *)((void *)a1)) + 496);
    sub_141953850(a1, ((struct s_140341340_1 *)(local_148)), a2);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_5d8))->ctor(((struct s_140007b80_0 *)(local_148)), &local_5e8);
    *(uint32_u *)&local_3c8[228] = a1->f0x25c_32;
    v2 = a2->f0x9c_32;
    *(uint16_u *)&local_3c8[382] = (uint8_t)sub_144e238f0(v2) != 0 ? (uint32_t)0 : 250;
    v3 = (*(uint64_u *)&local_220[24] & 0xffefffffff7ffffb) | 0x800004;
    *(uint64_u *)&local_220[24] = v3;
    *(uint8_t *)&local_220[34] = *(uint8_t *)&local_220[34] | 2;
    *(uint8_t *)&local_3c8[237] = v1;
    *(uint8_t *)&local_3c8[236] = 1;
    if (a1->f0x2f5_8 != 1) {
        v4 = v2;
    } else {
        v5 = (struct s_14152f9d0_0 *)sub_144d9f7c0(v2);
        if (v5 == NULL) {
            v6 = 8192;
            v4 = v2;
        } else {
            v6 = (uint32_t)((uint8_t)sub_144eea7a0(v5, 2) ^ 1) << 13;
            v3 = *(uint64_u *)&local_220[24];
            v4 = a2->f0x9c_32;
        }
        v3 = (v3 & 0xfeffffffffffdfff) | v6;
        *(uint64_u *)&local_220[24] = v3;
    }
    if ((uint8_t)sub_145430e70(v4, 159) == 0) {
        *(uint64_u *)&local_220[24] = v3 | 0x4000;
    }
    v7 = (struct s_14047f650_0 *)sub_145091b90(((struct s_1403e5eb0_0 *)(((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(v4, 159))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
    if (v7 != NULL) {
        v8 = (struct s_141954a40_32 *)sub_14047f650(v7, 0xffffffff);
        if (v8 != NULL) {
            memcpy(local_560, ((char *)((void *)v8)) + 120, 136);
            *(uint32_u *)&local_560[136] = v8->f0x100_32;
            *(uint128_u *)&local_560[140] = *(uint128_u *)(((char *)((void *)v8)) + 260);
            *(uint8_t *)&local_560[156] = v8->f0x114_8;
            *(uint8_t *)&local_3c8[240] = 1;
        }
    }
    v9 = (struct s_141954a40_33 *)sub_144dd79f0(v4);
    if (v9 != NULL) {
        v10 = (void *)v9->f0x11e8_64;
        if (v10 != NULL) {
            v11 = (struct s_1450bc1b0_1 *)sub_1419540b0(a1->f0x240_32, v4);
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v10)) + 16)), v11);
            if (v11 != NULL) {
                sub_145302dc0(&local_228, v11);
                sub_140402630(((struct s_1401bd0b0_0 *)(local_568)), 25, 1);
            }
        }
    }
    v12 = a2->f0x9c_32;
    if (*(uint8_t *)&g_14a951981 == 0) {
        v13 = (struct s_141954a40_35 *)sub_144d9f7c0(v12);
        if (v13 == NULL) {
            v14 = v12;
        } else {
            v13->f0x62c1_8 = v13->f0x62c1_8 | 0x40;
            v14 = a2->f0x9c_32;
        }
    } else {
        v14 = v12;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v14) + 1616))), 16) != 0) {
        *(uint32_u *)&local_3c8[328] = 0x41a00000;
    }
    if ((uint8_t)v1 != 0) {
        v15 = a1->f0x1e4_f32;
        if (v15 != 40000.0f) {
            *(ptr_u *)local_148 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_128)));
            *(ptr_u *)local_148 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_128[176] = 0;
            *(uint32_u *)&local_128[180] = 0x3f800000;
            *(uint8_t *)&local_128[192] = 0;
            *(uint64_u *)&local_128[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_128[216] = 0x4234000041a00000;
            *(uint32_u *)&local_148[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_128)));
            v16 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_128[112] = 0;
            *(uint64_u *)&local_128[136] = v16;
            *(uint64_u *)&local_128[120] = 0;
            *(uint32_u *)&local_128[160] = 0xbf800000;
            *(uint32_u *)&local_128[152] = 0;
            *(uint8_t *)&local_128[176] = 0;
            *(uint8_t *)&local_128[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_148)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_148)), v15);
            *(uint8_t *)&local_128[192] = 1;
            *(uint64_u *)&local_128[208] = 0x3fe000003f800000;
            *(uint64_u *)&local_128[216] = 0x42b4000041a00000;
            *(uint32_u *)&local_560[392] = *(uint32_u *)&local_148[16];
            sub_140792d60(((struct class_1464029b0 *)(local_3c8)), ((struct s_140792d60_1 *)(local_128)));
            v17 = *(v256_u *)&local_128[132];
            v18 = *(v256_u *)&local_128[176];
            v19 = *(v256_u *)&local_128[192];
            *(v256_u *)&local_3c8[112] = *(v256_u *)&local_128[112];
            *(v256_u *)&local_3c8[132] = v17;
            *(v256_u *)&local_3c8[176] = v18;
            *(v256_u *)&local_3c8[192] = v19;
        }
    }
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(&local_5d8)), 1);
    local_5d8 = (uint64_t)&g_1466e1680;
    v20 = *(uint16_u *)&local_220[18];
    if (v20 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_220[8])), v20);
    }
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_220));
    if (v21 != NULL) {
        sub_1450cb0e0(v21, local_220);
    }
    *(uint64_u *)local_220 = 0;
    v22 = (struct s_1450cb0e0_0 *)local_228;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, &local_228);
    }
    return;
}

int32_t sub_141954ee0(struct class_1465a60d0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v5, v7, v9, v10;
    uint64_t v3, v12;
    struct s_141954ee0_32 *v4;
    struct s_141954ee0_33 *v6;
    void *v8;
    struct s_141954ee0_34 *v11;

    v1 = a1->f0x240_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return v2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return v2;
    }
    v5 = v4->f0x30_32;
    v6 = (struct s_141954ee0_33 *)a1->f0x10_64;
    v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    v8 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
    if (v6 == NULL || v8 == NULL) {
        return v2;
    }
    v9 = a1->f0x298_32;
    if (v9 == -1) {
        return v2;
    }
    v10 = v6->f0x9c_32;
    v11 = (struct s_141954ee0_34 *)sub_144dd7540(v10);
    if (v11 != NULL) {
        if ((uint8_t)sub_144e2e850(v11->f0x4e0_32) != 0) {
            if ((uint8_t)sub_145430e70(v10, 124) != 0) {
                v12 = sub_1413e6420(v6, ((struct s_1400016d0_33 *)(v8)), 0x47bf9de2, v9);
                v2 = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
            }
        }
    }
    return v2;
}

void sub_141954fe0(struct class_1465a60d0 *a1, struct s_141954fe0_1 *a2, void *a3)
{
    uint32_t v1, v5, v6, v13, v45;
    uint64_t v2, v40;
    struct s_141954fe0_33 *v3;
    struct s_141954fe0_32 *v4;
    float v7, v16, v20, v21, v22, v23, v37, v42, v48;
    uint128_t v8, v9, v10, v11, v18, v19, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v39, v41, v43, v44, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    struct s_144e409c0_0 *v12;
    struct s_141954fe0_34 *v14;
    uint8_t v15, v17;
    struct s_141954fe0_35 *v38;
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x240_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_141954fe0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, &local_d8);
    if ((uint8_t)sub_141953410(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_1419554f0(a2->f0x9c_32) != 0) {
        return;
    }
    v7 = *(float_u *)&g_14abbe1a8;
    v8 = v_fsub32x4(local_d8, *(uint128_u *)a3);
    v9 = v_fmul32x4(v8, v8);
    v10 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v7 * v7) {
        return;
    }
    v12 = (struct s_144e409c0_0 *)sub_1450bb780(v3->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    sub_144e409c0(v12, &local_e8);
    v13 = v3->f0x9c_32;
    v14 = (struct s_141954fe0_34 *)sub_144dd1230(v13);
    if (__builtin_expect(!!(((uint8_t)sub_144efce30(v13) & (v14 != NULL)) != 0), 0)) {
        v15 = v14->f0x10_8;
        v16 = *(float_u *)(g_14abbe19c + ((uint64_t)((uint32_t)v15 & 1) << 2));
        v17 = v15;
    } else {
        v16 = *(float_u *)g_14abbe19c;
        v17 = 0;
    }
    v18 = local_e8;
    v19 = v_fmul32x4(v18, v18);
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v16 * v16 > v20), 1)) {
        return;
    }
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32)));
    if (__builtin_expect(!!(v23 >= 0.1f), 1)) {
        v24 = v_shuffle32x4(v18, 0, 0, 1, 6, 3);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24)), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    } else {
        v36 = 0xbf800000;
    }
    v37 = *(float_u *)&g_14abbe1ac;
    if (__builtin_expect(!!((uint8_t)sub_143853dc0(a2, v3) == 0 && as_f32((uint32_t)v36) > 0.866f), 0)) {
        if (!(v37 * v37 > v20)) {
            return;
        }
    }
    v38 = (struct s_141954fe0_35 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v38 == NULL) {
        v39 = 0x3f00000000000000;
        v40 = 0;
    } else {
        v39 = v38->f0x1490_64;
        v40 = v38->f0x1498_64;
    }
    local_b8 = insert128(v39, v40, 64, 64);
    v41 = sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a954e40)), a2, local_ec, 2, 0);
    v42 = f32_max_x86(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&local_b8)), a2, local_ec, 2, 0)), as_f32((uint32_t)v41));
    if (__builtin_expect(!!(0.01f > v42), 0)) {
        return;
    }
    v43 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v36)), 0, 32) & insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v36)), 0, 32));
    if ((v17 & 1) != 0) {
        v44 = v_shuffle32x4(v18, v18, 0, 1, -1, 4);
    } else {
        v44 = v18;
    }
    if ((uint8_t)sub_145430e70(a2->f0x9c_32, 124) != 0) {
        if ((uint8_t)sub_1413e6420(a2, v3, 0x47bf9de2, a1->f0x298_32) != 0) {
            v45 = 0;
            goto L_b29;
        }
    }
    v46 = v_shuffle32x4(v19, 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) - v42;
    v45 = (uint32_t)~(int32_t)-(int32_t)(v48 < 0.0f) & as_u32(f32_min_x86(2.0f, v48));
L_b29:
    v49 = (uint128_t)as_u32(v23 * as_f32((uint32_t)v43) / v42);
    v50 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0), v18, v_fmul32x4(v44, v_shuffle32x4(v49, v49, 0, 0, 0, 0)));
    v51 = *(uint32_u *)&g_14abbe1a4;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = rsqrtps(v55);
    v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
    v58 = rcpps(v57);
    *(uint128_t *)a3 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v52, v57), v_fmul32x4(v_fmul32x4(v52, v50), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58)), v50), *(uint128_u *)a3);
    return;
}

int8_t sub_1419554f0(uint32_t a1)
{
    struct s_1419554f0_32 *v1;
    struct s_1419554f0_33 *v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v6, v7;
    uint8_t v5;
    uint128_t local_18;

    v1 = (struct s_1419554f0_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1419554f0_33 *)sub_1450021f0(v1->f0x234_32, v1->f0xb30_32);
    if (v2 != NULL) {
        v3 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_144e40a00(v3, &local_18);
            v4 = local_18;
            v5 = 1;
            v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 1e-12f) {
                return v5;
            }
        }
    }
    return 0;
}

int32_t sub_141955570(struct class_1465a60d0 *a1, struct s_141955570_1 *a2)
{
    void *v1, *v10, *v11, *v32, *v36, *v38, *v45, *v47, *v52, *v62;
    struct s_141955570_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v21, v22, v26, v27, v29, v41, v51, v54;
    bool v7, v58;
    uint32_t v8, v12, v16, v17, v19, v20, v24, v34, v42, v50;
    struct s_141955570_34 *v14, *v40;
    struct s_141955570_33 *v15;
    struct s_141955570_35 *v18;
    uint8_t v23, v43, v44, v59, v61;
    struct s_141955570_36 *v25;
    int16_t v28, v31;
    struct s_141955570_38 *v30;
    float v33, v35, v37;
    uint128_t v39, v46, v48, v49, v55, v56, v57, v63;
    int32_t v53;
    struct s_141955570_37 *v60;
    uint8_t local_4de;
    uint8_t local_4dd;
    uint32_t local_4dc;
    uint8_t local_4d8[12];
    uint8_t local_4c8[16];
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[24];
    uint8_t local_398[64];

    v1 = (void *)a1->f0x2b0_64;
    if (v1 == NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                *(uint32_u *)v11 = 0;
                a1->f0x2b0_64 = (uint64_t)v11;
                goto L_b8;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    *(uint32_u *)v1 = 0;
L_b8:
    if (((uint32_t)a1->f0xd2_16 & 0x1fc) == 0) {
        a1->f0x2f4_8 = 0;
    }
    a1->f0x2b8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x2cc_32 = a1->f0x2cc_32 + 1;
    a1->f0x2c8_32 = 0;
    local_4dc = a1->f0x2c8_32;
    v12 = a1->f0x240_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        v14 = NULL;
    } else {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v14 = NULL;
        } else {
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
            v14 = (struct s_141955570_34 *)((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0);
        }
    }
    v18 = (struct s_141955570_35 *)sub_145430d20(v14);
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v19 = 0xffffffff;
    } else {
        local_4dd = 0;
        if (__builtin_expect(!!((uint8_t)sub_141955c60(a1, a2, &local_4dd) != 0), 1)) {
            return 3;
        }
        v20 = a1->f0x298_32;
        local_4de = v14->f0x30_8;
        v21 = sub_14384b5d0(v14, v20);
        v22 = sub_1440e7280(a1, a2);
        if ((uint8_t)v21 != 0 || (uint8_t)v22 == 0) {
            v23 = local_4de;
            *(uint32_u *)&local_4d8[8] = 0xffffffff;
            *(uint64_u *)local_4d8 = 0xffffffffffffffff;
            if (v23 == 2) {
                v24 = a1->f0x298_32;
                v25 = (struct s_141955570_36 *)sub_1450e1790(v14, v24);
                v26 = sub_145430e70(a2->f0x9c_32, 159);
                if (v25 == NULL || (uint8_t)v26 != 0) {
                    v27 = (uint64_t)local_4d8;
                } else {
                    v28 = v25->f0x30_16;
                    if (v28 == -1) {
                        v27 = (uint64_t)local_4d8;
                    } else {
                        *(uint32_u *)local_4d8 = (uint32_t)sub_14384b7c0(((struct s_14384b7c0_0 *)(*(uint64_u *)*(uint64_u *)(v14->f0x20_64 + 248))), (uint32_t)v28);
                        v27 = (uint64_t)&local_4d8[4];
                    }
                }
                v29 = sub_1403c7e80(v14, v24);
                v30 = (struct s_141955570_38 *)sub_1450e1790(v14, (uint32_t)v29);
                if (v30 != NULL) {
                    v31 = v30->f0x30_16;
                    if (v31 != -1) {
                        *(v256_u *)local_398 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_398[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_398 = 0x3f800000;
                        *(uint32_u *)&local_398[20] = 0x3f800000;
                        *(uint32_u *)&local_398[40] = 0x3f800000;
                        VCALL(v14, 29)(v14, (uint32_t)v31, local_398);
                        local_488 = *(uint128_t *)&local_398[48];
                        if ((uint32_t)sub_142e60d20(a2, v14, (uint32_t)v29, &local_488) - 3 <= 0xfffffffd) {
                            *(uint32_u *)v27 = (uint32_t)sub_14384b7c0(((struct s_14384b7c0_0 *)(*(uint64_u *)*(uint64_u *)(v14->f0x20_64 + 248))), (uint32_t)(int16_t)v30->f0x30_16);
                        }
                    }
                }
            }
            v32 = ((char *)((void *)a2)) + 112;
            local_498 = *(uint128_t *)v32;
            sub_144dc3790(&local_498, local_4c8);
            v33 = *(float_u *)&local_4c8[8];
            v34 = a2->f0x9c_32;
            v35 = v33 - *(float_u *)(*(uint64_u *)(sub_144e63d10(v34) + 2344) + 40);
            v36 = *(ptr_u *)(sub_144e63d10(v34) + 2344);
            v37 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v36, 5))(v36, local_4c8)) + v33;
            v38 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
            v39 = VCALL(v38, 8)(v38);
            *(uint64_u *)local_398 = 48;
            v40 = (struct s_141955570_34 *)sub_144e72cf0(v14->f0x9c_32);
            sub_140a76360(((struct s_140a761e0_0 *)(local_448)), ((void *)(v40 == NULL ? (uint64_t)v14 : (uint64_t)v40)));
            *(float_u *)&local_448[12] = v35;
            *(float_u *)&local_448[16] = v37;
            *(uint32_u *)&local_448[20] = v39;
            sub_140bb17f0(((struct s_140bb1910_0 *)(local_448)), local_398, 0, ((uint64_t)(local_4d8)));
            if ((uint8_t)sub_141953410(a1->f0x240_32) != 0) {
                v41 = 0;
            } else {
                v41 = ((uint64_t)((uint8_t)sub_14384b560(v14, a2) ^ 1) << 2) + 0x20020c0;
            }
            v42 = *(uint32_u *)(g_14617a5c0 + ((uint64_t)(v14->f0x30_8 == 3) << 2));
            if (local_4de != 2) {
                v43 = 0;
            } else {
                v43 = (uint8_t)sub_14062d540(a2->f0x9c_32, v14, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            }
            v44 = v43 ^ 1;
            v45 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
            v46 = VCALL(v45, 8)(v45);
            v47 = ((char *)((void *)a1)) + 496;
            v48 = *(uint128_t *)v47;
            v49 = *(uint128_t *)local_4c8;
            v50 = a1->f0x1f8_32;
            v51 = a1->f0x2b0_64;
            local_458 = v49;
            local_4a8 = v48;
            if (__builtin_expect(!!((uint8_t)sub_142e3d750(((struct s_14000d780_1 *)(local_398)), a2, v14, ((struct s_140001550_33 *)(&local_458)), ((uint64_t)(&local_4a8)), v51, v50, v41, (uint32_t)v46, ((uint64_t)(&local_4dc)), 0x3f34fdf4, v42, v44) != 0), 1)) {
                v52 = (void *)a1->f0x2b0_64;
                v53 = *(uint32_u *)v52;
                if (v53 <= 7) {
                    v54 = (int64_t)v53 << 4;
                    v55 = *(uint128_t *)v47;
                    v56 = v_fsub32x4(v55, *(uint128_u *)(((char *)(v52)) + v54));
                    v57 = v_fmul32x4(v56, v56);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) > 0.5f) {
                        *(uint128_t *)(((char *)(v52)) + 16 + v54) = v55;
                        *(uint32_u *)v52 = *(uint32_u *)v52 + 1;
                    }
                }
                v58 = v43 == 0;
                if (__builtin_expect(!!(!v58), 1)) {
                    if ((v18->f0x49_8 & 0x20) != 0) {
                        return 1;
                    }
                }
                if (*(uint32_u *)a1->f0x2b0_64 == 0) {
                    return 1;
                }
                v59 = local_4de;
                a1->f0x2c8_32 = local_4dc;
                if (v59 != 2) {
                    sub_1440e7f30(a1->f0x240_32, ((void *)(a1->f0x2b0_64)), a2);
                    return 2 - (uint32_t)(*(uint32_u *)a1->f0x2b0_64 == 0);
                }
                if (!v58 && v14->f0xfa_8 <= 6) {
                    local_4b8 = *(uint128_t *)v32;
                    if ((uint8_t)sub_1440e7890(&local_4b8, v14) != 0) {
                        return 0xffffffff;
                    }
                }
                v60 = (struct s_141955570_37 *)v14->f0x20_64;
                if (v60 == NULL) {
                    v61 = 0;
                } else {
                    v61 = (v60->f0x415_8 & 0x10) >> 4;
                }
                if (a1->f0x2cc_32 != 1) {
                    sub_1440e7f30(a1->f0x240_32, ((void *)(a1->f0x2b0_64)), a2);
                    return 2 - (uint32_t)(*(uint32_u *)a1->f0x2b0_64 == 0);
                }
                v62 = (void *)a1->f0x2b0_64;
                if (*(int32_u *)v62 >= 2) {
                    if (__builtin_expect(!!((v61 | (v14->f0xfa_8 != 1)) == 0), 1)) {
                        if ((uint8_t)sub_142e3d160(((struct s_140001550_33 *)(local_398)), v49, v_shuffle32x4(v49, v49, 1, 1, 3, 3)) != 0) {
                            v63 = *(uint128_t *)local_4c8;
                            local_468 = *(uint128_t *)(((char *)(v62)) + 32);
                            local_478 = v63;
                            if ((uint8_t)sub_14384b880(((struct s_1400044d0_16 *)(&local_478)), ((struct s_1400044d0_16 *)(&local_468)), a2->f0x9c_32, v14, 0, 0, 0x3dcccccd) == 0) {
                                return 0xffffffff;
                            }
                        }
                    }
                }
                sub_1440e7f30(a1->f0x240_32, ((void *)(a1->f0x2b0_64)), a2);
                return 2 - (uint32_t)(*(uint32_u *)a1->f0x2b0_64 == 0);
            }
            if (local_4dc != 0) {
                return -(uint32_t)local_4dd | 3;
            }
        } else {
            a1->f0x2f4_8 = 1;
        }
        v19 = 1;
    }
    return v19;
}

int32_t sub_141955c60(struct class_1465a60d0 *a1, struct s_141955c60_1 *a2, void *a3)
{
    uint64_t rbx;
    uint32_t v1, v6, v11, v18, v88, v93, v100;
    struct s_141955c60_32 *v2;
    uint64_t v3, v16, v17, v25, v84, v85, v86, v87, v89, v94, v103, v106;
    struct s_141955c60_33 *v4;
    struct s_141955c60_34 *v5;
    struct s_141955c60_39 *v7;
    struct s_141955c60_40 *v8;
    uint128_t v9, v12, v13, v14, v22, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81;
    void *v10, *v82;
    float v15, v23, v55, v104, v105;
    struct s_141955c60_36 *v19, *v20;
    struct s_141955c60_37 *v21;
    struct s_1400d0320_1 *v83;
    struct s_141955c60_42 *v90;
    struct s_141955c60_43 *v91;
    uint8_t v92, v97, v98, v99, v101, v102;
    struct s_141955c60_44 *v95;
    bool v96;
    uint128_t local_1218;
    uint128_t local_1208;
    uint128_t local_11f8;
    uint128_t local_11e8;
    uint128_t local_11d8;
    uint128_t local_11c8;
    uint8_t local_11b8[64];
    uint8_t local_1178[1584];
    uint8_t local_b48[572];
    uint8_t local_908[37];
    uint8_t local_8d8[2032];

    __chkstk();
    v1 = a2->f0x9c_32;
    v2 = (struct s_141955c60_32 *)sub_144e371c0(v1);
    if ((uint8_t)sub_144def740(v2->f0x10_32, 4) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((v2->f0x14_8 & 4) == 0) {
            return rbx;
        }
    }
    v3 = sub_145430e70(v1, 159);
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        return rbx;
    }
    v4 = (struct s_141955c60_33 *)((void * (*)(FD_ANYARGS))sub_1450fb340)(a1->f0x240_32, 159);
    v5 = (struct s_141955c60_34 *)sub_144dc05e0(v1, 0, 0);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (v5->f0x30_8 == 2) {
            v6 = v5->f0x9c_32;
            if ((uint8_t)sub_14041de50(v6) == 0) {
                *(uint8_t *)a3 = 1;
                rbx = 0;
                return rbx;
            }
            if (*(uint32_u *)(((char *)(sub_144ff6d00(v6))) + 24) == -1) {
                *(uint8_t *)a3 = 1;
                rbx = 0;
                return rbx;
            }
            if ((void *)v4 != v5) {
                v7 = (struct s_141955c60_39 *)sub_1419540b0(a1->f0x240_32, a2->f0x9c_32);
                if (v7 == NULL || v7->f0x30_8 != 2) {
                    v7 = NULL;
                }
                if ((void *)v7 == v5) {
                    return rbx;
                }
                v8 = (struct s_141955c60_40 *)sub_144de6230(v4->f0x9c_32);
                if (v8 == NULL || v8->f0x30_8 != 2) {
                    v8 = NULL;
                }
                if ((void *)v8 == v5) {
                    return rbx;
                }
                *(uint8_t *)a3 = 1;
                rbx = 0;
                return rbx;
            }
            if ((uint8_t)sub_145430e70(a2->f0x9c_32, 127) != 0) {
                return rbx;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141953410(a1->f0x240_32) != 0), 0)) {
        *(uint8_t *)a3 = 1;
        rbx = 0;
        return rbx;
    }
    local_11c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_11c8, &local_1218);
    v9 = local_1218;
    v10 = ((char *)((void *)a1)) + 496;
    v11 = a2->f0x9c_32;
    v12 = v_fsub32x4(*(uint128_t *)v10, v9);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v15 > 900.0f), 0)) {
        v16 = sub_145430e70(v11, 54);
        rbx = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
        return rbx;
    }
    v17 = sub_144e238f0(v11);
    rbx = ((uint64_t)&local_1218 & 0xffffffffffffff00) | 1;
    if (v15 > 4.0f && (uint8_t)v17 == 0) {
        return rbx;
    }
    if (__builtin_expect(!!((uint8_t)sub_14384b5d0(v4, a1->f0x298_32) != 0), 1)) {
        return rbx;
    }
    v18 = a2->f0x9c_32;
    v19 = ((struct s_141955c60_36 *)(*(ptr_u *)(sub_144e63d10(v18) + 2344)));
    v20 = (uint8_t)(v19->f0xc_8 - 1) < 2 ? v19 : NULL;
    v21 = (struct s_141955c60_37 *)sub_144d9f7c0(v18);
    if (v21 == NULL || v20 == NULL) {
        v22 = VCALL(v19, 8)(v19);
    } else if (!(v21->f0x1634_f32 > 0.01f)) {
        v22 = v20->f0x78_32;
    } else {
        v22 = v20->f0x7c_32;
    }
    v23 = v19->f0x28_f32;
    v24 = VCALL(v19, 5)(v19);
    v25 = ((uint64_t)((uint8_t)sub_14384b560(((struct s_1400016d0_33 *)(sub_1450fb340(a1->f0x240_32))), a2) ^ 1) << 2) + 0x60029c0;
    *(uint32_u *)&local_1178[1552] = 0;
    *(uint128_u *)&local_1178[1560] = 0;
    *(ptr_u *)&local_1178[1576] = local_b48;
    *(uint32_u *)&local_1178[1568] = 6;
    *(uint64_u *)&local_b48[48] = 128;
    *(uint32_u *)&local_b48[568] = 0;
    sub_14173f020(((struct s_14129fec0_0 *)(local_1178)));
    v26 = (uint128_t)as_u32((v23 - as_f32((uint32_t)v22) + as_f32((uint32_t)v24)) * 0.5f);
    v27 = v_fsub32x4(*(uint128_t *)v10, v9);
    v28 = v_shuffle32x4(v26, v22, 0, 4, 2, 3);
    v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32);
    v34 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31)), 0, 32) & insert128(v33, as_u32(as_f32((uint32_t)v33) * as_f32((uint32_t)v31)), 0, 32);
    v35 = v_shuffle32x4(v_shuffle32x4(v28, insert128(v34, as_u32(as_f32((uint32_t)v34) + as_f32((uint32_t)v22)), 0, 32), 0, 1, 4, 3), v26, 0, 1, 2, 4);
    v36 = v_shuffle32x4(v28, v28, 0, 1, 5, 4) ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v31), v_fmul32x4(v33, v27), 0x3f800000);
    v38 = v_shuffle32x4(v37, v37, 0, 1, -1, 4);
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v41), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38), 0x3f800000);
    v44 = v_fmul32x4(v43, 0x3f800000);
    v45 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), u128(0x3f8000003f800000, 0x0))));
    v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v47 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v49 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48);
    v50 = rsqrtps(v49);
    v51 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
    v52 = v_fmul32x4(v47, v47);
    v53 = v_fmuladd32x4(v_fmul32x4(v52, v52), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v54 = v_select32x4(v47, v_fmuladd32x4(v_fneg32x4(v53), v51, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v53, v51));
    v55 = as_f32((uint32_t)v_select32x4(v_shl32x4(v_shuffle64x2(v45, v45, 1, 3), 31), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)));
    *(v256_u *)local_11b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_11b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_11b8 = 0x3f800000;
    *(uint32_u *)&local_11b8[20] = 0x3f800000;
    *(uint32_u *)&local_11b8[40] = 0x3f800000;
    v56 = (uint128_t)as_u32(v55 * 0.63661975f);
    v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
    v58 = (v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v59 = v_ftosi_rtz32x4(v_fadd32x4(v57, v58));
    v60 = v_sitof32x4(v59);
    v61 = v_fmuladd32x4(v60, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v60, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0)));
    v62 = v_fmul32x4(v61, v61);
    v63 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v64 = v59 & u128(0x100000001, 0x100000001);
    v65 = v_fmuladd32x4(v_fmul32x4(v61, v62), v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v61);
    v66 = *(uint32_u *)&local_11b8[20];
    v67 = *(uint32_u *)&local_11b8[24];
    v68 = v_select32x4(v_eq32x4(v64, 0), v65, v63);
    v69 = v_select32x4(v_sub32x4(0, v64), v65, v63);
    v70 = *(uint32_u *)&local_11b8[36];
    v71 = *(uint32_u *)&local_11b8[40];
    v72 = v_select32x4(v_eq32x4(v59 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000));
    v73 = *(uint32_u *)&local_11b8[8];
    v74 = v_select32x4(v_eq32x4(v_sub32x4(v59, v_eq32x4(v58, v58)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000));
    v75 = v_shuffle32x4(v_shuffle32x4(0, v72 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v74, 0, 4, 1, 5);
    v76 = *(uint32_u *)local_11b8;
    v77 = v_shuffle32x4(v_shuffle32x4(0, v74, 4, 1, 2, 3), v72, 0, 4, 1, 5);
    v78 = *(uint32_u *)&local_11b8[4];
    v79 = *(uint32_u *)&local_11b8[16];
    v80 = *(uint32_u *)&local_11b8[32];
    *(uint128_t *)local_11b8 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v77, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
    *(uint128_t *)&local_11b8[16] = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v77, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
    v81 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v77)));
    *(uint128_t *)&local_11b8[32] = v81;
    *(uint128_t *)&local_11b8[48] = v_fmuladd32x4(0, v75, v_fmul32x4(0, v77));
    local_11e8 = v37;
    local_11d8 = v81;
    sub_1440e81a0(((struct s_140103c40_33 *)(local_11b8)), &local_11d8, &local_11e8);
    *(uint128_t *)&local_11b8[48] = v_fadd32x4(*(uint128_t *)&local_11b8[48], local_1218);
    v82 = (void *)sub_144febb80(local_1178);
    local_1208 = v35;
    local_11f8 = v36;
    sub_14010a690(v82, local_11b8, &local_11f8, &local_1208);
    *(uint64_u *)&local_1178[1136] = v25;
    *(uint8_t *)&local_1178[1169] = 1;
    sub_144f64030(((struct s_140095710_0 *)(local_1178)), v4, 224);
    if (v4->f0x30_8 == 2 && v4->f0xfa_8 == 13) {
        v83 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_144e2a320(v4->f0x9c_32))) + 40)));
        if (v83 != NULL) {
            sub_1400d0320(((struct s_140095710_0 *)(local_1178)), v83, 0);
        }
    }
    sub_1400d0320(((struct s_140095710_0 *)(local_1178)), a2, 0);
    *(ptr_u *)local_908 = local_8d8;
    *(uint128_u *)&local_908[8] = 0;
    *(uint64_u *)&local_908[24] = 0x20ffffffff;
    *(uint32_u *)&local_908[32] = 0;
    *(uint8_t *)&local_908[36] = 0;
    *(v256_u *)&local_8d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_8d8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_8d8[40] = 0xffff;
    *(uint64_u *)&local_8d8[32] = 0xffffffff00000000;
    *(v256_u *)&local_8d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[104] = 0xffff;
    *(v256_u *)&local_8d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[168] = 0xffff;
    *(v256_u *)&local_8d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[232] = 0xffff;
    *(v256_u *)&local_8d8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[296] = 0xffff;
    *(v256_u *)&local_8d8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[360] = 0xffff;
    *(v256_u *)&local_8d8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[424] = 0xffff;
    *(v256_u *)&local_8d8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[488] = 0xffff;
    *(v256_u *)&local_8d8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[552] = 0xffff;
    *(v256_u *)&local_8d8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[616] = 0xffff;
    *(v256_u *)&local_8d8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[680] = 0xffff;
    *(v256_u *)&local_8d8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[744] = 0xffff;
    *(v256_u *)&local_8d8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[808] = 0xffff;
    *(v256_u *)&local_8d8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[872] = 0xffff;
    *(v256_u *)&local_8d8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[936] = 0xffff;
    *(v256_u *)&local_8d8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1000] = 0xffff;
    *(v256_u *)&local_8d8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1064] = 0xffff;
    *(v256_u *)&local_8d8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1128] = 0xffff;
    *(v256_u *)&local_8d8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1192] = 0xffff;
    *(v256_u *)&local_8d8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1256] = 0xffff;
    *(v256_u *)&local_8d8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1320] = 0xffff;
    *(v256_u *)&local_8d8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1384] = 0xffff;
    *(v256_u *)&local_8d8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1448] = 0xffff;
    *(v256_u *)&local_8d8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1512] = 0xffff;
    *(v256_u *)&local_8d8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1576] = 0xffff;
    *(v256_u *)&local_8d8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1640] = 0xffff;
    *(v256_u *)&local_8d8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1704] = 0xffff;
    *(v256_u *)&local_8d8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1768] = 0xffff;
    *(v256_u *)&local_8d8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1832] = 0xffff;
    *(v256_u *)&local_8d8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1896] = 0xffff;
    *(v256_u *)&local_8d8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[1960] = 0xffff;
    *(v256_u *)&local_8d8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8d8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8d8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_8d8[2024] = 0xffff;
    sub_144f65410(((struct s_140095710_0 *)(local_1178)), ((struct s_1400cb5a0_34 *)(local_908)));
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1178)), 0) == 0) {
        rbx = 0;
    } else {
        if (*(uint16_u *)&local_908[30] == 0) {
            v84 = 0;
            v85 = 0;
        } else {
            v86 = 24;
            v84 = 0;
            for (;;) {
                v87 = *(uint64_u *)local_908 + v86;
                v88 = *(uint32_u *)(v87 + 8);
                v89 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v88 << 4);
                if (*(uint16_u *)(v89 + 8) != (uint16_t)(v88 >> 16)) goto continue_b40;
                v90 = ((struct s_141955c60_42 *)(*(ptr_u *)v89));
                if (v90 == NULL) goto continue_b40;
                v91 = (struct s_141955c60_43 *)v90->f0x48_64;
                if (((v91 == NULL) | ((v90->f0x154_8 & 1) == 0)) != 1) {
                    if ((void *)v91 == v4) goto continue_b40;
                    if ((uint8_t)sub_145430e70(a2->f0x9c_32, 54) != 0) {
                        v92 = v91->f0x30_8;
                        if (v92 == 2) {
                            if ((uint8_t)(v91->f0xfa_8 - 9) > 5) break;
                        } else if (v92 == 3) {
                            v93 = v91->f0x9c_32;
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ed25d0)(v93, 54)   != 0) {
                                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e23920)(v93, 54)   == 0) break;
                            }
                        }
                    }
                    v94 = sub_144f011a0(v91->f0x9c_32, v4);
                    if ((uint8_t)v94 != 0) goto continue_b40;
                    v95 = (struct s_141955c60_44 *)v91->f0x20_64;
                    v96 = v95 == NULL;
                    if (v96) {
                        v97 = v91->f0x30_8;
                        v98 = v97 == 4;
                        v99 = v97;
                    } else {
                        v100 = v95->f0x50_64;
                        if (((uint8_t)v100 & 0x20) != 0) {
                            v101 = v91->f0x30_8;
                            v98 = v101 == 4;
                            v99 = v101;
                        } else {
                            v102 = v91->f0x30_8;
                            v99 = v102;
                            v98 = v102 == 4;
                            if (!((v100 >> 27) & 1) && v102 == 4) {
                                if ((v91->f0x36_8 & 2) == 0 && (v91->f0x31_8 & 0x40) == 0) {
                                    v98 = 0;
                                    v99 = 4;
                                } else {
                                    v103 = sub_143af8d20(((struct s_1400016d0_33 *)(v91)));
                                    v98 = (uint8_t)v103 ^ 1;
                                    v99 = v91->f0x30_8;
                                }
                            }
                        }
                    }
                    if (v98 != 0 || v99 == 1) {
                        v104 = *(float_u *)v87;
                        if (0.707f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v104) ^ u128(0x8000000080000000, 0x8000000080000000))), v104)) break;
                    }
                    if (!v96) {
                        if ((uint8_t)sub_140a96750(((struct s_1400016d0_33 *)(v91)), 0, 0, 1, 0) != 0) break;
                    }
                } else {
                    v105 = *(float_u *)v87;
                    if (0.707f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v105) ^ u128(0x8000000080000000, 0x8000000080000000))), v105)) break;
                }
            continue_b40:
                v84 = v84 + 1;
                if (v84 >= *(uint16_u *)&local_908[30]) break;
                v86 = v86 + 64;
            }
            v85 = *(uint16_u *)&local_908[30];
        }
        rbx = (v85 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v84 != (uint32_t)v85);
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_908)));
    *(uint64_u *)&local_b48[48] = 128;
    *(uint32_u *)&local_1178[1572] = 0;
    v106 = *(uint64_u *)&local_1178[1576];
    if (__builtin_expect(!!((uint64_t)local_b48 != v106 && v106 != 0), 0)) {
        sub_144d9c130(v106);
    }
    *(uint32_u *)&local_1178[1568] = 6;
    *(uint64_u *)&local_1178[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1178)));
    return rbx;
}
