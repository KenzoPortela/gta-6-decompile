#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/system/system_14034bbb0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_14054c640.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/animation/animation_140a2c350.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/system/system_140b026f0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e42760.h"
#include "americas/src/sub_story/game/peds/peds_14100f5a0.h"
#include "americas/src/sub_story/game/script/script_141072810.h"
#include "americas/src/sub_story/game/animation/animation_1410ff650.h"
#include "americas/src/sub_story/game/animation/animation_14110ee30.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/peds/peds_1412d64c0.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/network/network_141479430.h"
#include "americas/src/sub_story/game/physics/physics_1416d5290.h"
#include "americas/src/sub_story/game/renderer/renderer_1417fbb90.h"
#include "americas/src/sub_story/game/network/network_1417fbc60.h"
#include "americas/src/sub_story/game/network/network_1419bb9c0.h"
#include "americas/src/sub_story/game/network/network_141c86af0.h"
#include "americas/src/sub_story/game/camera/camera_141c97f30.h"
#include "americas/src/sub_story/game/peds/peds_142089440.h"
#include "americas/src/sub_story/game/camera/camera_142137390.h"
#include "americas/src/sub_story/game/scene/scene_142137b10.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/stats/stats_143c83350.h"
#include "americas/src/sub_story/game/scene/scene_143c83e30.h"
#include "americas/src/sub_story/game/camera/camera_144a4d5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f4fb50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d870.h"
#include "americas/src/sub_story/game/peds/peds_145571a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466cad90::vf27(int32_t a2, uint32_t a3)
{
    struct s_141301850_32 *v1;
    uint64_t v2;
    struct s_141301850_33 *v3;

    v1 = (struct s_141301850_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL && (this->f0x224_8 & 0x40) != 0), 0)) {
        if (v1->f0x30_8 != 3) {
            sub_14531dd40(((struct s_1400016d0_33 *)(v1)), 1, 1, 0);
        } else {
            v2 = sub_144e63d10(v1->f0x9c_32) + 549;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 0x80;
        }
    }
    if (v1->f0x30_8 == 3) {
        v3 = (struct s_141301850_33 *)sub_144f12500(v1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x21a_8 = v3->f0x21a_8 | 1;
        }
    }
    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 != 1) {
            if (a2 == 0) {
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    sub_141302690(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_141302510(this);
                return 0;
            }
            if (a2 != 2) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return a3;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141303920(this);
            return 0;
        }
        if (a3 == 1) {
            sub_141301950(this);
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_141301950(struct class_1466cad90 *a1)
{
    struct s_141301950_32 *v1, *v3;
    uint8_t v2;
    uint64_t v4, v17;
    uint32_t v5, v8, v19;
    struct s_140e23c50_0 *v6;
    struct s_141301950_37 *v7;
    uint128_t v9, v10, v12, v14, v16;
    float v11, v13, v15;
    struct s_141301950_41 *v18;
    struct s_141301950_36 *v20;
    int8_t v21;
    uint128_t local_98;
    uint8_t local_88[25];

    v1 = (struct s_141301950_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_141301c30(a1);
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v2 = v1->f0x30_8;
        if (__builtin_expect(!!(v2 == 3), 1)) {
            v3 = (struct s_141301950_32 *)a1->f0x10_64;
            if (a1->f0x257_8 == 1) {
                sub_141301d00(a1);
            }
            if (a1->f0x190_32 != 0) {
                v4 = sub_144fa1860(v3->f0x9c_32) + 3673;
                *(uint8_t *)v4 = *(uint8_t *)v4 | 0x40;
            }
            if (__builtin_expect(!!((a1->f0x224_8 & 0x20) == 0), 0)) {
                v5 = v3->f0x9c_32;
                if ((*(uint8_t *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v5))) + 48))), 0))) + 776) & 2) != 0) {
                    v6 = (struct s_140e23c50_0 *)sub_144d9f7c0(v5);
                    *(uint64_u *)&local_88[8] = 2;
                    *(uint64_u *)local_88 = 0x3f000000bf800000;
                    sub_140e232d0(v6, 0xec17e58, 3, 0.0, 0, 0, ((uint64_t)(local_88)));
                    v7 = (struct s_141301950_37 *)sub_144ecfea0(v6);
                    local_98 = *(uint128_t *)v7;
                    v8 = v7->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v8, 1,   &v9);
                    ((void (*)(FD_ANYARGS))sub_140b026f0)(v3->f0x9c_32,   &v10);
                    v11 = f32_fma(as_f32((uint32_t)v10), *(float_u *)&g_14abbef4c, as_f32((uint32_t)v9));
                    v12 = insert128(v10, as_u32(v11), 0, 32);
                    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v14 = fmodf(v13 + v11, 6.2831855f);
                    v15 = as_f32((uint32_t)v14) - v13;
                    *(uint64_u *)&local_88[16] = 0x3f00000000000000;
                    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
                    *(uint128_t *)local_88 = 0;
                    *(uint8_t *)&local_88[24] = 2;
                    sub_144e2d0f0(local_88, v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + 3.1415927f), v12, v16), v16));
                    sub_144e2c700(v6, ((struct s_144e2c710_1 *)(local_88)));
                    v17 = sub_144e63d10(v3->f0x9c_32) + 552;
                    *(uint8_t *)v17 = *(uint8_t *)v17 | 0x10;
                    v18 = ((struct s_14006a130_0 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1640) + 32)));
                    if (v18 != NULL && (v18->f0xd0_32 & 0x7ff) == 267) {
                        sub_141c86af0(((struct s_141c86af0_0 *)(v18)));
                    }
                }
            }
            sub_141301de0(v3, ((struct s_141301de0_1 *)(((char *)((void *)a1)) + 552)), ((struct class_14633ab50 *)(a1->f0x210_64)), 0);
            v19 = a1->f0x224_32;
            if (((uint8_t)v19 & 1) == 0) {
                v20 = (struct s_141301950_36 *)sub_144d9f7c0(v3->f0x9c_32);
                if (v20 == NULL) {
                    v21 = v19;
                } else {
                    v20->f0x16d_8 = v20->f0x16d_8 | 0x40;
                    v21 = a1->f0x224_32;
                }
                if (v21 <= -1) {
                    sub_141301ca0(v3->f0x9c_32, ((struct s_1400df830_33 *)(((char *)((void *)a1)) + 320)));
                }
            }
        } else if (v2 == 2) {
            sub_144a4d940(a1, v1);
        }
    }
    if (__builtin_expect(!!(a1->f0x254_8 == 1), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        a1->f0x254_8 = 0;
    }
    return;
}

void sub_141301c30(struct class_1466cad90 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_141301c30_32 *v2;
    void *v6;

    v1 = a1->f0x278_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 0);
                a1->f0x278_32 = 0x1ffff;
            }
        }
    }
    return;
}

void sub_141301ca0(uint32_t a1, struct s_141301ca0_1 *a2)
{
    struct s_141301ca0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141301ca0_32 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        v2 = (uint128_t)v1->f0x220_64 | 0x40000000200000;
        v1->f0x220_64 = v2;
        if ((uint8_t)sub_14550d870(a2->f0x40_32) != 0) {
            v1->f0x220_32 = (uint32_t)v2 | 0x80002;
        }
    }
    return;
}

void sub_141301d00(struct class_1466cad90 *a1)
{
    uint32_t v1, v3, v6;
    struct s_141301d00_32 *v2;
    uint64_t v4, v5;
    struct s_1417fbc60_1 *v7;

    v1 = a1->f0x224_32;
    v2 = (struct s_141301d00_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144a4d9d0(v1, a1->f0x248_32) == 0) {
        v3 = v1;
    } else {
        v4 = sub_144e6ea40(v2->f0x9c_32);
        if (v4 == 0) {
            v3 = v1;
        } else {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0x3205730e1) != 0) {
                sub_1419bb9c0(v2->f0x9c_32); return;
            }
            v3 = a1->f0x224_32;
        }
    }
    v5 = sub_144f4fb50(v2->f0x9c_32, ((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x210_64 + 80))), (uint8_t)((v3 >> 12) & 1));
    v6 = a1->f0x230_32;
    if (v6 != 0) {
        v7 = (struct s_1417fbc60_1 *)sub_1417fbb90(v6);
        if (v7 != NULL) {
            sub_1417fbc60(v2, v7, 0); return;
        }
    }
    if ((uint8_t)v5 == 0) {
        sub_1419bb9c0(v2->f0x9c_32);
    }
    sub_142089440(v2->f0x9c_32); return;
}

void sub_141301de0(struct s_141301de0_0 *a1, struct s_141301de0_1 *a2, struct s_141301de0_2 *a3, uint8_t a4)
{
    uint32_t v1, v5, v6, v7, v8, v10, v11, v13, v15, v16, v19, v22, v25, v28, v31, v32, v35, v38;
    struct s_141301de0_32 *v2;
    struct s_141301de0_33 *v3;
    bool v4;
    uint64_t v9, v12, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30, v40, v43;
    uint8_t v14, v45;
    struct s_141301de0_34 *v33;
    struct s_141301de0_35 *v34;
    struct s_141301de0_36 *v36;
    struct s_141301de0_37 *v37;
    struct s_140210950_0 *v39;
    struct s_1401ff510_0 *v41;
    uint128_t v42;
    void *v44;
    uint8_t local_c8[55];
    uint8_t local_91[21];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141301de0_32 *)sub_14531ddb0(v1);
    v3 = (struct s_141301de0_33 *)sub_144f12500(v1);
    *(uint64_u *)&local_91[9] = 16;
    if (v2 != NULL) {
        *(ptr_u *)&local_91[1] = a3;
        v4 = ((uint8_t)a2->f0x4_32 & 0x20) != 0;
        if (v4) {
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 3, 1, a4);
            *(uint32_u *)&local_91[17] = 0xda37237a;
            v5 = 1;
        } else {
            v6 = a2->f0x0_32;
            if (((uint8_t)v6 & 4) == 0) {
                v7 = v6;
                v5 = 0;
            } else {
                sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 3, 1, a4);
                *(uint64_u *)&local_91[13] = 0xda37237a00000001;
                v7 = a2->f0x0_32;
                v5 = 1;
            }
            if (((uint8_t)v7 & 2) == 0) goto L_b9;
        }
        sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 1, 1, a4);
        sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 20, 1, a4);
        v8 = v5 + 4;
        v9 = (uint64_t)local_c8 + ((uint64_t)v5 << 2);
        *(uint64_u *)(v9 + 72) = 0x9de73e3d92c3d102;
        *(uint32_u *)(v9 + 80) = 0xa85e2766;
        *(uint32_u *)&local_91[13] = v8;
        *(uint32_u *)(v9 + 84) = 0x6524cb2b;
        if (v4) {
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 11, 1, a4);
            v5 = v8;
            goto L_b14;
        }
        v7 = a2->f0x0_32;
        v5 = v8;
    L_b9:
        if ((v7 >> 29) & 1) {
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 11, 1, a4);
            v7 = a2->f0x0_32;
        }
        if (((uint8_t)v7 & 8) == 0) goto L_b16;
    L_b14:
        sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 0, 1, a4);
        sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 8, 1, a4);
        v10 = v5 + 1;
        *(uint32_u *)&local_91[13] = v10;
        *(uint32_u *)(local_c8 + ((uint64_t)v5 << 2) + 72) = 0x7219a0c5;
        if (v4) {
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 10, 1, a4);
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 9, 1, a4);
            v5 = v10;
            goto L_b23;
        }
        v7 = a2->f0x0_32;
        v5 = v10;
    L_b16:
        if ((v7 >> 13) & 1) {
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 10, 1, a4);
            v7 = a2->f0x0_32;
        }
        if (((uint8_t)v7 & 0x10) != 0) {
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 9, 1, a4);
            v7 = a2->f0x0_32;
        }
        if (((uint8_t)v7 & 1) == 0) goto L_b25;
    L_b23:
        sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 6, 1, a4);
        sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 29, 1, a4);
        sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 21, 1, a4);
        v11 = v5 + 4;
        v12 = (uint64_t)local_c8 + ((uint64_t)v5 << 2);
        *(uint64_u *)(v12 + 72) = 0x55e50e59e68ee588;
        *(uint32_u *)(v12 + 80) = 0xabbfcba7;
        *(uint32_u *)&local_91[13] = v11;
        *(uint32_u *)(v12 + 84) = 0xd8826f04;
        if (v4) {
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 18, 1, a4);
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 17, 1, a4);
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 28, 1, a4);
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 4, 1, a4);
            v5 = v11;
            a3 = ((struct class_14633ab50 *)(*(ptr_u *)&local_91[1]));
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 22, 1, a4);
            goto L_b37;
        }
        v7 = a2->f0x0_32;
        v5 = v11;
    L_b25:
        if ((v7 >> 24) & 1) {
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 18, 1, a4);
        }
        v13 = a2->f0x4_32;
        a3 = ((struct class_14633ab50 *)(*(ptr_u *)&local_91[1]));
        if (((uint8_t)v13 & 2) == 0) {
            v14 = v13;
        } else {
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 17, 1, a4);
            v14 = a2->f0x4_32;
        }
        if ((v14 & 8) != 0) {
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 28, 1, a4);
            v14 = a2->f0x4_32;
        }
        if ((v14 & 0x10) != 0) {
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 4, 1, a4);
            v14 = a2->f0x4_32;
        }
        if ((v14 & 4) != 0) {
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 22, 1, a4);
        }
    L_b37:
        v15 = a2->f0x0_32;
        if (((uint8_t)v15 & 0x20) == 0) {
            v16 = v15;
        } else {
            v2->f0x5a8_8 = v2->f0x5a8_8 | 8;
            v16 = a2->f0x0_32;
        }
        if (((uint8_t)v16 & 0x40) != 0) {
            v2->f0x5a8_8 = v2->f0x5a8_8 | 0x10;
            v16 = a2->f0x0_32;
        }
        if ((v16 >> 21) & 1) {
            v2->f0x5a8_8 = v2->f0x5a8_8 | 0x40;
            sub_1410ff650(a1->f0x9c_32);
            v16 = a2->f0x0_32;
        }
        if ((v16 >> 27) & 1) {
            sub_14143b0f0(((struct s_1400cb560_0 *)(v2)), 14, 1, a4);
            v16 = a2->f0x0_32;
        }
        if ((v16 >> 26) & 1) {
            if (v5 != 0) {
                v17 = v5 << 2;
                v18 = 0;
                do {
                    sub_1402007f0(((struct class_14651e490 *)(v3)), 0, 0, *(uint32_u *)(local_c8 + v18 + 72), 0x3f800000, 1);
                    v18 = v18 + 4;
                } while (v17 != v18);
                v19 = *(uint32_u *)&local_91[13];
                if (v19 != 0) {
                    v20 = (uint64_t)v19 << 2;
                    v21 = 0;
                    do {
                        sub_1402007f0(((struct class_14651e490 *)(v3)), 0, 1, *(uint32_u *)(local_c8 + v21 + 72), 0x3f800000, 1);
                        v21 = v21 + 4;
                    } while (v20 != v21);
                    v22 = *(uint32_u *)&local_91[13];
                    if (v22 != 0) {
                        v23 = (uint64_t)v22 << 2;
                        v24 = 0;
                        do {
                            sub_1402007f0(((struct class_14651e490 *)(v3)), 0, 2, *(uint32_u *)(local_c8 + v24 + 72), 0x3f800000, 1);
                            v24 = v24 + 4;
                        } while (v23 != v24);
                        v25 = *(uint32_u *)&local_91[13];
                        if (v25 != 0) {
                            v26 = (uint64_t)v25 << 2;
                            v27 = 0;
                            do {
                                sub_1402007f0(((struct class_14651e490 *)(v3)), 0, 3, *(uint32_u *)(local_c8 + v27 + 72), 0x3f800000, 1);
                                v27 = v27 + 4;
                            } while (v26 != v27);
                            v28 = *(uint32_u *)&local_91[13];
                            if (v28 != 0) {
                                v29 = (uint64_t)v28 << 2;
                                v30 = 0;
                                do {
                                    sub_1402007f0(((struct class_14651e490 *)(v3)), 0, 4, *(uint32_u *)(local_c8 + v30 + 72), 0x3f800000, 1);
                                    v30 = v30 + 4;
                                } while (v29 != v30);
                            }
                        }
                    }
                }
            }
        }
    }
    if ((a2->f0x4_8 & 0x40) != 0) {
        sub_1402007f0(((struct class_14651e490 *)(v3)), 0, 0, 0x2c7fd7de, 0x3f800000, 1);
        sub_1402007f0(((struct class_14651e490 *)(v3)), 0, 1, 0x2c7fd7de, 0x3f800000, 1);
        sub_1402007f0(((struct class_14651e490 *)(v3)), 0, 2, 0x2c7fd7de, 0x3f800000, 1);
        sub_1402007f0(((struct class_14651e490 *)(v3)), 0, 3, 0x2c7fd7de, 0x3f800000, 1);
        sub_1402007f0(((struct class_14651e490 *)(v3)), 0, 4, 0x2c7fd7de, 0x3f800000, 1);
    }
    v31 = a2->f0x0_32;
    if ((int8_t)v31 > -1) {
        v32 = v31;
    } else {
        v33 = (struct s_141301de0_34 *)sub_14531ddb0(a1->f0x9c_32);
        if (v33 == NULL) {
            v32 = v31;
        } else {
            v34 = (struct s_141301de0_35 *)v33->f0xe0_64;
            if (v34 == NULL) {
                v32 = v31;
            } else {
                v34->f0xe4_32 = (v34->f0xe4_32 & 0xffffff9f) | 0x20;
                v35 = (v34->f0x214_32 & 0xffffff9f) | 0x20;
                v34->f0x214_32 = v35;
                v32 = a2->f0x0_32;
            }
        }
    }
    if ((v32 >> 8) & 1) {
        v36 = (struct s_141301de0_36 *)sub_14531ddb0(a1->f0x9c_32);
        if (v36 != NULL) {
            v37 = (struct s_141301de0_37 *)v36->f0xe0_64;
            if (v37 != NULL) {
                v37->f0xe4_32 = (v37->f0xe4_32 & 0xffffff9f) | 0x40;
                v38 = (v37->f0x214_32 & 0xffffff9f) | 0x40;
                v37->f0x214_32 = v38;
            }
        }
        v3->f0x214_8 = v3->f0x214_8 | 1;
        v32 = a2->f0x0_32;
    }
    if ((v32 & 0xe00) != 0) {
        sub_14020cc30(((void *)(sub_144da10f0(a1->f0x9c_32))), 2);
    }
    if (a3 == NULL) {
        return;
    }
    v39 = (struct s_140210950_0 *)a3->f0x50_64;
    if (v39 == NULL) {
        return;
    }
    if ((a2->f0x2_8 & 4) != 0) {
        sub_14025cea0(v39, 0x9fcadf95, 1);
        v40 = sub_144e6ea40(a1->f0x9c_32);
        if (v40 != 0) {
            v41 = (struct s_1401ff510_0 *)sub_144e6e9f0(((void *)(v40)));
            v42 = sub_1401ff510(v41, 0xc822bf3b);
            sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x4774735c, v42);
            v43 = sub_1402648b0(v41, 0xc303d231);
            sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0xbb0c5d24, insert128(__clobbered_xmm1, as_u32((float)(int32_t)v43), 0, 32));
            sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), 0xf881325, 0xe4df46d5);
        }
    } else {
        sub_14025cea0(v39, 0x9fcadf95, 0);
    }
    v44 = (void *)sub_144d9fa40(a1->f0x9c_32);
    if (v44 == NULL) {
        v45 = 0;
    } else {
        sub_144f97b70(v44, local_91);
        v45 = *(uint8_t *)local_91 < 2;
    }
    sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), 0xf22ad583, !((a2->f0x0_32 >> 14) & 1) & v45);
    return;
}

void sub_141302510(struct class_1466cad90 *a1)
{
    struct s_141302510_32 *v1;
    uint8_t v2;
    struct s_1416d5290_0 *v3;
    uint64_t v4, v6;
    struct s_141114980_0 *v5;
    uint8_t local_30[16];

    sub_142137b10(a1);
    if (a1->f0x259_8 == 1) {
        sub_141114a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x19c_32, 2, 1);
    }
    a1->f0x259_8 = 1;
    v1 = (struct s_141302510_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        a1->f0x257_8 = 0;
    } else {
        a1->f0x257_8 = v1->f0x30_8 == 3;
        sub_1411148e0(v1->f0x9c_32);
        if (v1->f0x30_8 == 3) {
            if (a1->f0x200_32 != 0) {
                sub_140073530(((struct class_14670d520 *)(local_30)), a1->f0x190_32, a1->f0x194_32);
                if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) == 0), 0)) {
                    v2 = 0;
                } else {
                    v2 = (uint8_t)sub_14110ee30(((struct s_140014c20_0 *)(local_30)), 16);
                }
                v3 = (struct s_1416d5290_0 *)sub_140e408b0(((struct s_1407d12a0_32 *)(sub_144f12500(v1->f0x9c_32))));
                a1->f0x204_32 = (uint32_t)sub_1416d5290(v3, a1->f0x200_32, 4, v2, a1->f0x190_64);
            }
        }
        v4 = a1->f0x190_64;
        if ((uint32_t)v4 != 0 && (int8_t)a1->f0x224_8 <= -1) {
            v5 = (struct s_141114980_0 *)sub_1450bb780(v1->f0x9c_32);
            if (v5 != NULL) {
                sub_140073530(((struct class_14670d520 *)(local_30)), (uint32_t)v4, v4 >> 32);
                if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) != 0) {
                    v6 = sub_141114ad0(((struct s_140014c20_0 *)(local_30)));
                    a1->f0x270_32 = v6;
                    sub_141114980(v5, (uint32_t)v6);
                }
            }
        }
    }
    sub_141301c30(a1);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return;
}

void sub_141302690(struct class_1466cad90 *a1)
{
    uint16_t v1;
    struct class_1463cc140 *v2;
    struct class_14633d7c0 *v3;
    struct class_14633d7c0 *v4;
    uint32_t v5, v8, v13, v14, v15;
    struct s_141302690_32 *v6;
    bool v7;
    uint64_t v9, v10, v11, v12;
    uint8_t v16;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[16];

    if (__builtin_expect(!!(*(uint64_u *)(a1->f0x210_64 + 80) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_141303210(a1) == 0), 0)) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
        if (a1->f0x257_8 == 1) {
            sub_1413029b0(a1);
        }
        v1 = a1->f0x224_32;
        if ((int8_t)v1 <= -1) {
            v2 = (struct class_1463cc140 *)sub_144f97130(208);
            if (v2 == NULL) {
                v3 = NULL;
            } else {
                v4 = (struct class_14633d7c0 *)a1->f0x218_64;
                local_38 = *(uint128_t *)&a1->f0x210_64;
                if (v4 != NULL) {
                    v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
                }
                ((struct class_1463cc140 *)(v2))->ctor(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_141302cd0_1 *)(((char *)((void *)a1)) + 320)), ((struct s_141302b30_3 *)(&local_38)), !((v1 >> 13) & 1));
                v3 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v3 != NULL) {
                    v3->f0x8_64 = 0x100000001;
                    v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v3->f0x10_64 = (uint64_t)v2;
                }
            }
            v6 = (struct s_141302690_32 *)sub_141302d30(((struct class_1466cb1e0 *)(a1)));
            a1->f0x240_64 = (uint64_t)v6;
            *(ptr_u *)local_48 = v2;
            *(ptr_u *)&local_48[8] = v3;
            v7 = v3 == NULL;
            if (!v7) {
                v8 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            }
            sub_141302ed0(((struct s_14008e810_0 *)(v6)), ((struct s_141302ed0_1 *)(local_48)));
            v9 = a1->f0x240_64 + 320;
            *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xfe) | (a1->f0x25a_8 & 1);
            v10 = a1->f0x240_64 + 320;
            *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfb) | ((a1->f0x25a_8 << 1) & 4);
            v11 = a1->f0x240_64 + 320;
            *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xef) | ((uint8_t)(a1->f0x224_32 >> 10) & 0x10);
            v12 = a1->f0x240_64 + 320;
            *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xdf) | ((uint8_t)(a1->f0x224_32 >> 15) & 0x20);
            if (__builtin_expect(!!(!v7), 0)) {
                v13 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v13 == 1) {
                    v3->vt->vf1(v3);
                    v14 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v14 == 1) {
                        v3->vt->vf2(v3);
                    }
                }
            }
        }
        sub_140073530(((struct class_14670d520 *)(local_28)), a1->f0x190_32, a1->f0x194_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0) {
            sub_141302920(((struct s_140014c20_0 *)(local_28)), ((struct class_1463fa7c0 *)(a1)), a1->f0x198_32);
        }
    }
    sub_141301c30(a1);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    v15 = a1->f0x224_32;
    if (((uint8_t)v15 & 4) != 0) {
        sub_14034bbb0(((struct s_14034bbb0_0 *)(((char *)((void *)a1)) + 440)), 4);
        v16 = a1->f0x224_32;
    } else {
        v16 = v15;
    }
    if ((v16 & 8) != 0) {
        sub_14034bbb0(((struct s_14034bbb0_0 *)(((char *)((void *)a1)) + 440)), 2);
        v16 = a1->f0x224_32;
    }
    if ((v16 & 0x10) != 0) {
        sub_14034bbb0(((struct s_14034bbb0_0 *)(((char *)((void *)a1)) + 440)), 1);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    return;
}

void sub_141302920(struct s_141302920_0 *a1, struct class_1463fa7c0 *a2, uint32_t a3)
{
    struct s_141302920_32 *v1;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_141302920_32 *)local_28;
    if (v1 != NULL) {
        sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        if ((v1->f0x49_8 & 0x18) == 0) {
            sub_140380600(((struct class_1466cb1e0 *)(a2)), a3, ((struct class_1463cd830 *)(v1)));
        }
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    return;
}

void sub_1413029b0(struct class_1466cad90 *a1)
{
    struct s_1413029b0_32 *v1;
    struct s_1413029b0_33 *v2;
    struct s_140315990_0 *v3;
    struct s_1413029b0_34 *v4, *v8;
    uint32_t v5, v6, v11, v12, v13;
    uint64_t v7, v14;
    struct class_1467137a0 *v9;
    bool v10;
    uint8_t local_40[16];
    uint64_t local_30;

    v1 = (struct s_1413029b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1413029b0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140315990_0 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return;
    }
    local_30 = (uint64_t)a1;
    sub_142137390(((struct s_1405f0ff0_0 *)(local_40)), &local_30, ((struct s_142137390_2 *)(((char *)((void *)a1)) + 528)));
    v4 = (struct s_1413029b0_34 *)a1->f0x1b0_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v7 = *(uint64_u *)local_40;
    a1->f0x1a8_64 = v7;
    v8 = ((struct s_141148850_35 *)(*(ptr_u *)&local_40[8]));
    a1->f0x1b0_64 = (uint64_t)v8;
    v9 = (struct class_1467137a0 *)sub_144f97130(24);
    v10 = v9 == NULL;
    if (!v10) {
        if (v8 == NULL) {
            v9->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
            *(uint128_u *)&v9->f0x8_64 = 0;
            if (v7 != 0) {
                v9->f0x8_64 = v7;
            }
        } else {
            v11 = atomic_add32((uint64_t)&v8->f0xc_32, 1);
            v9->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
            *(uint128_u *)&v9->f0x8_64 = 0;
            if (v7 != 0) {
                v9->f0x8_64 = v7;
                v9->f0x10_64 = (uint64_t)v8;
                v12 = atomic_add32((uint64_t)&v8->f0xc_32, 1);
            }
            v13 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    a1->f0x258_8 = 1;
    if ((a1->f0x224_8 & 1) == 0) {
        sub_140315750(v3, 0x461e92af, v9); return;
    }
    v14 = sub_140315990(v3, 0xe8046e9f, v9);
    if (!v10 && (uint8_t)v14 == 0) {
        v9->vt->vf0_deleting_dtor(v9, 1); return;
    }
    return;
}

struct class_1463cc140 *class_1463cc140::ctor(struct s_1400016d0_33 *a2, struct s_141302cd0_1 *a3, struct s_141302b30_3 *a4, uint8_t a5)
{
    struct class_1463cc140 *self = this;
    uint32_t v1, v4, v7, v10, v12, v13;
    uint8_t v2, v5;
    struct s_141302b30_32 *v3;
    struct s_141302b30_33 *v6, *v11;
    struct s_14521d3d0_0 *v8;
    struct s_141302b30_34 *v9;
    uint64_t local_20;

    self->vt = ((struct class_1463cc140_vtbl *)((void *)&g_1463cc4c0));
    self->f0x10_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = a5;
    self->f0x10_32 = v1;
    sub_141302cd0(((struct s_140a0ad50_0 *)(((char *)((void *)self)) + 32)), a3);
    self->vt = ((struct class_1463cc140_vtbl *)((void *)&g_1463cc140));
    *(uint128_t *)(((char *)((void *)self)) + 112) = 0;
    sub_141072a70(((struct s_141072a70_0 *)(((char *)((void *)self)) + 128)));
    v6 = (struct s_141302b30_33 *)a4->f0x8_64;
    self->f0xb0_64 = 0;
    *(uint128_u *)&self->f0xb8_64 = *(uint128_u *)a4;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
    }
    self->f0xc8_8 = v5;
    v8 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        sub_140433170(&local_20);
    } else {
        sub_14521d3d0(v8, ((struct s_140075a70_38 *)(&g_147f0a8d0)), 0, 0, 1);
        sub_1400f2130(&local_20, v8);
    }
    v9 = (struct s_141302b30_34 *)self->f0xb0_64;
    self->f0xb0_64 = local_20;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = atomic_add32((uint64_t)&v9->f0x30_32, 0xffffffff);
        if (v10 == 1) {
            sub_144e3f350(v9);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
        }
    }
    sub_1402f0770(((struct class_14633aab0 *)(*(uint64_u *)(self->f0xb8_64 + 80))), 0x63b880a8, ((struct s_140034e90_1 *)(self->f0xb0_64)));
    v11 = (struct s_141302b30_33 *)a4->f0x8_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 1)(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 2)(v11);
            }
        }
    }
    return self;
}

struct s_141302cd0_0 *sub_141302cd0(struct s_141302cd0_0 *a1, struct s_141302cd0_1 *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)a1 = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_8 = a2->f0x4c_8;
    a1->f0x4d_8 = a2->f0x4d_8;
    a1->f0x4e_8 = a2->f0x4e_8;
    sub_1453b2ce0(a1);
    return a1;
}

void *sub_141302d30(struct s_141302d30_0 *a1)
{
    void *v1, *v10, *v11;
    struct s_141302d30_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a1->f0x240_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            ((struct class_146187b70 *)((struct class_146187b70 *)v1))->ctor_3();
            *(uint32_u *)(((char *)(v1)) + 24) = 0x1ffff;
            *(uint64_u *)(((char *)(v1)) + 32) = 16;
            *(uint64_u *)(((char *)(v1)) + 168) = 16;
            *(uint64_u *)(((char *)(v1)) + 304) = 0;
            *(uint8_t *)(((char *)(v1)) + 312) = 0;
            *(uint16_u *)(((char *)(v1)) + 313) = 1;
            *(ptr_u *)v1 = (void *)&g_14670fb80;
            v11 = ((char *)(v1)) + 320;
            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xc0;
            *(uint64_u *)(((char *)(v1)) + 336) = 0;
            *(uint64_u *)(((char *)(v1)) + 344) = 0x3f80000000000000;
            *(uint128_t *)(((char *)(v1)) + 352) = 0;
            *(uint64_u *)(((char *)(v1)) + 368) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v1)) + 376) = 0x3f8000003f800000;
            *(uint128_t *)(((char *)(v1)) + 384) = 0;
            *(uint32_u *)(((char *)(v1)) + 400) = 0x1ffff;
            *(uint64_u *)(((char *)(v1)) + 404) = 0;
            *(uint16_u *)(((char *)(v1)) + 412) = 255;
            *(uint8_t *)(((char *)(v1)) + 414) = 0;
            *(v256_u *)(((char *)(v1)) + 416) = v256(0, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(0);
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)(((char *)(v1)) + 448) = 0;
            }
            a1->f0x240_64 = (uint64_t)v1;
            return v1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_141302ed0(struct s_141302ed0_0 *a1, struct s_141302ed0_1 *a2)
{
    struct class_1463cc4c0 *v1, *v2, *v8, *v15;
    struct class_14633d7c0 *v3, *v4, *v41;
    uint32_t v5, v6, v7, v9, v12, v13, v18, v19, v21, v22, v23, v26, v30, v32, v33, v34, v37, v42, v43;
    uint64_t v10;
    struct s_141302ed0_32 *v11;
    struct s_145571a40_0 *v14;
    struct s_141302ed0_33 *v16;
    v256_t v17;
    struct s_141302ed0_34 *v20;
    void *v24, *v25, *v35, *v36;
    struct s_141302ed0_35 *v27, *v28, *v29;
    struct s_141302ed0_36 *v31;
    struct s_14100f5a0_0 *v38, *v39, *v40;

    v1 = (struct class_1463cc4c0 *)a2->f0x0_64;
    v2 = (struct class_1463cc4c0 *)a1->f0x1a0_64;
    if (v2 != v1) {
        v3 = (struct class_14633d7c0 *)a2->f0x8_64;
        v4 = (struct class_14633d7c0 *)a1->f0x1a8_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                v4->vt->vf1(v4);
                v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    v4->vt->vf2(v4);
                }
            }
        }
        a1->f0x1a0_64 = (uint64_t)v1;
        a1->f0x1a8_64 = (uint64_t)v3;
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v7 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            v2 = (struct class_1463cc4c0 *)a1->f0x1a0_64;
        }
    }
    a1->f0x130_32 = ((uint32_t (*)(FD_ANYARGS))v2->vt->vf8__purecall)(v2);
    v8 = (struct class_1463cc4c0 *)a1->f0x1a0_64;
    sub_141148330(a1, ((struct s_1400016d0_33 *)(v8->vt->vf11(v8))));
    v9 = a1->f0x18_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_1401338a0_32 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                v13 = v11->f0x30_32;
                if ((v12 & v13) == v13 && v11->f0x0_64 != 0) {
                    v14 = ((struct s_145571a40_0 *)(*(ptr_u *)&g_147f0a490));
                    if (v14 != NULL) {
                        sub_145571a40(v14, a1);
                    }
                    a1->f0x137_16 = 257;
                    v15 = (struct class_1463cc4c0 *)a1->f0x1a0_64;
                    v16 = (struct s_141302ed0_33 *)v15->vt->vf9(v15);
                    v17 = *(v256_u *)(((char *)((void *)v16)) + 16);
                    *(v256_u *)(((char *)((void *)a1)) + 336) = *(v256_u *)v16;
                    *(v256_u *)(((char *)((void *)a1)) + 352) = v17;
                    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 384)), ((struct s_142b7ddb0_1 *)(((char *)((void *)v16)) + 48)));
                    v18 = v16->f0x4b_32;
                    a1->f0x198_32 = v16->f0x48_32;
                    a1->f0x19b_32 = v18;
                    v19 = a1->f0x18_32;
                    v20 = ((struct s_141302ed0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                    v21 = v19 & 0x1ffff;
                    v22 = v20->f0x30_32;
                    v23 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                    v24 = (void *)((((v19 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21 * v20->f0x8_32 + v20->f0x0_64 : 0);
                    v25 = ((char *)(v24)) + 156;
                    v26 = *(uint32_u *)v25;
                    v27 = (struct s_141302ed0_35 *)sub_144faf160(v26);
                    if (v27 != NULL) {
                        v27->f0xd2_8 = v27->f0xd2_8 | 2;
                    } else {
                        v28 = (struct s_141302ed0_35 *)sub_144faf160(v26);
                        if (v28 != NULL) {
                            v28->f0xd2_8 = v28->f0xd2_8 | 2;
                        } else {
                            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v24)), *(uint16_u *)(((char *)(v24)) + 192), 37, 1, 1, 1, 1, 5);
                            v29 = (struct s_141302ed0_35 *)sub_144faf160(*(uint32_u *)v25);
                            if (v29 != NULL) {
                                v29->f0xd2_8 = v29->f0xd2_8 | 2;
                            }
                        }
                    }
                    v30 = a1->f0x18_32;
                    v31 = ((struct s_141302ed0_35 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
                    v32 = v30 & 0x1ffff;
                    v33 = v31->f0x30_32;
                    v34 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
                    v35 = (void *)((((v30 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v32 * v31->f0x8_32 + v31->f0x0_64 : 0);
                    v36 = ((char *)(v35)) + 156;
                    v37 = *(uint32_u *)v36;
                    v38 = (struct s_14100f5a0_0 *)sub_1451b7e20(v37);
                    if (v38 != NULL) {
                        sub_14100f5a0(v38, a1);
                    } else {
                        v39 = (struct s_14100f5a0_0 *)sub_1451b7e20(v37);
                        if (v39 != NULL) {
                            sub_14100f5a0(v39, a1);
                        } else {
                            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v35)), *(uint16_u *)(((char *)(v35)) + 192), 7, 1, 1, 1, 1, 5);
                            v40 = (struct s_14100f5a0_0 *)sub_1451b7e20(*(uint32_u *)v36);
                            if (v40 != NULL) {
                                sub_14100f5a0(v40, a1);
                            }
                        }
                    }
                }
            }
        }
    }
    v41 = (struct class_14633d7c0 *)a2->f0x8_64;
    if (v41 != NULL) {
        v42 = atomic_add32((uint64_t)&v41->f0x8_32, 0xffffffff);
        if (v42 == 1) {
            v41->vt->vf1(v41);
            v43 = atomic_add32((uint64_t)&v41->f0xc_32, 0xffffffff);
            if (v43 == 1) {
                v41->vt->vf2(v41); return;
            }
        }
    }
    return;
}

int32_t sub_141303210(struct class_1466cad90 *a1)
{
    struct s_141303210_32 *v1;
    uint32_t v2, v3, v5, v7, v14, v19, v21, v22, v24, v25, v28, v47;
    void *v4, *v6, *v10, *v13, *v16, *v20, *v27, *v30, *v32, *v34, *v36, *v38, *v41, *v42;
    uint128_t v8, v49;
    uint8_t v9;
    struct s_1412d64c0_0 *v11, *v17;
    struct class_14633ab50 *v12, *v18, *v48;
    struct s_1431b1860_0 *v15;
    struct s_141c97f30_0 *v23;
    struct s_140b9f420_0 *v26;
    int64_t v29, v31, v33, v35, v37, v40, v44;
    uint64_t v39, v43, v46, v50;
    struct s_141303210_33 *v45;
    uint8_t local_a8[32];
    uint8_t local_88[12];
    uint8_t local_78[32];

    v1 = (struct s_141303210_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = a1->f0x220_32;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14a02de08 + ((uint64_t)(v2 % *(uint32_u *)&g_14a02de10) << 2));
    if (v3 == -1) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14a02ddf8;
    v5 = v3;
    for (;;) {
        v6 = ((char *)(v4)) + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == v2) break;
        v7 = *(uint32_u *)(((char *)(v6)) + 8);
        if (v7 == -1) {
            return 0;
        }
        v5 = v7;
    }
    if ((~*(uint32_u *)(((char *)(v6)) + 4) & 0x3fffff) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141303860(v2) == 0) {
        return 0;
    }
    sub_1402104d0(((struct class_146657060 *)(a1->f0x210_64)), v1, ((char *)((void *)a1)) + 544, 0);
    v8 = a1->f0x248_32;
    v9 = v1->f0x30_8;
    if (__builtin_expect(!!(v9 != 3), 0)) {
        if (v9 != 4) {
            if (__builtin_expect(!!(v9 != 2), 1)) {
                v10 = ((char *)((void *)a1)) + 544;
            } else {
                v11 = (struct s_1412d64c0_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_14066f0d0(v1->f0x9c_32))) + 48))), 0);
                v12 = (struct class_14633ab50 *)a1->f0x210_64;
                v13 = NULL;
                v10 = ((char *)((void *)a1)) + 544;
                sub_1412d64c0(v11, ((struct s_14020d810_34 *)(v12->f0x50_64)), v8, ((uint8_t)(v13)));
            }
        } else {
            v14 = a1->f0x224_32;
            if (((uint8_t)v14 & 1) != 0) {
                v15 = (struct s_1431b1860_0 *)sub_1454e2570(v1->f0x9c_32);
                sub_1431b1860(v15, ((struct s_14020d810_34 *)(*(uint64_u *)(a1->f0x210_64 + 80))), v8, 0);
                v10 = (void *)(uint64_t)v14;
            } else {
                v16 = (void *)(uint64_t)((v14 >> 15) & 4);
                v17 = (struct s_1412d64c0_0 *)sub_1454e2570(v1->f0x9c_32);
                v18 = (struct class_14633ab50 *)a1->f0x210_64;
                v10 = v16;
                sub_1412d64c0(v17, ((struct s_14020d810_34 *)(v18->f0x50_64)), v8, ((uint8_t)(v16)));
            }
        }
    } else if (a1->f0x257_8 == 0) {
        v19 = a1->f0x224_32;
        v20 = (void *)a1->f0x238_64;
        if (__builtin_expect(!!(((uint8_t)v19 & 1) != 0), 0)) {
            v21 = (v19 << 1) & 4;
            if (v20 == NULL) {
                v22 = 0;
            } else {
                v22 = *(uint32_u *)(((char *)(v20)) + 1000);
            }
            v23 = (struct s_141c97f30_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0);
            sub_141c97f30(v23, ((struct s_14020d810_34 *)(*(uint64_u *)(a1->f0x210_64 + 80))), v8, v21, v22, 0, 0);
            v10 = (void *)(uint64_t)v21;
        } else {
            v24 = (v19 << 4) & 0x20;
            if (__builtin_expect(!!(v20 == NULL), 0)) {
                v25 = 0;
            } else {
                v25 = *(uint32_u *)(((char *)(v20)) + 1000);
            }
            v26 = (struct s_140b9f420_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0);
            sub_140b9f420(v26, ((struct s_14020d810_34 *)(*(uint64_u *)(a1->f0x210_64 + 80))), v8, v24, v25, 0);
            v10 = (void *)(uint64_t)v24;
        }
    } else {
        v10 = ((char *)((void *)a1)) + 544;
    }
    v27 = (void *)a1->f0x238_64;
    v28 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v27 == NULL), 1)) {
        return v28;
    }
    if (*(int32_u *)(((char *)(v27)) + 128) > 0) {
        v29 = 0;
        for (;;) {
            v30 = ((char *)(v27)) + (v29 << 3);
            sub_1405506d0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x210_64 + 80))), *(uint32_u *)v30, *(uint32_u *)(((char *)(v30)) + 4));
            v27 = (void *)a1->f0x238_64;
            v29 = v29 + 1;
            if (v29 >= *(int32_u *)(((char *)(v27)) + 128)) break;
        }
    }
    if (*(int32_u *)(((char *)(v27)) + 260) > 0) {
        v31 = 0;
        for (;;) {
            v32 = ((char *)(v27)) + (v31 << 3);
            sub_144a4d9f0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x210_64 + 80))), *(uint32_u *)(((char *)(v32)) + 132), *(uint32_u *)(((char *)(v32)) + 136));
            v27 = (void *)a1->f0x238_64;
            v31 = v31 + 1;
            if (v31 >= *(int32_u *)(((char *)(v27)) + 260)) break;
        }
    }
    if (*(int32_u *)(((char *)(v27)) + 392) > 0) {
        v33 = 0;
        for (;;) {
            v34 = ((char *)(v27)) + (v33 << 3);
            sub_140321a50(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x210_64 + 80))), *(uint32_u *)(((char *)(v34)) + 264), *(uint8_t *)(((char *)(v34)) + 268));
            v27 = (void *)a1->f0x238_64;
            v33 = v33 + 1;
            if (v33 >= *(int32_u *)(((char *)(v27)) + 392)) break;
        }
    }
    if (*(int32_u *)(((char *)(v27)) + 524) >= 1) {
        v35 = 0;
        do {
            v36 = ((char *)(v27)) + (v35 << 3);
            sub_1403219f0(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x210_64 + 80))), *(uint32_u *)(((char *)(v36)) + 396), *(uint32_u *)(((char *)(v36)) + 400));
            v27 = (void *)a1->f0x238_64;
            v35 = v35 + 1;
        } while (v35 < *(int32_u *)(((char *)(v27)) + 524));
    }
    if (*(int32_u *)(((char *)(v27)) + 656) >= 1) {
        v37 = 0;
        do {
            v38 = ((char *)(v27)) + (v37 << 3);
            sub_141303790(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x210_64 + 80))), *(uint32_u *)(((char *)(v38)) + 528), *(uint32_u *)(((char *)(v38)) + 532));
            v27 = (void *)a1->f0x238_64;
            v37 = v37 + 1;
        } while (v37 < *(int32_u *)(((char *)(v27)) + 656));
    }
    if (*(int32_u *)(((char *)(v27)) + 852) > 0) {
        v39 = 668;
        v40 = 0;
        for (;;) {
            v41 = ((char *)(v27)) + v39;
            sub_144a4da00(((struct class_146657060 *)(a1->f0x210_64)), *(uint32_u *)(((char *)(v41)) - 8), *(uint32_u *)(((char *)(v41)) - 4), *(uint32_u *)v41);
            v27 = (void *)a1->f0x238_64;
            v40 = v40 + 1;
            v39 = v39 + 12;
            if (v40 >= *(int32_u *)(((char *)(v27)) + 852)) break;
        }
    }
    if (*(int32_u *)(((char *)(v27)) + 920) > 0) {
        v42 = ((char *)((void *)a1)) + 264;
        v43 = 856;
        v44 = 0;
        for (;;) {
            v45 = (struct s_141303210_33 *)sub_144a4da50(((struct s_1400fb5b0_0 *)(v42)), ((char *)(v27)) + v43);
            v46 = v44 << 2;
            v47 = *(uint32_u *)(a1->f0x238_64 + v46 + 856);
            sub_1408e4be0(((struct class_1465b4690 *)(&local_a8[8])));
            v45->f0x8_32 = *(uint32_u *)local_a8;
            *(uint32_u *)local_a8 = v47;
            *(uint128_u *)(((char *)((void *)v45)) + 12) = *(uint128_u *)&local_a8[4];
            v45->f0x1c_64 = *(uint64_u *)&local_a8[20];
            v45->f0x24_32 = *(uint32_u *)&local_a8[28];
            sub_1401bd0a0(((struct s_1401bd0b0_0 *)(&local_a8[8])));
            v48 = (struct class_14633ab50 *)a1->f0x210_64;
            *(ptr_u *)local_88 = (void *)sub_144a4dbc0;
            *(uint32_u *)&local_88[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_a8)), a1, 0, local_88, 16);
            *(ptr_u *)&local_a8[24] = (void *)sub_1403b5120;
            v49 = *(uint128_u *)local_a8;
            v50 = *(uint64_u *)&local_a8[24];
            *(uint64_u *)&local_78[16] = *(uint64_u *)&local_a8[16];
            *(uint64_u *)&local_78[24] = v50;
            *(uint128_u *)local_78 = v49;
            sub_140a53010(((struct s_14020d810_34 *)(v48->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)v45)) + 16)), *(uint32_u *)(a1->f0x238_64 + v46 + 856), local_78, 1);
            v27 = (void *)a1->f0x238_64;
            v44 = v44 + 1;
            v43 = v43 + 4;
            if (v44 >= *(int32_u *)(((char *)(v27)) + 920)) break;
        }
    }
    sub_140073530(((struct class_14670d520 *)(local_a8)), a1->f0x190_32, a1->f0x194_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_a8[8]) == 0) {
        return v28;
    }
    sub_1413037c0(a1);
    return v28;
}

void sub_141303790(struct class_14633aab0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_8;
    uint32_t local_4;

    if (a1 != NULL) {
        local_4 = a2;
        local_8 = a3;
        sub_140210b40(a1, &local_8, &local_4);
    }
    return;
}

void sub_1413037c0(struct class_1466cad90 *a1)
{
    struct class_14633ab50 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct class_14633ab50 *)a1->f0x210_64;
    *(ptr_u *)local_68 = (void *)sub_144a4de10;
    *(uint32_u *)&local_68[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), a1, 0, local_68, 16);
    *(ptr_u *)&local_38[24] = (void *)sub_1403b5120;
    v2 = *(uint128_u *)local_38;
    v3 = *(uint64_u *)&local_38[24];
    *(uint64_u *)&local_58[24] = v3;
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
    *(uint128_u *)local_58 = v2;
    sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 288)), 0xbb903e93, local_58, 1, 0);
    return;
}

int32_t sub_141303860(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v9;
    void *v2, *v4;
    uint64_t v8;
    uint32_t local_10;
    uint8_t local_c[4];

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a02de08 + ((uint64_t)(a1 % *(uint32_u *)&g_14a02de10) << 2));
    if (__builtin_expect(!!(v1 == -1), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a02ddf8;
    v3 = v1;
    do {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 != a1) goto continue_141303896;
        v5 = *(uint32_u *)(((char *)(v4)) + 4);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        sub_144d9edb0(*(uint32_u *)&g_14a02dd80, &local_10, ((*(uint32_u *)&g_14a02dd84 & 0x3f) << 22) | v6);
        v7 = local_10 & 0xfffffff;
        sub_144da2320(((uint64_t)(v7 != 0xfffffff ? v7 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_c);
        v8 = sub_144da2360(local_c);
        return v8;
    continue_141303896:
        v9 = *(uint32_u *)(((char *)(v4)) + 8);
        v3 = v9;
    } while (v3 != -1);
    return 0;
}

void sub_141303920(struct class_1466cad90 *a1)
{
    struct s_141303920_32 *v1;
    uint64_t v2;
    uint128_t v3, v5, v6, v7, v8;
    void *v4;
    uint128_t local_58;
    uint8_t local_48[25];

    v1 = (struct s_141303920_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        if (a1->f0x255_8 == 1) {
            sub_143c83540(((struct s_14034bbb0_0 *)(((char *)((void *)a1)) + 440)), 0, v1, ((struct class_1463fa7c0 *)(a1)), 0, 0xbf800000);
        }
        sub_143c83e30(((struct s_14034bbb0_0 *)(((char *)((void *)a1)) + 440)), v1, 0, 0);
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v4 = (void *)(v2 + 5296);
            *(uint64_u *)&local_48[16] = 0x3f00000000000000;
            *(uint128_t *)local_48 = 0;
            *(uint8_t *)&local_48[24] = 2;
            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            local_58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
            sub_1452444e0(local_48, &local_58);
            sub_144e2c710(((struct s_140030d60_0 *)(v4)), ((struct s_144e2c710_1 *)(local_48)));
        }
        if (a1->f0x204_32 != 0) {
            sub_140e42760(((struct s_14087e0f0_0 *)(sub_140e408b0(((struct s_1407d12a0_32 *)(sub_144f12500(v1->f0x9c_32)))))), ((char *)((void *)a1)) + 516);
        }
    }
    if (a1->f0x259_8 == 1) {
        sub_141114a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x19c_32, 2, 0);
    }
    return;
}
