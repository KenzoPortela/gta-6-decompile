#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/stats/stats_14013d190.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/peds/peds_14038d8d0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d890.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/audio/audio_1412b75c0.h"
#include "americas/src/sub_story/game/audio/audio_1413539f0.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/camera/camera_1418ee060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195eee0.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/audio/audio_141b241e0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/network/network_141b666b0.h"
#include "americas/src/sub_story/game/peds/peds_141b702c0.h"
#include "americas/src/sub_story/game/peds/peds_141b715b0.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5d90.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142fd5d10.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/peds/peds_1432eb2c0.h"
#include "americas/src/sub_story/game/peds/peds_1432eb2e0.h"
#include "americas/src/sub_story/game/peds/peds_1432eb300.h"
#include "americas/src/sub_story/game/peds/peds_1432eb320.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb340.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb360.h"
#include "americas/src/sub_story/game/frontend/frontend_1432eb380.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/camera/camera_143854210.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/camera/camera_1440e4470.h"
#include "americas/src/sub_story/game/camera/camera_1440e4780.h"
#include "americas/src/sub_story/game/camera/camera_1440e47b0.h"
#include "americas/src/sub_story/game/camera/camera_1440f6c00.h"
#include "americas/src/sub_story/game/peds/peds_1442cd220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433dcd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145d9be00.h"

int32_t sub_145908ca0(struct class_146522430 *a1, void *a2, struct s_145908ca0_2 *a3, struct s_145908ca0_3 *a4, uint64_t a5)
{
    struct s_141b702c0_1 *rbx;
    bool v1;
    uint32_t v2, v5, v8, v9, v12, v13, v16, v19, v20;
    struct s_145908ca0_32 *v3;
    struct s_141b702c0_1 *v4;
    uint64_t v6, v7, v10, v17;
    struct s_145908ca0_33 *v11;
    uint128_t v14;
    uint16_t v15, v21;
    struct s_145908ca0_34 *v18;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a4 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v2 = a4->f0x4_32;
    }
    v3 = (struct s_145908ca0_32 *)a5;
    v5 = ((a1->f0x838_32 >> 1) & 1) | v2;
    v4 = (struct s_141b702c0_1 *)a1->f0x828_64;
    if (((uint8_t)v2 & 2) != 0) {
        v6 = (uint8_t)sub_1440e4470(v4) != 0 ? v5 | 0x800000 : v5;
        rbx = v4;
    } else {
        v6 = v5;
    }
    local_89 = 0;
    v7 = sub_145908fe0(v4, v3, ((struct s_140a7ba40_33 *)(a3)), v6, ((uint64_t)(&local_89)), ((uint64_t)(a4)));
    if (__builtin_expect(!!(v1 || (uint8_t)v7 != 0 || (a4->f0xab_8 & 2) != 0), 0)) {
        v8 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
        a1->f0x838_16 = ((uint32_t)local_89 << 5) | (a1->f0x838_32 & 0xffffffdf);
        if ((((uint8_t)v7 ^ 1) | ((v3->f0x480_8 & 0x40) >> 6)) != 0 || (a3->f0x371_8 & 8) == 0) {
            return v8;
        }
        v9 = v3->f0x328_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                local_88 = *(uint128_t *)(((char *)((void *)v3)) + 48);
            } else {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
                    local_88 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                } else {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) != v13) {
                        local_88 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                    } else if (v11->f0x0_64 == 0) {
                        local_88 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                    } else {
                        local_48 = *(uint128_t *)(((char *)((void *)v3)) + 96);
                        sub_1417b1710(v9, v3->f0x330_64, ((struct s_140005a50_0 *)(&local_88)), &local_48);
                    }
                }
            }
        } else {
            local_88 = *(uint128_t *)(((char *)((void *)v3)) + 48);
        }
        local_68 = *(uint128_t *)(((char *)(a2)) + 48);
        sub_141b702c0(((struct s_140014c20_0 *)(&local_58)), ((struct s_1400016d0_33 *)(a1->f0x828_64)), &local_68);
        v14 = v_fsub32x4(local_88, local_58);
        if (v1) {
            local_78 = v14;
            if ((uint8_t)sub_145d9be00(a1, 0, ((struct s_1400044d0_16 *)(&local_78)), (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
                v15 = 0;
                a3->f0x380_16 = v15 | (a3->f0x380_32 & 0xfffffffe);
                return v8;
            }
            a4 = NULL;
        } else {
            if ((a4->f0xab_8 & 2) != 0) {
                v15 = 0;
                a3->f0x380_16 = v15 | (a3->f0x380_32 & 0xfffffffe);
                return v8;
            }
            local_78 = v14;
            if ((uint8_t)sub_145d9be00(a1, a4, ((struct s_1400044d0_16 *)(&local_78)), (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
                v15 = 0;
                a3->f0x380_16 = v15 | (a3->f0x380_32 & 0xfffffffe);
                return v8;
            }
        }
        if ((v3->f0x481_8 & 1) != 0) {
            v15 = 0;
            a3->f0x380_16 = v15 | (a3->f0x380_32 & 0xfffffffe);
            return v8;
        }
        v16 = v3->f0x328_32;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 != 0x1ffff) {
            v18 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v18 != NULL) {
                v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                if (((v19 >> 17) & 0x3ff) == v16 >> 22 && (v20 = v18->f0x30_32, (v19 & v20) == v20) && v18->f0x0_64 != 0) {
                    v15 = 0;
                    a3->f0x380_16 = v15 | (a3->f0x380_32 & 0xfffffffe);
                    return v8;
                }
            }
        }
        v3->f0x480_8 = v3->f0x480_8 | 0x40;
        v15 = 1;
        a3->f0x380_16 = v15 | (a3->f0x380_32 & 0xfffffffe);
    } else {
        a1->f0x838_16 = (((uint32_t)a3->f0x370_16 >> 1) & 0x4000) | (a1->f0x838_32 & 0xffffbfff);
        if ((uint8_t)sub_141c22070(v3->f0x1c4_32, ((struct s_1400016d0_33 *)(a1->f0x828_64))) != 0) {
            v21 = a1->f0x838_16;
            if (((uint8_t)v21 & 2) != 0 && (a3->f0x372_8 & 1) == 0) {
                a1->f0x838_16 = v21 | 0x8000;
            }
        }
        v8 = 0;
    }
    return v8;
}

int8_t sub_145908fe0(struct s_14590c200_1 *a1, struct s_14590c200_2 *a2, struct s_145908fe0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_145908fe0_32 *v2;
    void *v3;
    uint32_t v4, v5;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_14;

    local_14 = a4;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_145908fe0_32 *)a6;
        v3 = (void *)a5;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            local_28 = 0;
            local_30 = 0xffffffff;
            local_38 = 0xbf800000;
        } else {
            v4 = v2->f0x78_32;
            v5 = v2->f0x0_32;
            local_28 = (uint64_t)v2;
            local_30 = v5;
            local_38 = v4;
        }
        v1 = sub_14590c200(((struct s_14590c200_0 *)(a3)), a1, a2, &local_14, local_38, local_30, local_28);
        if (v3 != NULL && (uint8_t)v1 != 0) {
            *(uint8_t *)v3 = (a3->f0x350_8 >> 4) & 1;
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
    }
    return v1;
}

int8_t sub_145909070(struct s_145909070_0 *a1, struct s_141c1d0e0_2 *a2, struct s_145909070_2 *a3)
{
    void *v1, *v3;
    struct s_145909070_32 *v2;
    uint128_t v4, v5, v6, v7, v14, v15, v17, v19, v25, v26;
    struct s_145909070_34 *v8;
    float v9, v20, v27, v28;
    uint32_t v10, v12, v13, v16, v21, v23, v24;
    uint64_t v11, v22;
    uint8_t v18;
    uint8_t local_109;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((a1->f0x1d60_8 & 2) != 0), 0)) {
        return sub_143a2e790(a1, a2, a3);
    }
    v1 = ((char *)((void *)a2)) + 48;
    local_58 = *(uint128_t *)v1;
    v2 = (struct s_145909070_32 *)a1->f0x828_64;
    sub_141b702c0(((struct s_140014c20_0 *)(local_e8)), v2, &local_58);
    v3 = ((char *)((void *)a3)) + 48;
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, *(uint128_u *)v1), *(uint128_u *)(((char *)((void *)a2)) + 16)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (!(0.0f > as_f32((uint32_t)v7))) {
            if ((*(uint8_t *)(sub_144e63d10(v2->f0x9c_32) + 564) & 0x40) == 0) goto L_145909118;
        }
        local_68 = *(uint128_t *)local_e8;
        ((void (*)(FD_ANYARGS))sub_1459094a0)(a3, &local_68,   &v8);
        v9 = a3->f0x38_f32;
        v10 = a3->f0x328_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (__builtin_expect(!!(v11 == 0x1ffff), 1)) {
            *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 272);
        } else {
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v12 = *(uint32_u *)(v8->f0x28_64 + (v11 << 2));
                if (((v12 >> 17) & 0x3ff) != v10 >> 22) {
                    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 272);
                } else {
                    v13 = v8->f0x30_32;
                    if ((v12 & v13) != v13) {
                        *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 272);
                    } else if (v8->f0x0_64 == 0) {
                        *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 272);
                    } else {
                        *(uint128_t *)local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 272);
                        ((void (*)(FD_ANYARGS))sub_1417b1710)(v10, a3->f0x330_64, local_f8, local_d8,   &v8);
                    }
                }
            } else {
                *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 272);
            }
        }
        a3->f0x1e4_f32 = v9 - *(float_u *)&local_f8[8];
        v14 = 0;
        sub_145909490(a3, v14);
        return 1;
    }
L_145909118:
    local_78 = *(uint128_t *)local_e8;
    local_a8 = v4;
    sub_141c1d0e0(a1, local_f8, a2, &local_a8, ((uint64_t)(&local_78)), ((uint64_t)(&local_109)));
    if (__builtin_expect(!!((a1->f0x1d62_8 & 2) != 0), 0)) {
        v15 = *(uint128_t *)v1;
    } else {
        v17 = *(uint128_t *)local_f8;
        v16 = *(uint32_u *)&local_e8[8];
        local_c8 = u128(0x80000000bf800000, 0x8000000080000000);
        local_b8 = v17;
        v18 = (uint8_t)sub_145909580(a1, a3, &local_b8, &local_c8, v16, ((uint64_t)(local_d8)));
        if (v18 != 0) {
            v19 = *(uint32_u *)local_d8;
            v15 = v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17, 4, 5, 2, 3);
        } else {
            v15 = *(uint128_t *)local_e8;
        }
        *(uint8_t *)local_108 = 0;
        if (0.0f > as_f32((uint32_t)v7)) {
            return 0;
        }
        local_88 = v15;
        if ((uint8_t)sub_145909860(((struct s_1400016d0_33 *)(a1->f0x828_64)), a2, a3, &local_88, ((uint64_t)(local_108))) == 0) {
            return 0;
        }
        if (v18 == 0 || *(uint8_t *)local_108 == 1) {
            v15 = *(uint128_t *)local_e8;
        }
    }
    local_98 = v15;
    ((void (*)(FD_ANYARGS))sub_1459094a0)(a3, &local_98,   &v8);
    v20 = a3->f0x38_f32;
    v21 = a3->f0x328_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (__builtin_expect(!!(v22 != 0x1ffff), 0)) {
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 272);
        } else {
            v23 = *(uint32_u *)(v8->f0x28_64 + (v22 << 2));
            if (((v23 >> 17) & 0x3ff) != v21 >> 22) {
                *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 272);
            } else {
                v24 = v8->f0x30_32;
                if ((v23 & v24) != v24) {
                    *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 272);
                } else if (v8->f0x0_64 == 0) {
                    *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 272);
                } else {
                    *(uint128_t *)local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 272);
                    ((void (*)(FD_ANYARGS))sub_1417b1710)(v21, a3->f0x330_64, local_108, local_d8,   &v8);
                }
            }
        }
    } else {
        *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)a3)) + 272);
    }
    a3->f0x1e4_f32 = v20 - *(float_u *)&local_108[8];
    if (local_109 != 1) {
        v14 = 0;
        sub_145909490(a3, v14);
        return 1;
    }
    v25 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v3);
    v26 = v_fmul32x4(v25, v25);
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v28 = as_f32(rsqrtss(as_u32(v27)));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v27), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27), 0, 32);
    sub_145909490(a3, v14);
    return 1;
}

void sub_145909490(struct s_145909490_0 *a1, float a2)
{
    a1->f0x2a4_32 = as_u32(a2);
    return;
}

void sub_1459094a0(struct s_1459094a0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1459094a0_32 *v4;
    uint128_t v7, v8, v9, v10, v11, v12;
    uint8_t local_58[64];

    v1 = ((char *)((void *)a1)) + 272;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = a1->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
            sub_1417b17d0(v2, a1->f0x330_64, ((struct s_140066da0_32 *)(local_58)));
            v7 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)&local_58[48]);
            v8 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)local_58), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)&local_58[16]), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)&local_58[32]), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
            *(uint128_t *)v1 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
        }
    }
    return;
}

int32_t sub_145909580(struct s_145909580_0 *a1, struct s_145909580_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v3, v7;
    float v2, v4, v5, v12;
    void *v6;
    struct s_1400d0320_1 *v8;
    struct s_145909580_32 *v9;
    uint32_t v10;
    struct s_145909580_33 *v11;
    uint64_t v13;
    uint128_t local_978;
    uint8_t local_968[37];
    uint8_t local_938[48];
    uint8_t local_8f8[1584];
    uint8_t local_2c8[572];

    v1 = *(uint128_t *)a4;
    v2 = as_f32(a5);
    v3 = v_fadd32x4(*(uint128_t *)a3, u128(0x3d4ccccd, 0x0));
    v4 = *(float_u *)(g_14615d5d8 + ((uint64_t)(a1->f0x828_64 == 0) << 2));
    if (__builtin_expect(!!((a1->f0x1d60_8 & 2) != 0), 0)) {
        v5 = 4.0f;
    } else {
        v5 = v4 + 1.5f + as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) - v2) & 0x7fffffff);
    }
    v6 = (void *)a6;
    *(uint32_u *)&local_8f8[1552] = 0;
    *(uint128_u *)&local_8f8[1560] = 0;
    *(ptr_u *)&local_8f8[1576] = local_2c8;
    *(uint32_u *)&local_8f8[1568] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    v7 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v1, v3);
    *(uint32_u *)&local_2c8[568] = 0;
    sub_1415c8a40(((struct s_14129fec0_0 *)(local_8f8)));
    *(uint64_u *)&local_8f8[1144] = 0x800200;
    v8 = (struct s_1400d0320_1 *)a1->f0x828_64;
    *(uint64_u *)&local_8f8[1136] = sub_141c22920(v8);
    sub_144f64030(((struct s_140095710_0 *)(local_8f8)), v8, 0);
    v9 = (struct s_145909580_32 *)sub_144febb80(local_8f8);
    *(uint128_t *)local_968 = v3;
    *(uint128_t *)&local_968[16] = v7;
    local_978 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
    sub_1453159b0(v9, local_968, &local_978);
    *(ptr_u *)local_968 = local_938;
    *(uint128_u *)&local_968[8] = 0;
    *(uint64_u *)&local_968[24] = 0x1ffffffff;
    *(uint32_u *)&local_968[32] = 0;
    *(uint8_t *)&local_968[36] = 0;
    *(v256_u *)&local_938[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_938 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_938[32] = 0xffffffff00000000;
    *(uint16_u *)&local_938[40] = 0xffff;
    sub_144f65410(((struct s_140095710_0 *)(local_8f8)), ((struct s_1400cb5a0_34 *)(local_968)));
    v9->f0x60_8 = 1;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0) == 0) {
        *(uint32_u *)v6 = (uint32_t)(v7 >> 64);
        v10 = 0;
    } else {
        v11 = ((struct s_145909580_33 *)(*(ptr_u *)local_968));
        v12 = v11->f0x8_f32;
        *(float_u *)v6 = v12;
        if (__builtin_expect(!!(a2->f0x324_32 != ((uint32_t)v11->f0x1e_16 & 0x1f)), 0)) {
            a2->f0x481_8 = a2->f0x481_8 | 0x40;
            v12 = v11->f0x8_f32;
        }
        if (v2 - v12 >= v4) {
            v10 = 0;
        } else {
            v10 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)!(*(float_u *)(a1->f0x1d30_64 + 488) >= v11->f0x18_f32);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_968)));
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_8f8[1572] = 0;
    v13 = *(uint64_u *)&local_8f8[1576];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_8f8[1568] = 6;
    *(uint64_u *)&local_8f8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return v10;
}

int8_t sub_145909860(struct s_141b702c0_1 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)(((char *)(a3)) + 48);
    v4 = v_fsub32x4(v3, v2);
    local_118 = v2;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.001f >= as_f32((uint32_t)v7)), 0)) {
        return !(0.001f >= as_f32((uint32_t)v7));
    }
    v8 = ((char *)(a2)) + 48;
    local_e8 = *(uint128_t *)v8;
    sub_141b702c0(((struct s_140014c20_0 *)(&local_d8)), a1, &local_e8);
    v9 = v_fmul32x4(v7, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_fmul32x4(v4, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_fmul32x4(v13, v13);
    v15 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
    v17 = v_fmuladd32x4(v_fmul32x4(v14, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v18 = rsqrtps(v16);
    v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v16);
    v20 = v_fsub32x4(v3, local_d8);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v_fmul32x4(v20, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = rsqrtps(v25);
    v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28);
    v30 = v_fmul32x4(v27, v27);
    v31 = v_fmuladd32x4(v_fmul32x4(v30, v30), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v32 = rsqrtps(v29);
    v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v29);
    if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4(v27, v_fmuladd32x4(v_fneg32x4(v31), v33, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v31, v33))) > as_f32((uint32_t)v_select32x4(v13, v_fmuladd32x4(v_fneg32x4(v17), v19, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v19, v17)))), 0)) {
        if (a1 == NULL) {
            return !(0.001f >= as_f32((uint32_t)v7));
        }
        local_108 = *(uint128_t *)v8;
        sub_141b702c0(((struct s_140014c20_0 *)(&local_f8)), a1, &local_108);
        v34 = v_fsub32x4(local_118, local_f8);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 1e-6f)) {
            return !(0.001f >= as_f32((uint32_t)v7));
        }
        if (!(as_f32((uint32_t)(v_shuffle64x2(v34, v34, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.2f)) {
            return !(0.001f >= as_f32((uint32_t)v7));
        }
    }
    *(uint8_t *)v1 = 1;
    return !(0.001f >= as_f32((uint32_t)v7));
}

int32_t sub_145909c50(struct class_146522430 *a1, struct s_145909c50_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v4, v5, v6, v7, v9, v10, v11, v14, v39;
    uint64_t v2, v15;
    struct s_145909c50_33 *v3;
    struct s_145909c50_34 *v8;
    void *v12;
    struct s_1413bbbb0_1 *v13;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v40;
    float v41;
    struct s_145909c50_32 *v42;
    struct s_145909c50_35 *v43;
    struct s_145909c50_36 *v44;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = a2->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            *(uint128_t *)local_98 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v4 = v1;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                *(uint128_t *)local_98 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                v4 = v1;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    *(uint128_t *)local_98 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    v4 = v1;
                } else if (v3->f0x0_64 == 0) {
                    *(uint128_t *)local_98 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    v4 = v1;
                } else {
                    *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    sub_1417b1710(v1, a2->f0x330_64, ((struct s_140005a50_0 *)(local_98)), local_88);
                    v7 = a2->f0x328_32;
                    v2 = v7 & 0x1ffff;
                    v4 = v7;
                }
            }
        }
    } else {
        *(uint128_t *)local_98 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v4 = v1;
    }
    if ((uint32_t)v2 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
            v10 = (v9 >> 17) & 0x3ff;
            if (v10 == v4 >> 22) {
                v11 = v8->f0x30_32;
                if ((v9 & v11) == v11) {
                    v12 = (void *)v8->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((struct s_1400016d0_33 *)(((char *)(v12)) + (uint32_t)v2 * v8->f0x8_32));
                        if (*(uint8_t *)(((char *)((void *)v13)) + 48) == 2) {
                            if ((a1->f0x1d60_8 & 2) != 0) goto L_b31;
                            v14 = (rbx & 0xffffffffffffff00) | 1;
                            if ((uint64_t)v13 == ((uint64_t)(sub_14026a8d0(((struct s_1400016d0_33 *)(a1->f0x828_64)), 0, 0, ((uint64_t)v10 & 0xffffffffffffff00) | 1)))) {
                                return v14;
                            }
                            v15 = sub_14590b150(((struct s_1400016d0_33 *)(a1->f0x828_64)), v13);
                            if ((uint32_t)v15 == -1) {
                                return v14;
                            }
                            if ((uint8_t)sub_1414decf0(((struct s_1400016d0_33 *)(a1->f0x828_64)), v13, (uint32_t)v15) == 0) {
                                return v14;
                            }
                            *(uint128_t *)local_88 = 0;
                            v16 = *(uint128_t *)local_98;
                            *(uint64_u *)local_78 = 0;
                            local_68 = v16;
                            *(uint64_u *)&local_78[8] = 0x3f80000000000000;
                            if (sub_14195eee0(v13, ((uint64_t)(&local_68)), (uint32_t)v15, 2, ((uint64_t)(local_88)), ((uint64_t)(local_78)), 1) == 0) {
                                return v14;
                            }
                            v17 = *(uint128_t *)local_88;
                            v18 = *(uint128_t *)local_98;
                            v19 = v_fsub32x4(v18, v17);
                            v20 = v_fmul32x4(v19, v19);
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 1.0f) {
                                return v14;
                            }
                            v21 = *(uint128_t *)local_78;
                            v22 = *(uint32_u *)&local_78[12];
                            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                            v24 = v_fsub32x4(v17, v18);
                            v25 = v_fadd32x4(v21, v21);
                            v26 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                            v27 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                            v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
                            v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
                            v30 = v_fmuladd32x4(v_fneg32x4(v23), v29, v_fmul32x4(v26, v25));
                            v31 = v_fmuladd32x4(v27, v25, v_fmul32x4(v28, v23));
                            v32 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v33 = v_shuffle32x4(v31, v_shuffle32x4(v30, v32, 0, 5, 2, 3), 4, 5, 2, 3);
                            v34 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v33, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v24), v33), 0, 0, 1, 2, 7);
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)))), 0)) {
                                return 0;
                            }
                            v36 = v_shuffle32x4(v32, v_shuffle32x4(v31, v30, 0, 5, 2, 3), 4, 5, 2, 3);
                            v37 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v36, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), v24), v36), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            return (rbx & 0xffffffffffffff00) | (uint8_t)!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))));
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0x1d60_8 & 2) == 0) {
        v39 = *(uint32_u *)(a1->f0x828_64 + 156);
        if ((uint8_t)sub_145430e70(v39, 136) == 0) {
            if ((uint8_t)sub_145430e70(v39, 142) == 0) {
                return (rbx & 0xffffffffffffff00) | 1;
            }
        }
        sub_143854210(local_88, v39);
        v40 = *(uint128_t *)local_88;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v40, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v40, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0), 0)) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
        v41 = *(float_u *)&local_98[8] - as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2));
        if (!(v41 > 0.5f)) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
        return 0;
    }
    v13 = NULL;
L_b31:
    v42 = (struct s_145909c50_32 *)a1->f0x828_64;
    if (v42 == NULL) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v43 = (struct s_145909c50_35 *)sub_144da10f0(v42->f0x9c_32);
    if (__builtin_expect(!!(v43 == NULL), 1)) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v44 = (struct s_145909c50_36 *)sub_144f3ea40(((struct class_146628a10 *)(v43->f0x668_64)), 437);
    if (v13 == NULL || v44 == NULL || (int8_t)v44->f0x2f0_8 > -1) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    sub_142fded40(v44, local_88);
    v41 = *(float_u *)&local_98[8] - *(float_u *)&local_88[8];
    if (!(v41 > 0.5f)) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_14590a0b0(struct class_146522430 *a1, void *a2, struct s_14590a0b0_2 *a3, struct s_14590a0b0_3 *a4)
{
    float v1;
    uint32_t v2, v6, v7, v8, v10, v11, v13;
    uint64_t v3, v5, v16, v22;
    struct s_14590a0b0_32 *v4;
    struct s_14590a0b0_33 *v9;
    uint128_t v12, v17, v18, v19, v20, v21, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42;
    void *v14, *v15, *v24;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;

    if (__builtin_expect(!!((a1->f0x838_8 & 2) == 0), 1)) {
        return 0;
    }
    v1 = a3->f0x38_f32;
    v2 = a3->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            local_c8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            v5 = v2;
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                local_c8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                v5 = v2;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    local_c8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                    v5 = v2;
                } else if (v4->f0x0_64 == 0) {
                    local_c8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                    v5 = v2;
                } else {
                    *(uint128_t *)local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                    sub_1417b1710(v2, a3->f0x330_64, ((struct s_140005a50_0 *)(&local_c8)), local_d8);
                    v8 = a3->f0x328_32;
                    v3 = v8 & 0x1ffff;
                    v5 = v8;
                }
            }
        }
    } else {
        local_c8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        v5 = v2;
    }
    if ((uint32_t)v3 != 0x1ffff) {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v5 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            *(uint128_t *)local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        } else {
            v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(uint32_t)v3 << 2));
            if (((v10 >> 17) & 0x3ff) != (uint32_t)v5 >> 22) {
                *(uint128_t *)local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            } else {
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) {
                    *(uint128_t *)local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else if (v9->f0x0_64 == 0) {
                    *(uint128_t *)local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else {
                    *(uint128_t *)local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_141b40fc0(v5, a3->f0x330_64, ((struct s_140005a50_0 *)(local_e8)), local_d8);
                }
            }
        }
    } else {
        *(uint128_t *)local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    }
    *(uint32_u *)&local_e8[8] = 0;
    v12 = *(uint128_t *)local_e8;
    local_b8 = *(uint128_t *)(((char *)(a2)) + 48);
    sub_141b702c0(((struct s_140014c20_0 *)(local_d8)), ((struct s_1400016d0_33 *)(a1->f0x828_64)), &local_b8);
    v13 = a4->f0x10_32;
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return 0;
    }
    v14 = (void *)a4->f0x0_64;
    v15 = (void *)a4->f0x8_64;
    v16 = (uint64_t)v13 << 6;
    v17 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = local_c8;
    v22 = 0;
    v23 = *(uint32_u *)&local_d8[8];
    do {
        v24 = ((char *)(v15)) + v22;
        if (*(uint32_u *)(((char *)(v24)) + 32) == 0) goto continue_b13;
        v25 = *(uint128_t *)(((char *)(v14)) + 48);
        v26 = *(uint128_t *)(((char *)(v14)) + 96);
        v27 = *(uint32_u *)(((char *)(v24)) + 44);
        v28 = *(uint128_t *)(((char *)(v14)) + 64);
        v29 = *(uint32_u *)(((char *)(v24)) + 52);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v24)) + 60),   &v30);
        v31 = *(uint128_t *)(((char *)(v14)) + 80);
        v32 = (uint32_t)v30;
        v33 = v_fmuladd32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26)));
        if (as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2)) - as_f32((uint32_t)v23) > 1.8f) {
            return 1;
        }
        v34 = *(uint32_u *)(((char *)(v24)) + 48);
        v35 = *(uint32_u *)(((char *)(v24)) + 56);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v24)) + 62),   &v36);
        v37 = (uint32_t)v36;
        v38 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v31, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v28, v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v25, v26)));
        v39 = v_shuffle64x2(v38, v38, 1, 2);
        if (as_f32((uint32_t)v39) > v1) {
            return 0;
        }
        v40 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v21, v38), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v12), 0x3f800000)), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v23 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 1.25f), 0, 32), v39, v23);
    continue_b13:
        v22 = v22 + 64;
    } while (v16 != v22);
    return 0;
}

void sub_14590a460(struct s_14590a460_0 *a1, void *a2)
{
    void *v1, *v7, *v33, *v37, *v38;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;
    struct s_14590a460_32 *v4;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v34, v35, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56;
    v256_t v36;
    uint8_t local_e8[64];
    uint64_t local_a0;

    v1 = ((char *)((void *)a1)) + 368;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = a1->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 != NULL) {
        v8 = (uint32_t)v3 * v4->f0x8_32;
        sub_1417b17d0(v2, a1->f0x330_64, ((struct s_140066da0_32 *)(local_e8)));
        v9 = *(uint128_t *)&local_e8[16];
        v10 = *(uint128_t *)&local_e8[32];
        v11 = *(uint128_t *)local_e8;
        v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = rsqrtps(v17);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v11);
        v24 = rsqrtps(v16);
        v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v9);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v10);
        v27 = v_shuffle32x4(v_fmul32x4(v25, v26), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v23, v26), 0, 0, 1, 2, 7);
        v29 = v_shuffle32x4(v_fmul32x4(v25, v23), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (__builtin_expect(!!(~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v20, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v17, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v16, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0), 0)) {
            v33 = ((char *)(v7)) + v8;
            v34 = *(uint128_t *)(((char *)(v33)) + 112);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v36 = *(v256_u *)(((char *)(v33)) + 64);
            *(uint64_u *)&local_e8[32] = *(uint64_u *)(((char *)(v33)) + 96);
            *(uint64_u *)&local_e8[40] = *(uint64_u *)(((char *)(v33)) + 104);
            *(v256_u *)local_e8 = v36;
            *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
            sub_1402c5990(((struct s_1402c5990_0 *)(&local_a0)), ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v33)) + 56))));
            a1->f0x330_64 = local_a0;
            v11 = *(uint128_t *)local_e8;
            v9 = *(uint128_t *)&local_e8[16];
            v10 = *(uint128_t *)&local_e8[32];
        }
        v37 = ((char *)((void *)a1)) + 96;
        *(v256_u *)v37 = *(v256_u *)(((char *)((void *)a1)) + 48);
        v38 = ((char *)((void *)a1)) + 112;
        v39 = *(uint128_t *)v38;
        v40 = v_fsub32x4(*(uint128_t *)v37, *(uint128_u *)&local_e8[48]);
        v41 = v_shuffle32x4(v_fmul32x4(v11, v40), 0, 0, 1, 2, 7);
        v42 = v_shuffle32x4(v_fmul32x4(v9, v40), 0, 0, 1, 2, 7);
        v43 = v_shuffle32x4(v_fmul32x4(v10, v40), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v41, v42, 0, 2, 4, 6), v_shuffle32x4(v41, v42, 1, 3, 5, 7));
        v46 = v_shuffle32x4(v_fmul32x4(v39, v9), 0, 0, 1, 2, 7);
        *(uint128_t *)v37 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
        v47 = v_shuffle32x4(v_fmul32x4(v39, v11), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v39, v10), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v46, 0, 2, 4, 6), v_shuffle32x4(v48, v46, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
        *(uint128_t *)v38 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
        v51 = *(uint128_t *)v1;
        v52 = v_shuffle32x4(v_fmul32x4(v51, v11), 0, 0, 1, 2, 7);
        v53 = v_shuffle32x4(v_fmul32x4(v51, v9), 0, 0, 1, 2, 7);
        v54 = v_shuffle32x4(v_fmul32x4(v51, v10), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v52, v53, 0, 2, 4, 6), v_shuffle32x4(v52, v53, 1, 3, 5, 7));
        *(uint128_t *)v1 = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
    }
    return;
}

void sub_14590a820(struct class_146522430 *a1, void *a2, struct s_14590a820_2 *a3)
{
    uint32_t v1, v4, v5, v14, v17, v18;
    uint64_t v2, v15;
    struct s_14590a820_33 *v3;
    uint128_t v6, v7, v11, v13, v19, v20, v21;
    struct s_14590a820_32 *v8;
    void *v9, *v10;
    float v12;
    struct s_14590a820_34 *v16;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_178[240];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a2 == NULL || ((uint32_t)a1->f0x838_16 & 0x1000) == 0), 0)) {
        v1 = a3->f0x328_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
                    *(uint128_t *)local_178 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                    sub_1417b1710(v1, a3->f0x330_64, ((struct s_140005a50_0 *)(local_1c8)), local_178);
                    goto L_b5;
                }
            }
        }
        v6 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        *(uint128_t *)local_1c8 = v6;
    } else {
        v7 = *(uint128_t *)(((char *)(a2)) + 16);
        *(uint128_t *)local_1c8 = v7;
    }
L_b5:
    *(uint128_t *)local_178 = *(uint128_t *)(((char *)((void *)a3)) + 224);
    sub_1417b1710(a3->f0x328_32, a3->f0x330_64, ((struct s_140005a50_0 *)(local_1b8)), local_178);
    if (__builtin_expect(!!(!(a3->f0x1c4_f32 >= 1.3f)), 1)) {
        return;
    }
    if (!(*(float_u *)&local_1c8[8] - *(float_u *)&local_1b8[8] >= 1.5f)) {
        return;
    }
    v8 = (struct s_14590a820_32 *)a1->f0x828_64;
    if (v8 == NULL) {
        v9 = (void *)&g_14a9e88e8;
    } else {
        v9 = (void *)(sub_144e63d10(v8->f0x9c_32) + 2344);
    }
    v10 = *(ptr_u *)v9;
    v11 = VCALL(v10, 8)(v10);
    v12 = as_f32((uint32_t)v11) * 0.35f;
    v13 = insert128(v11, as_u32(v12), 0, 32);
    v14 = a3->f0x328_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            *(uint128_t *)local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        } else {
            v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            if (((v17 >> 17) & 0x3ff) != v14 >> 22) {
                *(uint128_t *)local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            } else {
                v18 = v16->f0x30_32;
                if ((v17 & v18) != v18) {
                    *(uint128_t *)local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else if (v16->f0x0_64 == 0) {
                    *(uint128_t *)local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else {
                    *(uint128_t *)local_178 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_141b40fc0(v14, a3->f0x330_64, ((struct s_140005a50_0 *)(local_1b8)), local_178);
                }
            }
        }
    } else {
        *(uint128_t *)local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    }
    local_78 = *(uint128_u *)local_1b8 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14590ac00(&local_48, &local_78);
    v19 = local_48;
    v20 = (uint128_t)as_u32(v12 + 0.1f + a3->f0x204_f32);
    v21 = v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_1c8);
    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_178[32] = 0xffffffff00000000;
    *(uint16_u *)&local_178[40] = 0xffff;
    *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_178[96] = 0xffffffff00000000;
    *(uint16_u *)&local_178[104] = 0xffff;
    *(v256_u *)&local_178[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_178[160] = 0xffffffff00000000;
    *(uint16_u *)&local_178[168] = 0xffff;
    *(v256_u *)&local_178[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_178[224] = 0xffffffff00000000;
    *(uint16_u *)&local_178[232] = 0xffff;
    local_68 = v21;
    local_58 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), 0x3f800000)), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v21);
    if ((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)), v13, ((uint64_t)(local_178)), 4, 3, 0) != 0) {
        if ((uint8_t)sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_178)), 4, local_1b8, 1, 1) != 0) {
            a3->f0x484_8 = a3->f0x484_8 | 0x10;
        }
    }
    return;
}

void sub_14590ac00(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint64_u *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    return;
}

int32_t sub_14590ac50(struct class_146522430 *a1, struct s_14590ac50_1 *a2)
{
    struct s_14590ac50_32 *v1;
    struct s_14590ac50_33 *v2;
    uint32_t v3, v6, v9, v10, v13, v17, v18, v19, v21, v22;
    struct s_14590ac50_34 *v4;
    struct s_14590ac50_38 *v5;
    uint64_t v7, v14, v16, v29, v30, v34;
    struct s_14590ac50_39 *v8;
    void *v11, *v12, *v28, *v33;
    struct s_14590ac50_41 *v15;
    struct s_14590ac50_42 *v20;
    uint128_t v23, v25, v26, v27;
    float v24;
    struct s_14590ac50_36 *v31;
    struct s_14590ac50_37 *v32;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint8_t local_948[37];
    uint8_t local_918[48];
    uint8_t local_8d8[1584];
    uint8_t local_2a8[572];

    v1 = (struct s_14590ac50_32 *)a1->f0x828_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((a1->f0x838_8 & 2) == 0) {
        return 0;
    }
    v2 = (struct s_14590ac50_33 *)sub_142fd5d10(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_14590ac50_34 *)sub_144e63d10(v3);
    if (__builtin_expect(!!((v4->f0xb79_8 & 8) != 0), 0)) {
        v5 = (struct s_14590ac50_38 *)sub_1450021b0(v4->f0x688_64);
        if (v5 != NULL) {
            if (v5->f0x30_8 == 2) {
                v6 = a2->f0x328_32;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 == 0x1ffff) {
                    return 0;
                }
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v8 == NULL) {
                    return 0;
                }
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) {
                    return 0;
                }
                v11 = (void *)v8->f0x0_64;
                if (v11 == NULL) {
                    return 0;
                }
                v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
                if (!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v12)) + 48) & 0x1f)) & 1)) {
                    return 0;
                }
                if (v12 == v5) {
                    if (a2->f0x204_f32 > *(float_u *)(a1->f0x1d30_64 + 328)) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_141c1f660(v3) != 0) {
        if ((uint8_t)sub_14433dcd0(v3) != 0) {
            if ((uint8_t)sub_144da28f0(v3) == 0 || (uint8_t)(v2->f0xfa_8 - 12) > 2) {
                return 0;
            }
            if ((uint8_t)sub_1451a5a90(v1) == 0) {
                return 0;
            }
        }
    }
    v13 = a2->f0x328_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
        v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            *(uint128_t *)local_948 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v16 = v13;
        } else {
            v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            if (((v17 >> 17) & 0x3ff) != v13 >> 22) {
                *(uint128_t *)local_948 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                v16 = v13;
            } else {
                v18 = v15->f0x30_32;
                if ((v17 & v18) != v18) {
                    *(uint128_t *)local_948 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    v16 = v13;
                } else if (v15->f0x0_64 == 0) {
                    *(uint128_t *)local_948 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    v16 = v13;
                } else {
                    *(uint128_t *)local_8d8 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    sub_1417b1710(v13, a2->f0x330_64, ((struct s_140005a50_0 *)(local_948)), local_8d8);
                    v19 = a2->f0x328_32;
                    v14 = v19 & 0x1ffff;
                    v16 = v19;
                }
            }
        }
    } else {
        *(uint128_t *)local_948 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v16 = v13;
    }
    if ((uint32_t)v14 != 0x1ffff) {
        v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v16 >> 17) & 0x1f) << 3))));
        if (v20 == NULL) {
            local_978 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        } else {
            v21 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)(uint32_t)v14 << 2));
            if (((v21 >> 17) & 0x3ff) != (uint32_t)v16 >> 22) {
                local_978 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            } else {
                v22 = v20->f0x30_32;
                if ((v21 & v22) != v22) {
                    local_978 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else if (v20->f0x0_64 == 0) {
                    local_978 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else {
                    *(uint128_t *)local_8d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_141b40fc0(v16, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_978)), local_8d8);
                }
            }
        }
    } else {
        local_978 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    }
    v23 = local_978;
    v24 = a2->f0x204_f32 + 0.2f;
    *(uint32_u *)&local_8d8[1552] = 0;
    *(uint128_u *)&local_8d8[1560] = 0;
    *(ptr_u *)&local_8d8[1576] = local_2a8;
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    v25 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0)), v23, *(uint128_u *)local_948);
    v26 = v_shuffle64x2(v25, v25, 1, 2);
    v27 = v_shuffle32x4(v25, insert128(v26, as_u32(as_f32((uint32_t)v26) + 1.0f), 0, 32), 0, 1, 4, 3);
    sub_1409893b0(((struct s_140095710_0 *)(local_8d8)));
    *(ptr_u *)local_948 = local_918;
    *(uint64_u *)&local_948[24] = 0x1ffffffff;
    *(uint128_u *)&local_948[8] = 0;
    *(uint32_u *)&local_948[32] = 0;
    *(uint8_t *)&local_948[36] = 0;
    *(v256_u *)&local_918[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_918 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_918[32] = 0xffffffff00000000;
    *(uint16_u *)&local_918[40] = 0xffff;
    v28 = (void *)sub_144febb80(local_8d8);
    local_968 = v_fadd32x4(v25, u128(0x80000000c0800000, 0x8000000080000000));
    local_958 = v27;
    sub_1451ae4b0(v28, &local_958, &local_968);
    *(uint64_u *)&local_8d8[1136] = 132;
    *(uint64_u *)&local_8d8[1152] = 2560;
    *(uint64_u *)&local_8d8[1144] = 0xffffffffffffffff;
    sub_144f65410(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400cb5a0_34 *)(local_948)));
    v29 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    v30 = ((uint64_t)local_918 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v29 != 0) {
        v31 = (struct s_14590ac50_36 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_948 + 32));
        if (v31 != NULL) {
            v32 = (struct s_14590ac50_37 *)sub_1450ed6c0(v31->f0x9c_32);
            if (v32 != NULL) {
                v33 = (void *)v32->f0x10_64;
                v30 = ((uint64_t)local_918 & 0xffffffffffffff00) | (uint8_t)(v2 == v33);
                if (v33 != NULL) goto L_b21;
            }
            if (__builtin_expect(!!((void *)v31 == v2), 0)) {
                v30 = 0;
            } else {
                v30 = (v30 & 0xffffffffffffff00) | (uint8_t)(v31->f0x30_8 != 2);
            }
        }
    }
L_b21:
    sub_144e510e0(((struct class_1463708a0 *)(local_948)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_8d8[1572] = 0;
    v34 = *(uint64_u *)&local_8d8[1576];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v34 && v34 != 0), 1)) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_8d8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v30;
}

int32_t sub_14590b150(struct s_1450bc1b0_1 *a1, struct s_1413bbbb0_1 *a2)
{
    uint32_t v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    uint8_t local_978[40];
    uint8_t local_950[16];
    uint8_t local_940[21];
    uint8_t local_928[20];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0xffffffff;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_950[8] = 0;
    *(uint64_u *)&local_940[8] = 0;
    *(uint64_u *)&local_978[16] = 0;
    *(uint128_t *)local_978 = 0;
    *(uint64_u *)&local_978[24] = 0xffffffff;
    *(uint8_t *)&local_978[32] = 1;
    *(uint32_u *)&local_978[36] = 0xffffffff;
    *(uint32_u *)&local_940[16] = 0;
    *(uint8_t *)&local_940[20] = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_950)), a1);
    sub_1413bbbb0(((struct s_140019720_0 *)(local_940)), a2);
    *(uint8_t *)&local_978[32] = 1;
    *(uint8_t *)&local_940[20] = 1;
    sub_141bab7e0(((struct s_14096a6c0_0 *)(local_928)), ((struct s_14158f700_1 *)(local_978)));
    sub_141c23ce0(((struct s_14096a6c0_0 *)(local_928)));
    v1 = *(uint32_u *)&local_928[16];
    sub_14173fb60(((struct s_14096a6c0_0 *)(local_928)));
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_940[8]));
    if (v2 != NULL) {
        sub_1452e2b10(v2, *(uint16_u *)local_940);
    }
    *(uint64_u *)&local_940[8] = 0;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_950[8]));
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)local_950);
    }
    return v1;
}

int32_t sub_14590b270(struct s_14590b270_0 *a1, struct s_14590b270_1 *a2, struct s_14590b270_2 *a3, void *a4)
{
    struct s_14590b270_32 *v1;
    void *v2, *v4, *v5, *v6, *v7;
    uint64_t v3, v16, v40, v55, v57;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31,
        v34, v35, v36, v37, v39, v41, v42, v46, v47, v48, v49, v51, v53, v61;
    bool v17;
    struct s_14590b270_33 *v18;
    uint8_t v19;
    float v20, v30, v32, v50, v52;
    struct s_14590b270_34 *v33;
    uint32_t v38, v44, v45, v54, v56, v59, v60;
    struct s_14590b270_35 *v43;
    struct s_14590b270_36 *v58;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = (struct s_14590b270_32 *)a1->f0x828_64;
    if (v1 == NULL) {
        v2 = (void *)&g_14a9e88e8;
    } else {
        v3 = sub_144e63d10(v1->f0x9c_32);
        if (v3 == 0) {
            v2 = (void *)&g_14a9e88e8;
        } else {
            v2 = (void *)(v3 + 2344);
        }
    }
    v4 = *(ptr_u *)v2;
    local_138 = (uint64_t)a4;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = ((char *)((void *)a3)) + 48;
    v6 = (void *)a1->f0x1d30_64;
    v7 = ((char *)((void *)a2)) + 48;
    v8 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)v7);
    local_130 = (uint64_t)v7;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v8, *(uint128_u *)(((char *)((void *)a2)) + 16)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = sub_141c1bb10(v1, 0);
    v17 = (a1->f0x1d60_32 >> 25) & 1;
    if (v17) {
        v18 = (struct s_14590b270_33 *)sub_144dd1230(*(uint32_u *)(a1->f0x828_64 + 156));
        if (__builtin_expect(!!(v18 == NULL || (v18->f0x10_8 & 1) == 0), 1)) {
            v19 = 0;
        } else if (v18->f0x14_32 == 0) {
            v19 = 0;
        } else {
            v20 = v18->f0x18_f32;
            if (!(v20 > -100000000.0f)) {
                v19 = 0;
            } else {
                v19 = -0.15f >= a2->f0x38_f32 - v20;
            }
        }
    } else {
        v19 = 0;
    }
    v21 = *(uint128_t *)v5;
    v22 = *(uint128_t *)local_130;
    v23 = (uint64_t)v_fsub32x4(v21, v22);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = (uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_fmul32x4(v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27)), v_shuffle32x4(v28, v28, 0, 0, 0, 0));
    if (__builtin_expect(!!((uint8_t)v16 != 0), 0)) {
        v30 = 0.0f;
    } else {
        v30 = *(float_u *)(((char *)(v6)) + 280);
    }
    v31 = v_fmul32x4(v29, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    if (__builtin_expect(!!(a3->f0x1c4_f32 > 1.25f), 0)) {
        v22 = v_fsub32x4(v22, v31);
    }
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v15)), 0)) {
        v32 = 0.1f;
        v33 = (struct s_14590b270_34 *)local_138;
        v22 = v_fsub32x4(v22, v31);
    } else {
        if (__builtin_expect(!!((~v19 & !(*(float_u *)(((char *)(v6)) + ((uint64_t)(uint8_t)v16 << 2) + 288) > as_f32((uint32_t)v15))) != 0), 1)) {
            v33 = (struct s_14590b270_34 *)local_138;
            if (__builtin_expect(!!(v17), 0)) {
                v32 = 0.0f;
                goto L_b16;
            }
            v34 = v_shuffle64x2(v22, v22, 1, 2);
            v35 = insert128(v34, as_u32(as_f32((uint32_t)v34) - v30), 0, 32);
        } else {
            v36 = v_shuffle64x2(v22, v22, 1, 2);
            v35 = insert128(v36, as_u32(as_f32((uint32_t)v36) + *(float_u *)(((char *)(v6)) + 284)), 0, 32);
            v33 = (struct s_14590b270_34 *)local_138;
        }
        v32 = 0.0f;
        v22 = v_shuffle32x4(v22, v35, 0, 1, 4, 3);
    }
L_b16:
    v37 = *(uint32_u *)(((char *)(v6)) + 280);
    v38 = a3->f0x328_32;
    v39 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), u128(0x3f800000, 0x0), v21);
    v40 = (uint64_t)v38 & 0x1ffff;
    v41 = (uint128_t)as_u32(v32 + *(float_u *)(((char *)(v6)) + 296));
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    if (__builtin_expect(!!(v40 != 0x1ffff), 1)) {
        v43 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
        if (__builtin_expect(!!(v43 == NULL), 1)) {
            local_128 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        } else {
            v44 = *(uint32_u *)(v43->f0x28_64 + (v40 << 2));
            if (((v44 >> 17) & 0x3ff) != v38 >> 22) {
                local_128 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            } else {
                v45 = v43->f0x30_32;
                if ((v44 & v45) != v45) {
                    local_128 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else if (v43->f0x0_64 == 0) {
                    local_128 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else {
                    local_118 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_141b40fc0(v38, a3->f0x330_64, ((struct s_140005a50_0 *)(&local_128)), &local_118);
                }
            }
        }
    } else {
        local_128 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    }
    v46 = v_fmuladd32x4(v_fneg32x4(v42), v29, v39);
    v47 = v_fmuladd32x4(v42, local_128, v39);
    if (__builtin_expect(!!(v33 == NULL), 0)) {
        v48 = VCALL(v4, 8)(v4);
        v49 = insert128(v48, as_u32(f32_max_x86(as_f32((uint32_t)v48), 0.05f)), 0, 32);
    } else {
        v50 = v33->f0xa4_f32;
        if (__builtin_expect(!!(v50 > 0.0f), 0)) {
            v49 = (uint128_t)as_u32(v50);
        } else {
            v51 = VCALL(v4, 8)(v4);
            v49 = insert128(v51, as_u32(f32_max_x86(as_f32((uint32_t)v51), 0.05f)), 0, 32);
        }
    }
    v52 = as_f32((uint32_t)v49) * 0.5f;
    v53 = insert128(v49, as_u32(v52), 0, 32);
    v54 = a1->f0x1d60_32;
    local_a8 = v22;
    v55 = ((v54 & 0x10) >> 3) + (uint64_t)((v54 >> 4) & 0x20) + 17;
    local_f8 = v46;
    local_e8 = v47;
    if ((uint8_t)sub_14590e270(a1, a3, &local_a8, &local_e8, ((uint64_t)(&local_f8)), (uint32_t)v55, v52) == 0) {
        return 0;
    }
    v56 = a3->f0x328_32;
    v57 = (uint64_t)v56 & 0x1ffff;
    if (__builtin_expect(!!(v57 != 0x1ffff), 0)) {
        v58 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v56 >> 17) & 0x1f) << 3))));
        if (v58 != NULL) {
            v59 = *(uint32_u *)(v58->f0x28_64 + (v57 << 2));
            if (((v59 >> 17) & 0x3ff) == v56 >> 22 && (v60 = v58->f0x30_32, (v59 & v60) == v60) && v58->f0x0_64 != 0) {
                local_118 = *(uint128_t *)(((char *)((void *)a3)) + 272);
                sub_1417b1710(v56, a3->f0x330_64, ((struct s_140005a50_0 *)(local_b8)), &local_118);
            }
        }
    }
    local_c8 = *(uint128_t *)local_130;
    if ((uint8_t)sub_14590b9b0(a1, &local_c8, a3, v55, ((uint64_t)(v4))) != 0) {
        v61 = *(uint128_t *)v5;
        local_d8 = v46;
        local_108 = v61;
        if ((uint8_t)sub_14590b810(a1, &local_d8, &local_108, v55, v52) != 0) {
            return sub_145910f30(a1, a2, a3, v53);
        }
    }
    return 0;
}

int8_t sub_14590b810(struct s_141bb5d90_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    float v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[64];
    uint8_t local_208[496];

    v1 = as_f32(a5);
    v2 = v_fadd32x4(*(uint128_t *)a3, u128(0x3f400000, 0x0));
    *(v256_u *)&local_208[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_208[40] = 0xffff;
    *(uint64_u *)&local_208[32] = 0xffffffff00000000;
    *(v256_u *)&local_208[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[96] = 0xffffffff00000000;
    *(uint16_u *)&local_208[104] = 0xffff;
    *(v256_u *)&local_208[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[160] = 0xffffffff00000000;
    *(uint16_u *)&local_208[168] = 0xffff;
    *(v256_u *)&local_208[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[224] = 0xffffffff00000000;
    *(uint16_u *)&local_208[232] = 0xffff;
    *(v256_u *)&local_208[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[288] = 0xffffffff00000000;
    *(uint16_u *)&local_208[296] = 0xffff;
    *(v256_u *)&local_208[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[352] = 0xffffffff00000000;
    *(uint16_u *)&local_208[360] = 0xffff;
    *(v256_u *)&local_208[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[416] = 0xffffffff00000000;
    *(uint16_u *)&local_208[424] = 0xffff;
    *(v256_u *)&local_208[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[480] = 0xffffffff00000000;
    *(uint16_u *)&local_208[488] = 0xffff;
    local_258 = v2;
    local_268 = *(uint128_t *)a2;
    v3 = sub_141c1fff0(a1, ((uint64_t)(&local_268)), ((uint64_t)(&local_258)), v1 * 0.5f, ((uint64_t)(local_208)), 8, a4 | 0x40, 0);
    if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
        v3 = sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_208)), 8, local_248, 1, 1);
        if ((uint8_t)v3 != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_14590b9b0(struct s_14590b9b0_0 *a1, void *a2, struct s_14590b9b0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint32_t v1, v4, v9, v10;
    void *v2, *v11, *v18;
    uint128_t v3, v6, v12, v13, v14, v15, v16, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29,
        v33, v34, v35;
    float v5, v21, v30, v31, v32;
    uint64_t v7;
    struct s_14590b9b0_32 *v8;
    uint8_t local_358[16];
    uint8_t local_348[496];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (1.25f > a3->f0x1c4_f32) {
        v1 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v2 = (void *)a5;
        *(v256_u *)&local_348[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_348 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_348[32] = 0xffffffff00000000;
        *(uint16_u *)&local_348[40] = 0xffff;
        *(v256_u *)&local_348[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_348[96] = 0xffffffff00000000;
        *(uint16_u *)&local_348[104] = 0xffff;
        *(v256_u *)&local_348[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_348[160] = 0xffffffff00000000;
        *(uint16_u *)&local_348[168] = 0xffff;
        *(v256_u *)&local_348[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_348[224] = 0xffffffff00000000;
        *(uint16_u *)&local_348[232] = 0xffff;
        *(v256_u *)&local_348[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_348[288] = 0xffffffff00000000;
        *(uint16_u *)&local_348[296] = 0xffff;
        *(v256_u *)&local_348[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_348[352] = 0xffffffff00000000;
        *(uint16_u *)&local_348[360] = 0xffff;
        *(v256_u *)&local_348[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_348[416] = 0xffffffff00000000;
        *(uint16_u *)&local_348[424] = 0xffff;
        *(v256_u *)&local_348[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_348[480] = 0xffffffff00000000;
        *(uint16_u *)&local_348[488] = 0xffff;
        v3 = VCALL(v2, 8)(v2, 0xffff);
        v4 = a3->f0x328_32;
        v5 = f32_max_x86(as_f32((uint32_t)v3), 0.05f) * 0.6f;
        v6 = insert128(v3, as_u32(v5), 0, 32);
        v7 = (uint64_t)v4 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                *(uint128_t *)local_358 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            } else {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) != v4 >> 22) {
                    *(uint128_t *)local_358 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) != v10) {
                        *(uint128_t *)local_358 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                    } else if (v8->f0x0_64 == 0) {
                        *(uint128_t *)local_358 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                    } else {
                        local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                        sub_141b40fc0(v4, a3->f0x330_64, ((struct s_140005a50_0 *)(local_358)), &local_f8);
                    }
                }
            }
        } else {
            *(uint128_t *)local_358 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        }
        v11 = (void *)a1->f0x1d30_64;
        v12 = *(uint64_u *)local_358;
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
        v18 = ((char *)((void *)a3)) + 48;
        v19 = v_fadd32x4(*(uint128_t *)v18, u128(0x3e99999a, 0x0));
        v20 = (uint128_t)as_u32(v5 + 0.15f);
        v21 = f32_min_x86(a3->f0x2fc_f32, *(float_u *)(((char *)(v11)) + ((uint64_t)!(*(float_u *)(((char *)(v11)) + 612) > a3->f0x1c4_f32) << 2) + 616));
        local_88 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), 0x3f800000));
        local_98 = u128(0x3f800000, 0x0);
        local_148 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
        sub_14590bf70(local_358, ((struct s_140005a50_0 *)(&local_98)), &local_88, &local_148);
        local_b8 = v_fmuladd32x4(v17, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v19);
        v22 = (uint128_t)as_u32(v5 + 0.2f);
        v23 = v_fmuladd32x4(u128(0xbf19999abf19999a, 0xbf19999abf19999a), *(uint128_u *)local_358, v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v19));
        local_a8 = v23;
        if ((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_b8)), ((uint64_t)(&local_a8)), v6, ((uint64_t)(local_348)), 8, a4, 0) != 0) {
            if ((uint8_t)sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_348)), 8, &local_f8, 1, 1) != 0) {
                return 0;
            }
        }
        v1 = (rbp & 0xffffffffffffff00) | 1;
        if (2.0f > a3->f0x1c4_f32) {
            return v1;
        }
        v24 = *(uint128_t *)a2;
        v25 = v_fsub32x4(*(uint128_t *)v18, v24);
        v26 = v_fmul32x4(v25, v25);
        if (0.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
            return v1;
        }
        v27 = v_fsub32x4(v23, v24);
        local_118 = v23;
        v28 = v_fmul32x4(v27, v27);
        v29 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)) + 0.2f);
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v31 = as_f32(rsqrtss(as_u32(v30)));
        v32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30));
        v33 = (uint32_t)-(int32_t)(1e-6f < v32) & as_u32(f32_min_x86(1.0f, f32_min_x86(1.0f, v32 * 0.5f) / v32));
        v34 = v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fsub32x4(v24, v23), v23), 4, 5, 2, 3);
        local_108 = v34;
        if ((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), v6, ((uint64_t)(local_348)), 8, a4, 0) != 0) {
            if ((uint8_t)sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_348)), 8, &local_f8, 1, 1) != 0) {
                return 0;
            }
        }
        v35 = *(uint128_t *)a2;
        local_138 = v34;
        local_128 = v35;
        if ((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_138)), ((uint64_t)(&local_128)), v6, ((uint64_t)(local_348)), 8, a4, 0) != 0) {
            if ((uint8_t)sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_348)), 8, &local_f8, 1, 1) != 0) {
                v1 = 0;
            }
        }
    }
    return v1;
}

int8_t sub_14590bf70(void *a1, struct s_14590bf70_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint64_t v3;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];

    v1 = *(uint128_t *)a3;
    local_f8 = 0;
    v2 = *(uint128_t *)a4;
    local_108 = v1;
    v3 = sub_140684530(local_e8, &local_f8, &local_108);
    v4 = *(uint128_t *)&local_e8[16];
    v5 = *(uint128_t *)local_e8;
    v6 = *(uint128_t *)&local_e8[32];
    v7 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v9 = a2->f0x0_32;
    v10 = a2->f0x4_32;
    v11 = a2->f0x8_32;
    v12 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    v13 = v_fmul32x4(v2, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
    v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v15 = v_ftosi_rtz32x4(v_fadd32x4(v14, v13));
    v16 = v_sitof32x4(v15);
    v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v2, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
    v20 = v15 & u128(0x100000001, 0x100000001);
    v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_select32x4(v_eq32x4(v20, 0), v19, v21);
    v23 = v_select32x4(v_sub32x4(0, v20), v19, v21);
    v24 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
    v25 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
    v26 = (uint32_t)v24;
    v27 = (uint128_t)as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3)));
    *(uint128_t *)a1 = v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_fsub32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 1, 1, 5, 5)), v5)));
    return v3;
}

int8_t sub_14590c200(struct s_14590c200_0 *a1, struct s_14590c200_1 *a2, struct s_14590c200_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v4, v6, v8, v11, v19, v22, v23;
    uint8_t v2, v16, v17, v36;
    uint32_t v3, v5, v9, v10, v15, v18, v20, v24, v25, v26, v28, v29, v32, v34, v35, v37, v38, v39, v40;
    struct s_14590c200_35 *v7;
    struct s_14590c200_32 *v12;
    void *v13;
    uint128_t v14;
    struct s_14590c200_33 *v21;
    struct s_14590c200_34 *v27;
    bool v30, v31;
    uint8_t v33;
    uint8_t local_231;
    uint8_t local_230;
    uint8_t local_22f;
    uint8_t local_22e;
    uint8_t local_22d;
    uint8_t local_22c[4];
    uint8_t local_228[137];
    uint8_t local_198[28];
    uint8_t local_160[258];

    v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a5;
        v4 = sub_14590ca60(a2, a3);
        local_231 = v4;
        sub_14590cfc0(((struct s_14590d2c0_0 *)(local_198)), a2, (uint8_t)v4, a3);
        local_230 = (uint8_t)sub_14590d380(a2, a3);
        local_22d = 0;
        local_22e = 0;
        local_22f = 0;
        sub_14590d7a0(a3, &local_22d, &local_22e, &local_22f);
        *(uint16_u *)local_160 = 0;
        *(uint8_t *)&local_160[2] = 1;
        *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_160[72] = 0;
        *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_160[112] = 0;
        *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_160, 0, a2);
        v5 = a3->f0x328_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = 0;
            } else {
                v9 = v7->f0x30_32;
                v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
            }
        } else {
            v8 = 0;
        }
        sub_144ed0120(local_160, 1, ((void *)(v8)));
        sub_14590c7d0(((struct s_14034fa30_0 *)(local_160)), a3);
        v11 = a7;
        *(v256_u *)local_228 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_228[32] = 0;
        *(uint32_u *)&local_228[40] = 1;
        *(uint8_t *)&local_228[44] = *(uint8_t *)&local_228[44] & 0xfe;
        *(uint128_u *)&local_228[68] = 0;
        *(uint64_u *)&local_228[84] = 0xbf8000004479c000;
        *(uint32_u *)&local_228[92] = 0xbf800000;
        *(uint128_t *)&local_228[96] = 0;
        *(uint64_u *)&local_228[112] = 0xffffffffffffffff;
        *(uint64_u *)&local_228[120] = 0;
        *(ptr_u *)&local_228[48] = a2;
        *(uint64_u *)&local_228[128] = v11;
        *(ptr_u *)&local_228[56] = a3;
        v12 = (struct s_14590c200_32 *)sub_144e63d10(a2->f0x9c_32);
        v13 = (void *)(v1 + 5264);
        *(uint8_t *)&local_228[136] = v12->f0x234_8 & 0x40;
        *(uint32_u *)&local_228[64] = v3;
        v14 = sub_144e2d5a0(((struct s_140341340_1 *)(v13)), a2, local_22c, 2, 0);
        v15 = *(uint32_u *)&local_198[24];
        v16 = *(uint8_t *)&local_198[16];
        *(uint32_u *)&local_228[76] = v14;
        v17 = local_231;
        *(uint32_u *)&local_228[96] = v15;
        v18 = a6;
        *(uint8_t *)&local_228[136] = (local_22f << 2) | ((local_22e << 1) | ((*(uint8_t *)&local_228[136] & 0xf0) | (uint8_t)(v17 == 0 ? (uint32_t)((v16 << 3) & 8) : 8) | local_22d));
        *(uint32_u *)&local_228[116] = v18;
        v19 = sub_14590c7e0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, a3->f0x1c4_32);
        *(uint32_u *)&local_228[120] = v19;
        *(uint32_u *)&local_228[124] = (uint32_t)sub_14590ccc0(a2, (uint32_t)v19, a3, (uint8_t)((*(uint32_u *)a4 >> 23) & 1));
        sub_141015ba0(((struct s_140a7ba40_1 *)(local_160)), local_228);
        v20 = local_230;
        v21 = (struct s_14590c200_33 *)a7;
        *(uint32_u *)&local_228[100] = (v20 << 15) | (*(uint32_u *)a4 & 0xffff7fff);
        if (__builtin_expect(!!(v21 != NULL), 0)) {
            *(uint32_u *)&local_228[88] = v21->f0x58_32;
            *(uint32_u *)&local_228[92] = v21->f0x60_32;
        }
        v22 = sub_141c1da90(((struct s_141c1da90_0 *)(a1)), ((struct s_140a7ba40_1 *)(local_160)), __noarg, __noarg);
        v23 = sub_14590c830(a2, ((struct s_1418ee5d0_33 *)(a3)), (uint32_t)v22);
        v24 = *(uint32_u *)a4;
        if (a1->f0x368_32 != v24) {
            a1->f0x368_32 = v24;
        }
        a1->f0x124_32 = *(uint32_u *)&local_228[72];
        a1->f0xc4_32 = *(uint32_u *)&local_228[68];
        a1->f0xa8_32 = *(uint32_u *)&local_228[76];
        a1->f0xe4_32 = *(uint32_u *)&local_228[80];
        a1->f0x164_32 = v15;
        if (__builtin_expect(!!((uint32_t)v22 != a1->f0x40_32), 0)) {
            a1->f0x40_32 = v22;
        }
        if ((uint32_t)v23 != a1->f0x58_32) {
            a1->f0x58_32 = v23;
        }
        v25 = *(uint32_u *)&local_228[120];
        if (v25 != a1->f0x70_32) {
            a1->f0x70_32 = v25;
        }
        v26 = *(uint32_u *)&local_228[124];
        if (v26 != a1->f0x88_32) {
            a1->f0x88_32 = v26;
        }
        v27 = (struct s_14590c200_34 *)sub_1450bd950(a2->f0x9c_32);
        if (__builtin_expect(!!(v27 != NULL), 0)) {
            v28 = v27->f0x2094_32;
            if (v28 > 1) {
                v27 = (struct s_14590c200_34 *)(uint64_t)v28;
            } else {
                a1->f0x374_32 = v28;
                v27 = (struct s_14590c200_34 *)(uint64_t)v28;
            }
        }
        v29 = a1->f0x350_32;
        v30 = (uint32_t)v22 != -1;
        v2 = v30;
        v31 = (uint32_t)v23 == 0;
        if (__builtin_expect(!!((uint8_t)v31 != (uint8_t)((v29 & 4) >> 2)), 0)) {
            v32 = (v29 & 0xfffffffb) + ((uint64_t)v31 << 2);
            a1->f0x350_32 = v32;
        } else {
            v32 = v29;
        }
        v33 = *(uint8_t *)&local_228[136];
        v34 = (uint32_t)(uint8_t)v33 & 0x40;
        if (__builtin_expect(!!((uint8_t)(v34 >> 6) != (uint8_t)((v32 & 8) >> 3)), 0)) {
            v35 = (v32 & 0xfffffff7) | (v34 >> 3);
            a1->f0x350_32 = v35;
            v32 = v35;
        }
        v36 = local_231;
        if (__builtin_expect(!!(v36 != ((uint8_t)v32 & 1)), 0)) {
            v37 = ((uint32_t)(v36 ^ (uint8_t)v32) & 1) ^ v32;
            a1->f0x350_32 = v37;
            v32 = v37;
        }
        if ((uint8_t)((v32 & 2) >> 1) != (v16 & 1)) {
            v32 = (v32 & 0xfffffffd) + ((uint64_t)((uint32_t)v16 & 1) << 1);
            a1->f0x350_32 = v32;
        }
        v38 = a3->f0x484_32 & 0x10;
        if ((uint8_t)(v38 >> 4) != (uint8_t)((v32 & 0x20) >> 5)) {
            v32 = (v32 & 0xffffffdf) + ((uint64_t)v38 << 1);
            a1->f0x350_32 = v32;
        }
        if (__builtin_expect(!!((uint8_t)(v33 < 0) != (uint8_t)((v32 & 0x40) >> 6)), 0)) {
            v39 = (v32 & 0xffffffbf) | (((uint32_t)(uint8_t)v33 >> 1) & 0xffffffc0);
            a1->f0x350_32 = v39;
            v32 = v39;
        }
        if (local_230 != (uint8_t)((int8_t)v32 < 0)) {
            v40 = (v32 & 0xffffff7f) | (v20 << 7);
            a1->f0x350_32 = v40;
            v32 = v40;
        }
        if ((uint8_t)v30 != (uint8_t)((v32 >> 8) & 1)) {
            a1->f0x350_32 = (v32 & 0xfffffeff) | ((uint32_t)v30 << 8);
        }
    }
    return v2;
}

void sub_14590c7d0(struct s_14590c7d0_0 *a1, void *a2)
{
    a1->f0x68_64 = (uint64_t)a2;
    return;
}

int32_t sub_14590c7e0(struct s_14038d8d0_0 *a1, uint32_t a2, float a3)
{
    float v1;

    v1 = as_f32((uint32_t)sub_140ab8580(a1, a2));
    return sub_141c1d770(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(0x3f800000, as_u32(1.0f / v1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) * a3);
}

int32_t sub_14590c830(struct s_14590c830_0 *a1, struct s_14590c830_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v8, v13, v18, v19, v20;
    struct s_14590c830_32 *v3;
    struct s_14590c830_33 *v4;
    struct s_14590c830_37 *v5;
    struct s_14590c830_38 *v6;
    struct s_14590c830_39 *v7;
    uint8_t v9, v10, v11, v14, v15, v16;
    struct s_14590c830_34 *v12;
    struct s_14094d8d0_0 *v17;
    float v21;
    uint8_t local_91;
    uint8_t local_90[48];
    uint8_t local_60[48];

    v1 = sub_141c1d7c0(((struct class_1462e6510 *)(a1)));
    v2 = a1->f0x9c_32;
    v3 = (struct s_14590c830_32 *)sub_1450e1520(v2);
    if (((a3 == 6) & (uint8_t)v1) != 0) {
        return 2;
    }
    if (v3 == NULL) {
        return 2;
    }
    v4 = (struct s_14590c830_33 *)v3->f0x88_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_14590c830_37 *)v4->f0x20_64;
        if (v5 != NULL) {
            v6 = (struct s_14590c830_38 *)v5->f0x28_64;
            if (v6 != NULL) {
                v7 = (struct s_14590c830_39 *)v6->f0x10_64;
                v8 = v7->f0x350_32;
                if ((int16_t)v8 >= 0 && (v8 >> 21) & 1 && (v7->f0x34c_32 & 0x20000000) == 0) {
                    return 1;
                }
            }
        }
    }
    local_91 = 0;
    sub_140913820(v2, &local_91);
    v9 = local_91;
    v10 = v9 >> 1;
    v11 = v10;
    v12 = (struct s_14590c830_34 *)sub_144eda820(v2);
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = v12->f0x10_32 & 0x40;
        v14 = v13 >> 6;
        v11 = v10 ^ (uint8_t)(v13 >> 6);
    } else {
        v14 = 0;
    }
    v15 = v9 ^ v14;
    v16 = v15;
    v17 = (struct s_14094d8d0_0 *)sub_144f3e9a0(v2, 0, 0xffffffff);
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v16 = v15 | ((uint8_t)sub_14094d8d0(v17, 13) != 0);
        v11 = v11 | ((uint8_t)sub_14094d8d0(v17, 7) != 0);
    }
    if ((v16 & 1) == 0) {
        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_90)), a1);
        sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_90)), ((uint64_t)(local_60)), 0xe4b1cf68, 1, 1);
        v18 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_60))))) + 8);
        v16 = sub_144de7c70(v18) != 0;
    }
    if ((v11 & 1) == 0) {
        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_90)), a1);
        sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_90)), ((uint64_t)(local_60)), 0xc9843c43, 1, 1);
        v19 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_60))))) + 8);
        v11 = sub_144de7c70(v19) != 0;
    }
    if ((v16 & 1) != 0) {
        if ((v11 & 1) == 0) {
            v20 = 0;
        } else {
            v20 = v14;
        }
    } else if ((v11 & 1) != 0) {
        v20 = 1;
    } else {
        v21 = a2->f0x300_f32;
        v20 = !(v21 > 15.0f) ? (uint32_t)!(-15.0f > v21) << 1 : 1;
    }
    return v20;
}

int32_t sub_14590ca60(struct s_141b241e0_0 *a1, struct s_14590ca60_1 *a2)
{
    uint32_t v1, v5, v6, v7, v10, v11, v18, v20;
    uint64_t v2, v4, v13;
    struct s_14590ca60_32 *v3;
    uint128_t v8, v12, v14, v15, v16, v17, v19;
    struct s_14590ca60_33 *v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_141c1d830(a2->f0x204_32, a2->f0x2c4_32) == 0), 1)) {
        return 0;
    }
    v1 = a2->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 1)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            local_88 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v4 = v1;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                local_88 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                v4 = v1;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                    v4 = v1;
                } else if (v3->f0x0_64 == 0) {
                    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                    v4 = v1;
                } else {
                    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_141b40fc0(v1, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_88)), &local_78);
                    v7 = a2->f0x328_32;
                    v2 = v7 & 0x1ffff;
                    v4 = v7;
                }
            }
        }
    } else {
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v4 = v1;
    }
    v8 = local_88;
    if ((uint32_t)v2 != 0x1ffff) {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v4 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            local_88 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        } else {
            v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
            if (((v10 >> 17) & 0x3ff) != (uint32_t)v4 >> 22) {
                local_88 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            } else {
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) {
                    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                } else if (v9->f0x0_64 == 0) {
                    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                } else {
                    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    sub_1417b1710(v4, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_88)), &local_78);
                }
            }
        }
    } else {
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    }
    v12 = a2->f0x204_32;
    v13 = *(uint128_u *)&g_149aa3960;
    v14 = v_fneg32x4(v8);
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 0, 0, 0, 0), local_88);
    v16 = v_fadd32x4(v_shuffle32x4(v15, (uint128_t)*(uint32_u *)&g_149aa3978, -1, -1, 4, -1), v15);
    v17 = *(uint32_u *)&g_149aa395c;
    local_78 = v16;
    local_58 = v_fmuladd32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16);
    if ((uint8_t)sub_141b241e0(a1, &local_58, 0, ((uint64_t)(&local_78)), (uint32_t)(v13 >> 32)) != 0) {
        v18 = *(uint32_u *)&g_149aa3968;
        v19 = (uint32_t)v13;
        v20 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        local_68 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v8, v16);
        if ((uint8_t)sub_141b241e0(a1, &local_68, (__clobbered_r8 & 0xffffffffffffff00) | 1, ((uint64_t)(&local_78)), v18) != 0) {
            return v20;
        }
    }
    return 0;
}

int32_t sub_14590ccc0(struct s_14590ccc0_0 *a1, uint32_t a2, struct s_14590ccc0_2 *a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v8, v11, v12;
    uint64_t v3, v9;
    struct s_144e40a00_0 *v5;
    void *v6;
    float v7, v15, v16, v17;
    struct s_14590ccc0_32 *v10;
    uint128_t v13, v14, v19;
    bool v18;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    if (a4 != 0) {
        v1 = 1;
    } else {
        v2 = a1->f0x9c_32;
        v3 = ((uint64_t)(sub_144d9f7c0(v2)));
        if (v3 == 0) {
            v4 = v2;
        } else {
            if (__builtin_expect(!!((uint32_t)sub_1415b8ee0(sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(((void *)(v3))))), a1, &local_b8, 0, 0), 0) == 3), 0)) {
                return 2;
            }
            v4 = a1->f0x9c_32;
        }
        v5 = (struct s_144e40a00_0 *)sub_144e63d10(v4);
        if (v5 == NULL) {
            local_d8 = 0;
        } else {
            sub_144e40a00(v5, &local_d8);
        }
        v6 = ((char *)((void *)a1)) + 112;
        local_98 = *(uint128_t *)v6;
        sub_144dc3790(&local_98, local_68);
        local_78 = local_d8;
        sub_141c1d860(local_c8, a3, &local_78, local_68);
        v7 = *(float_u *)local_c8;
        if (__builtin_expect(!!(0.0f >= v7), 0)) {
            v1 = 2;
        } else {
            v8 = a3->f0x328_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
                v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                        local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                    } else {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) != v12) {
                            local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                        } else if (v10->f0x0_64 == 0) {
                            local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                        } else {
                            local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                            sub_1417b1710(v8, a3->f0x330_64, ((struct s_140005a50_0 *)(&local_e8)), &local_b8);
                        }
                    }
                }
            } else {
                local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            }
            local_a8 = *(uint128_t *)v6;
            sub_144dc3790(&local_a8, &local_88);
            v13 = v_fsub32x4(local_e8, local_88);
            v14 = v_fmul32x4(v13, v13);
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15;
            v18 = 1.1754944e-38f <= v15;
            v19 = sub_14590cf50(v7, a2);
            v1 = 2 - (uint32_t)!(as_f32(*(uint32_u *)&g_149aa330c ^ 0x80000000) >= f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)v18 & as_u32(v17)) - as_f32((uint32_t)v19)) * -9.8f / v7 + *(float_u *)&local_c8[4]);
        }
    }
    return v1;
}

float sub_14590cf50(float a1, uint32_t a2)
{
    float v1, v3;
    uint128_t v2, v4;

    v1 = *(float_u *)&g_149aa3320;
    v2 = a2 == 4;
    v3 = (a1 - v1) / (*(float_u *)&g_149aa3324 - v1);
    v4 = v_select32x4(v_shl32x4(v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_149aa3300, (uint128_t)*(uint64_u *)&g_149aa32f8);
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) - as_f32((uint32_t)v4), as_f32((uint32_t)v4));
}

void sub_14590cfc0(struct s_14590d2c0_0 *a1, struct s_14590f100_1 *a2, uint8_t a3, struct s_14590cfc0_3 *a4)
{
    uint32_t v1, v4, v5, v7, v10, v11, v12, v15, v16, v21, v23;
    uint64_t v2, v8, v13;
    struct s_14590cfc0_34 *v3;
    uint128_t v6, v17, v18, v19, v20, v22;
    struct s_14590cfc0_33 *v9;
    struct s_14590cfc0_32 *v14;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    if (__builtin_expect(!!((a4->f0x482_8 & 2) != 0), 0)) {
        v1 = a4->f0x328_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                        *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                        sub_141b40fc0(v1, a4->f0x330_64, ((struct s_140005a50_0 *)(local_b8)), local_68);
                        goto L_b20;
                    }
                }
            }
        }
        *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)a4)) + 64);
    L_b20:
        v6 = *(uint128_u *)local_b8 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v7 = a4->f0x328_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
            v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                local_c8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
                    local_c8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                } else {
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) != v11) {
                        local_c8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                    } else {
                        if (v9->f0x0_64 != 0) {
                            *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                            sub_141b40fc0(v7, a4->f0x330_64, ((struct s_140005a50_0 *)(&local_c8)), local_68);
                            v6 = local_c8;
                            goto L_b4;
                        }
                        local_c8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
                    }
                }
            }
        } else {
            local_c8 = *(uint128_t *)(((char *)((void *)a4)) + 368);
        }
        v6 = local_c8;
    }
L_b4:
    local_78 = v6;
    sub_1452445a0(local_b8, &local_78);
    v12 = a4->f0x328_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            local_d8 = *(uint128_t *)(((char *)((void *)a4)) + 48);
        } else {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
                local_d8 = *(uint128_t *)(((char *)((void *)a4)) + 48);
            } else {
                v16 = v14->f0x30_32;
                if ((v15 & v16) != v16) {
                    local_d8 = *(uint128_t *)(((char *)((void *)a4)) + 48);
                } else if (v14->f0x0_64 == 0) {
                    local_d8 = *(uint128_t *)(((char *)((void *)a4)) + 48);
                } else {
                    *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)a4)) + 96);
                    sub_1417b1710(v12, a4->f0x330_64, ((struct s_140005a50_0 *)(&local_d8)), local_68);
                }
            }
        }
    } else {
        local_d8 = *(uint128_t *)(((char *)((void *)a4)) + 48);
    }
    v17 = a4->f0x204_32;
    v18 = *(uint128_t *)&local_b8[16];
    v19 = *(uint32_u *)&g_149aa3978;
    v20 = *(uint128_t *)&local_b8[32];
    v21 = a4->f0x204_32;
    v22 = v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 0, 0, 0, 0), local_d8);
    *(uint128_t *)local_68 = *(uint128_t *)local_b8;
    *(uint128_t *)&local_68[16] = v18;
    *(uint128_t *)&local_68[32] = v20;
    *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), u128(0x3f800000, 0x0), v22);
    v23 = a4->f0x2c4_32;
    local_88 = v22;
    sub_14590d2c0(a1, a2, a3, 1, v21, v23, ((uint64_t)(local_68)), ((uint64_t)(&local_88)));
    return;
}

void sub_14590d2c0(struct s_14590d2c0_0 *a1, struct s_14590f100_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1;
    void *v2;
    v256_t v3, v4;
    uint8_t local_98[96];

    v1 = *(uint128_t *)a8;
    if (__builtin_expect(!!((uint8_t)sub_141c1d830(a5, a6) == 0), 0)) {
        *(uint128_t *)a1 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 20) = 0;
        a1->f0x10_8 = a1->f0x10_8 & 0xfc;
    } else {
        v2 = (void *)a7;
        v3 = *(v256_u *)v2;
        v4 = *(v256_u *)(((char *)(v2)) + 32);
        *(uint8_t *)local_98 = (a3 << 2) | a4 | 2;
        *(uint32_u *)&local_98[4] = 2;
        *(v256_u *)&local_98[16] = v3;
        *(v256_u *)&local_98[48] = v4;
        *(uint128_t *)&local_98[80] = v1;
        sub_14590f100(a1, a2, ((struct s_14590f100_2 *)(local_98)));
    }
    return;
}

int8_t sub_14590d380(struct s_14590d380_0 *a1, struct s_14590d380_1 *a2)
{
    void *v1, *v4, *v6, *v7;
    float v2, v23;
    struct s_14590d380_35 *v3;
    v256_t v5;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v21, v26, v29, v30;
    uint8_t v22;
    struct s_14590d380_32 *v24;
    struct s_14590d380_33 *v25;
    uint64_t v27, v31;
    struct s_14590d380_34 *v28;
    uint8_t local_138[16];
    uint32_t local_10c;
    uint8_t local_108[16];
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[64];
    uint128_t local_88;
    uint8_t local_78[16];

    if (__builtin_expect(!!((uint8_t)sub_144e2c670(0x4c85aff4) == 0), 1)) {
        return 0;
    }
    local_f0 = 0;
    if ((uint8_t)sub_141c1f800(a2, ((struct s_140001440_34 *)(&local_f0))) != 0) {
        if (a2->f0x224_f32 > 0.5f) {
            return 0;
        }
        local_10c = 0;
        sub_145362750(local_108);
        v1 = ((char *)((void *)a2)) + 224;
        *(uint128_t *)local_c8 = *(uint128_t *)v1;
        sub_1417b1710(a2->f0x328_32, a2->f0x330_64, ((struct s_140005a50_0 *)(local_78)), local_c8);
        *(uint128_u *)local_138 = 0;
        if ((uint32_t)sub_144f413e0(local_78, &local_10c, 1, 0, *(uint64_u *)local_138, __unset(stack_30), 1, ((uint64_t)(local_108)), 0) != 0) {
            v2 = as_f32(local_10c);
            *(uint128_t *)local_c8 = *(uint128_t *)v1;
            sub_1417b1710(a2->f0x328_32, a2->f0x330_64, ((struct s_140005a50_0 *)(local_108)), local_c8);
            if (v2 > *(float_u *)&local_108[8]) {
                return 1;
            }
        }
        v3 = (struct s_14590d380_35 *)local_f0;
        if (v3 == NULL) {
            return 0;
        }
        if ((uint8_t)(v3->f0xfa_8 - 9) >= 3) {
            if ((uint8_t)sub_144dd09f0(v3->f0x9c_32) == 0) {
                return 0;
            }
        }
        v4 = ((char *)((void *)v3)) + 64;
        v5 = *(v256_u *)v4;
        v6 = ((char *)((void *)v3)) + 80;
        *(v256_u *)&local_c8[16] = *(v256_u *)v6;
        *(v256_u *)local_c8 = v5;
        v7 = ((char *)((void *)v3)) + 112;
        v8 = *(uint128_t *)v7;
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_c8[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v8);
        sub_1412b75c0(v3, local_c8, local_108, local_d8, 0);
        v10 = *(uint128_t *)local_d8;
        v11 = *(uint128_t *)local_108;
        *(uint128_t *)local_c8 = *(uint128_t *)v1;
        sub_1417b1710(a2->f0x328_32, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_88)), local_c8);
        v12 = *(uint128_t *)v7;
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v13, v13, 1, 3), v_fneg32x4(v12)), local_88);
        v15 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)v4), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)v6), 0, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)(((char *)((void *)v3)) + 96)), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
        v21 = movemask32x4(v_fcmp_ole32x4(v11, v20) & v_fcmp_ole32x4(v20, v10));
        v22 = ~(uint8_t)v21;
        if (__builtin_expect(!!((v22 & 7) != 0), 0)) {
            return 1;
        }
    } else {
        v23 = a2->f0x2a4_f32;
        if (v23 == 0.0f) {
            return 0;
        }
        v24 = (struct s_14590d380_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v24 == NULL || (v24->f0xb79_8 & 8) == 0) {
            return 0;
        }
        v25 = (struct s_14590d380_33 *)sub_1450021b0(v24->f0x688_64);
        if (v25 == NULL) {
            return 0;
        }
        if (v25->f0x30_8 != 2) {
            return 0;
        }
        if ((uint8_t)sub_14510e7b0(v25->f0x9c_32) == 0) {
            return 0;
        }
        *(uint32_u *)local_d8 = 0;
        sub_145362750(local_108);
        v26 = a2->f0x328_32;
        v27 = (uint64_t)v26 & 0x1ffff;
        if (v27 == 0x1ffff) {
            local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 272);
        } else {
            v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
            if (v28 == NULL) {
                local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 272);
            } else {
                v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                if (((v29 >> 17) & 0x3ff) != v26 >> 22) {
                    local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 272);
                } else {
                    v30 = v28->f0x30_32;
                    if ((v29 & v30) != v30) {
                        local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 272);
                    } else if (v28->f0x0_64 == 0) {
                        local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 272);
                    } else {
                        *(uint128_t *)local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 272);
                        sub_1417b1710(v26, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_e8)), local_c8);
                    }
                }
            }
        }
        *(uint128_u *)local_138 = 0;
        v31 = sub_144f413e0(&local_e8, local_d8, 1, 0, *(uint64_u *)local_138, __unset(stack_30), 1, ((uint64_t)(local_108)), 0);
        if ((uint32_t)v31 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_14590d7a0(struct s_14590d7a0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v4, v5, v16, v23, v24, v26, v29, v30;
    uint64_t v2, v7, v20, v22;
    struct s_14590d7a0_32 *v3;
    void *v6, *v8, *v27;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v25, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    struct s_14590d7a0_33 *v21;
    struct s_14590d7a0_35 *v28;
    uint64_t local_170;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_140[40];
    uint8_t local_108[12];
    uint128_t local_f8;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_140))->ctor_121();
    for (;;) {
        v8 = ((char *)(v6)) + v7;
        if ((uint8_t)sub_144e681a0(*(uint32_u *)(((char *)(v8)) + 156), ((struct s_144e68240_1 *)(local_140))) == 0) {
            return;
        }
        sub_1432eb2c0(((void *)(*(uint64_u *)&local_140[32])), local_108);
        ((void (*)(FD_ANYARGS))sub_1432eb2e0)(*(uint64_u *)&local_140[32],   &v9);
        ((void (*)(FD_ANYARGS))sub_1432eb300)(*(uint64_u *)&local_140[32],   &v10);
        ((void (*)(FD_ANYARGS))sub_1432eb320)(*(uint64_u *)&local_140[32],   &v11);
        v12 = *(uint128_t *)(((char *)(v8)) + 64);
        v13 = *(uint128_t *)(((char *)(v8)) + 80);
        v14 = *(uint128_t *)(((char *)(v8)) + 96);
        v15 = *(uint128_t *)(((char *)(v8)) + 112);
        v16 = a1->f0x328_32;
        v17 = *(uint32_u *)local_108;
        v18 = *(uint32_u *)&local_108[4];
        v19 = *(uint32_u *)&local_108[8];
        v20 = (uint64_t)v16 & 0x1ffff;
        if (__builtin_expect(!!(v20 != 0x1ffff), 0)) {
            v21 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v21 == NULL) {
                local_158 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                v22 = v16;
            } else {
                v23 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                if (((v23 >> 17) & 0x3ff) != v16 >> 22) {
                    local_158 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                    v22 = v16;
                } else {
                    v24 = v21->f0x30_32;
                    if ((v23 & v24) != v24) {
                        local_158 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                        v22 = v16;
                    } else if (v21->f0x0_64 == 0) {
                        local_158 = *(uint128_t *)(((char *)((void *)a1)) + 48);
                        v22 = v16;
                    } else {
                        v25 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                        local_170 = (uint64_t)a1;
                        local_f8 = v25;
                        sub_1417b1710(v16, a1->f0x330_64, ((struct s_140005a50_0 *)(&local_158)), &local_f8);
                        v26 = *(uint32_u *)(local_170 + 808);
                        v20 = v26 & 0x1ffff;
                        v22 = v26;
                    }
                }
            }
        } else {
            local_158 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v22 = v16;
        }
        v27 = ((char *)((void *)a1)) + 368;
        if ((uint32_t)v20 != 0x1ffff) {
            v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v22 >> 17) & 0x1f) << 3))));
            if (v28 == NULL) {
                *(uint128_t *)local_168 = *(uint128_t *)v27;
            } else {
                v29 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)(uint32_t)v20 << 2));
                if (((v29 >> 17) & 0x3ff) != (uint32_t)v22 >> 22) {
                    *(uint128_t *)local_168 = *(uint128_t *)v27;
                } else {
                    v30 = v28->f0x30_32;
                    if ((v29 & v30) != v30) {
                        *(uint128_t *)local_168 = *(uint128_t *)v27;
                    } else if (v28->f0x0_64 == 0) {
                        *(uint128_t *)local_168 = *(uint128_t *)v27;
                    } else {
                        local_f8 = *(uint128_t *)v27;
                        sub_141b40fc0(v22, a1->f0x330_64, ((struct s_140005a50_0 *)(local_168)), &local_f8);
                    }
                }
            }
        } else {
            *(uint128_t *)local_168 = *(uint128_t *)v27;
        }
        v31 = local_158;
        v32 = *(uint64_u *)local_168;
        v33 = a1->f0x224_32;
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v35 = v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, 2, 3), v11, 0, 1, 4, 3);
        v36 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 1, 6, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v37 = v_fmuladd32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v15))));
        v38 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
        v39 = v_fsub32x4(v31, v37);
        v40 = v_shuffle32x4(v_fmul32x4(v12, v39), 0, 0, 1, 2, 7);
        v41 = v_shuffle32x4(v_fmul32x4(v13, v39), 0, 0, 1, 2, 7);
        v42 = v_shuffle32x4(v_fmul32x4(v14, v39), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v45, v36)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v38, v45)) & 7) == 0) break;
        v46 = v_fsub32x4(v_shuffle32x4(v31, v_fmuladd32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v31), 4, 5, 2, 3), v37);
        v47 = v_shuffle32x4(v_fmul32x4(v12, v46), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v13, v46), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v_fmul32x4(v14, v46), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v52, v36)) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v38, v52)) & 7) == 0) break;
        }
    }
    *(uint8_t *)a2 = (uint8_t)sub_1432eb340(((void *)(*(uint64_u *)&local_140[32])));
    *(uint8_t *)a3 = (uint8_t)sub_1432eb360(((void *)(*(uint64_u *)&local_140[32])));
    *(uint8_t *)a4 = (uint8_t)sub_1432eb380(((void *)(*(uint64_u *)&local_140[32])));
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_121()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x88b9840f;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 116;
    return this;
}

int32_t sub_14590dc70(struct s_1452c44c0_0 *a1)
{
    return sub_140da6720(a1, 0x648d8f64);
}

uint64_t sub_14590dc80(uint64_t a1, struct s_141c1f950_1 *a2)
{
    return sub_141c1f890(a1, a2);
}

float sub_14590dc90(struct s_14590dc90_0 *a1, struct s_141c1f800_0 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else if ((uint8_t)sub_14590dcd0(a2) != 0) {
        v1 = a1->f0x50_32;
    } else {
        v1 = a1->f0x4c_32;
    }
    return as_f32(v1);
}

int8_t sub_14590dcd0(struct s_141c1f800_0 *a1)
{
    uint8_t local_8[8];

    return sub_141c1f800(a1, ((struct s_140001440_34 *)(local_8)));
}

float sub_14590dcf0(struct s_14590dcf0_0 *a1)
{
    uint128_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144e2c670(0xdc84c1e5) == 0), 0)) {
        ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a1,   &v1);
        v2 = as_u32((-0.89f / as_f32((uint32_t)sub_140ab8580(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32)) + 1.0f) * as_f32((uint32_t)v1));
    } else {
        v2 = 0;
    }
    return as_f32(v2);
}

float sub_14590dd60(uint32_t a1, struct s_14590dd60_1 *a2, uint128_t a3)
{
    struct s_14590dd60_32 *v1;
    struct s_14590dd60_33 *v2;

    if (a2 == NULL) {
        return sub_14590ddf0(a1, &g_149aa32d4);
    }
    v1 = (struct s_14590dd60_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return sub_14590ddf0(a1, &g_149aa32d4);
    }
    v2 = (struct s_14590dd60_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x668_64)), 437);
    if (__builtin_expect(!!(v2 != NULL && v2->f0x660_32 != 3 && (v2->f0x2f0_8 & 0x20) == 0), 0)) {
        return sub_1440de110(a1, v2->f0x5f8_32, a3);
    }
    return sub_14590ddf0(a1, &g_149aa32d4);
}

float sub_14590ddf0(uint32_t a1, void *a2)
{
    if (__builtin_expect(!!(a1 == 1), 0)) {
        return *(float_u *)a2;
    }
    if (__builtin_expect(!!(a1 == 3), 0)) {
        a2 = ((char *)(a2)) + 8;
    } else if (a1 == 2) {
        a2 = ((char *)(a2)) + 4;
    } else {
        a2 = ((char *)(a2)) + 12;
    }
    return *(float_u *)a2;
}

int32_t sub_14590de20(struct s_14590de20_0 *a1, struct s_14590de20_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v3, v4, v5, v17;
    void *v2;
    uint64_t v6, v7, v12, v18;
    float v8, v9;
    uint128_t v10;
    int32_t v11, v13;
    uint8_t v14, v15, v16;
    uint8_t local_9c[4];
    uint8_t local_98[16];

    v1 = a1->f0x9c_32;
    if (sub_144d9f7c0(v1) == 0) {
        return 0;
    }
    v2 = (void *)a7;
    if (*(uint32_u *)v2 == 0) {
        sub_1442cd220(a1, v2);
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = a6;
    v5 = a5;
    v6 = a9;
    v7 = a8;
    v8 = as_f32((uint32_t)sub_140ab8580(((struct class_1463e5de0 *)(a1->f0x20_64)), v3));
    v9 = as_f32((uint32_t)a4) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), insert128(0x3f800000, as_u32(1.0f / v8), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    sub_14590e080(((struct s_14045dc30_0 *)(local_98)), a1->f0x9c_32);
    v10 = sub_144e2d5a0(((struct s_140341340_1 *)(local_98)), a1, local_9c, 2, 0);
    v11 = *(uint32_u *)v2;
    if (__builtin_expect(!!(v11 > 2), 0)) {
        v12 = (uint32_t)sub_14590e110(((struct s_14590e110_0 *)(((char *)((void *)a2)) + 64)), v10, a3, v9, v5, v4, v7, v6);
        v13 = *(uint32_u *)v2;
    } else {
        v13 = v11;
        v12 = 0;
    }
    v14 = a2->f0x2c_8;
    v15 = v14;
    v16 = v14 != 0 ? (uint32_t)(v13 < 2) : (uint32_t)(v13 != 2);
    if (__builtin_expect(!!((uint8_t)v12 == 0 && v16 == 0), 0)) {
        if ((uint8_t)sub_14590e110(((struct s_14590e110_0 *)(((char *)((void *)a2)) + 88)), v10, a3, v9, v5, v4, v7, v6) != 0) {
            v17 = 2;
            *(uint32_u *)v2 = v17;
            return (v12 & 0xffffffffffffff00) | 1;
        }
        v13 = *(uint32_u *)v2;
        v15 = a2->f0x2c_8;
    }
    if ((((uint8_t)((v15 & 1) != 0 ? (uint32_t)(v13 < 1) : (uint32_t)(v13 != 1)) | (uint8_t)v12) & 1) != 0) {
        return v12;
    }
    ((void (*)(FD_ANYARGS))sub_1413539f0)(((char *)((void *)a2)) + 112, a3, v9, v5, v4, 0x3f800000, v7, v6,   &v18);
    if ((uint8_t)v18 != 0) {
        v17 = 1;
        *(uint32_u *)v2 = v17;
        return (v12 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_14590e080(struct s_14590e080_0 *a1, uint32_t a2)
{
    struct s_144e40a00_0 *v1;
    uint32_t v2;
    uint128_t v3, v4;
    float v5, v6;
    uint128_t local_28;

    v1 = (struct s_144e40a00_0 *)sub_144e63d10(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_144e40a00(v1, &local_28);
        v3 = local_28;
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    }
    a1->f0x0_32 = v2;
    a1->f0xc_32 = 5;
    a1->f0x4_64 = 0x23f000000;
    return;
}

uint64_t sub_14590e110(struct s_14590e110_0 *a1, float a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v6, v7, v8;
    uint32_t v3, v4;
    float v5;

    v1 = a7;
    v2 = a8;
    v3 = a5;
    v4 = a6;
    if (a1 == NULL) {
        return 0;
    }
    v5 = a1->f0x0_f32;
    if (v5 != -1.0f && v5 >= a2) {
        return 0;
    }
    if (a1->f0xc_32 != 0) {
        v6 = 0;
        v7 = 0;
        for (;;) {
            ((void (*)(FD_ANYARGS))sub_1413539f0)(a1->f0x10_64 + v6, a3, a4, v3, v4, a1->f0x4_32, v1, v2,   &v8);
            if ((uint8_t)v8 != 0) {
                return v8;
            }
            v7 = v7 + 1;
            if (v7 >= a1->f0xc_32) {
                return v8;
            }
            v6 = v6 + 40;
        }
    }
    return 0;
}

void sub_14590e210(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_149aa398c;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 92;
    v3 = 0;
    do {
        v4 = ((char *)(a1)) + v3;
        v5 = ((char *)(v4)) + 72;
        if (*(uint32_u *)v5 != -1 && ((uint16_t)((uint32_t)1 << (*(uint8_t *)(((char *)(v4)) + 76) & 0x1f)) & a2) != 0) {
            *(uint32_u *)(((char *)(v4)) + 68) = 0;
            *(uint64_u *)v5 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)(v5)) + 8) = 0;
            *(uint32_u *)(((char *)(v4)) + 88) = 0;
        }
        v3 = v3 + 92;
    } while (v2 != v3);
    return;
}

int8_t sub_14590e270(struct s_14590e270_0 *a1, struct s_14590e270_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v2, v3, v4, v6, v9, v10, v11, v13, v17, v21, v22, v24, v25, v26, v27, v28, v29, v30,
        v32, v33;
    float v5, v12, v18, v19, v23, v31;
    uint32_t v7, v15, v16, v20;
    uint64_t v8, v34;
    struct s_14590e270_33 *v14;
    uint32_t local_3b4;
    uint32_t local_3b0;
    uint8_t local_3ac[20];
    uint128_t local_398;
    uint8_t local_358[496];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a5;
    *(uint32_u *)local_3ac = 0;
    local_3b0 = 0;
    local_3b4 = 0;
    v4 = v_fsub32x4(v3, v1);
    sub_14590e850(a2, ((struct s_1400016d0_33 *)(a1->f0x828_64)), local_3ac, &local_3b0, ((uint64_t)(&local_3b4)));
    if ((uint8_t)sub_141c1bb10(((struct s_1400016d0_33 *)(a1->f0x828_64)), 0) != 0) {
        v5 = 0.0f;
    } else {
        v5 = *(float_u *)(a1->f0x1d30_64 + 280);
    }
    v6 = v_fmul32x4(v4, v4);
    v7 = a2->f0x328_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_shuffle64x2(v1, v1, 1, 2);
    v12 = as_f32((uint32_t)v11) + -0.25f;
    *(uint128_t *)&local_3ac[4] = insert128(v11, as_u32(v12), 0, 32);
    v13 = (uint128_t)as_u32(v12 - v5);
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            local_398 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        } else {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v8 << 2));
            if (((v15 >> 17) & 0x3ff) != v7 >> 22) {
                local_398 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            } else {
                v16 = v14->f0x30_32;
                if ((v15 & v16) != v16) {
                    local_398 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else if (v14->f0x0_64 == 0) {
                    local_398 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else {
                    *(uint128_t *)local_358 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_141b40fc0(v7, a2->f0x330_64, ((struct s_140005a50_0 *)(&local_398)), local_358);
                }
            }
        }
    } else {
        local_398 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    }
    v17 = rsqrtps(v10);
    v18 = as_f32(local_3b0);
    v19 = as_f32(local_3b4);
    v20 = a6;
    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v10, v_fmul32x4(v17, v17)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
    v22 = *(uint128_t *)a3;
    v23 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v10)), 0, 32)));
    v24 = (uint128_t)as_u32(f32_max_x86(v23 * v18, v19));
    v25 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), local_398, v2);
    local_148 = v2;
    local_138 = v22;
    v26 = v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v25, 4, 5, 2, 3);
    local_158 = v26;
    sub_141b666b0(&local_c8, &local_138, &local_148, &local_158);
    v27 = local_c8;
    *(v256_u *)&local_358[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_358 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_358[32] = 0xffffffff00000000;
    *(uint16_u *)&local_358[40] = 0xffff;
    *(v256_u *)&local_358[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_358[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_358[96] = 0xffffffff00000000;
    *(uint16_u *)&local_358[104] = 0xffff;
    *(v256_u *)&local_358[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_358[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_358[160] = 0xffffffff00000000;
    *(uint16_u *)&local_358[168] = 0xffff;
    *(v256_u *)&local_358[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_358[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_358[224] = 0xffffffff00000000;
    *(uint16_u *)&local_358[232] = 0xffff;
    *(v256_u *)&local_358[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_358[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_358[288] = 0xffffffff00000000;
    *(uint16_u *)&local_358[296] = 0xffff;
    *(v256_u *)&local_358[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_358[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_358[352] = 0xffffffff00000000;
    *(uint16_u *)&local_358[360] = 0xffff;
    *(v256_u *)&local_358[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_358[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_358[416] = 0xffffffff00000000;
    *(uint16_u *)&local_358[424] = 0xffff;
    *(v256_u *)&local_358[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_358[448] = v256(0, 0, 0, 0);
    v28 = a7;
    *(uint64_u *)&local_358[480] = 0xffffffff00000000;
    *(uint16_u *)&local_358[488] = 0xffff;
    v29 = v_fsub32x4(v27, v1);
    v30 = v_fmul32x4(v29, v29);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > v18 * v18 || as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)) > 0.5f) {
        local_d8 = v26;
        local_e8 = v2;
        if (__builtin_expect(!!((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_e8)), ((uint64_t)(&local_d8)), v28, ((uint64_t)(local_358)), 8, v20, 0) != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_358)), 8, &local_398, 1, 1) != 0), 0)) {
                return 0;
            }
        }
    }
    v31 = *(float_u *)local_3ac;
    if (__builtin_expect(!!(as_f32((uint32_t)v10) > v31 * v31), 0)) {
        v32 = *(uint128_t *)&local_3ac[4];
        local_f8 = v3;
        v33 = (uint128_t)as_u32(f32_max_x86(v23 * v31, v19));
        v1 = v_shuffle32x4(v1, v32, 0, 1, 4, 3);
        v3 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v21, v4)), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v3), v32, 0, 1, 4, 4);
        local_108 = v3;
        if ((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), v28, ((uint64_t)(local_358)), 8, v20, 0) != 0) {
            if ((uint8_t)sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_358)), 8, &local_398, 1, 1) != 0) {
                return 0;
            }
        }
    }
    local_118 = v3;
    local_128 = v1;
    v34 = sub_141c1fff0(a1, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)), v28, ((uint64_t)(local_358)), 8, v20, 0);
    if (__builtin_expect(!!((uint32_t)v34 != 0), 0)) {
        v34 = sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_358)), 8, &local_398, 1, 1);
        if ((uint8_t)v34 != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_14590e850(struct s_14590e850_0 *a1, struct s_14026a8d0_0 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8;
    uint32_t v2, v6, v7;
    uint64_t v3;
    struct s_14590e850_32 *v4;
    uint8_t v5;

    v1 = (void *)a5;
    v2 = a1->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v5 = 0;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    v5 = 0;
                } else {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 == NULL) {
                        v5 = 0;
                    } else {
                        v5 = *(uint8_t *)(((char *)(v8)) + (uint32_t)v3 * v4->f0x8_32 + 48) == 2;
                    }
                }
            }
        }
    } else {
        v5 = 0;
    }
    if (a2 == NULL) {
        if (v5 != 0) {
            *(uint32_u *)a3 = 0x3e99999a;
            *(uint32_u *)a4 = 0x3dcccccd;
            return;
        }
    } else {
        if ((uint8_t)sub_141c1bb10(a2, 0) != 0) {
            *(uint32_u *)a4 = 0x3dcccccd;
            *(uint32_u *)a3 = 0x3dcccccd;
            return;
        }
        if (v5 != 0) {
            *(uint32_u *)a3 = 0x3e99999a;
            *(uint32_u *)a4 = 0x3dcccccd;
            if (sub_14026a8d0(a2, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
                *(uint32_u *)v1 = 0x3e99999a;
                return;
            }
            if ((uint8_t)sub_144dc0540(a2, 3000) == 0) {
                return;
            }
            *(uint32_u *)a3 = 0x3f0ccccd;
            return;
        }
    }
    *(uint32_u *)a3 = v_select32x4(insert128(0x3fa00000, (uint32_t)-(int32_t)(1.25f < a1->f0x1c4_f32), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
    *(uint32_u *)a4 = 0x3e99999a;
    return;
}

void sub_14590e9d0(struct s_14590e9d0_0 *a1, struct s_14590e9d0_1 *a2, void *a3)
{
    struct s_14590e9d0_32 *v1;
    uint32_t v2, v6, v7, v8, v10, v11, v12, v43, v51, v63;
    uint64_t v3, v5, v34, v66;
    struct s_14590e9d0_34 *v4;
    struct s_14590e9d0_35 *v9;
    float v13, v15, v21, v22, v23, v24, v26, v27, v31, v32, v33, v38, v39, v41, v44, v45, v46, v48, v50,
        v52, v53, v58, v59, v60;
    uint128_t v14, v16, v17, v18, v19, v20, v25, v28, v30, v36, v37, v40, v42, v47, v55, v56, v57, v61,
        v62, v67, v68;
    int32_t v29, v49, v54;
    bool v35;
    uint8_t v64;
    struct s_14590e9d0_36 *v65;
    uint8_t local_1a4[4];
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[80];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    a2->f0x484_8 = a2->f0x484_8 & 0xfd;
    v1 = (struct s_14590e9d0_32 *)a1->f0x1d30_64;
    if (__builtin_expect(!!(v1->f0x27c_f32 > a2->f0x1c4_f32 && (a1->f0x1d60_8 & 2) == 0), 1)) {
        return;
    }
    v2 = a2->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            *(uint128_t *)local_178 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v5 = v2;
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                *(uint128_t *)local_178 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                v5 = v2;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    *(uint128_t *)local_178 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    v5 = v2;
                } else if (v4->f0x0_64 == 0) {
                    *(uint128_t *)local_178 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                    v5 = v2;
                } else {
                    local_198 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    sub_1417b1710(v2, a2->f0x330_64, ((struct s_140005a50_0 *)(local_178)), &local_198);
                    v8 = a2->f0x328_32;
                    v3 = v8 & 0x1ffff;
                    v5 = v8;
                }
            }
        }
    } else {
        *(uint128_t *)local_178 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v5 = v2;
    }
    *(ptr_u *)&local_178[24] = a3;
    if ((uint32_t)v3 != 0x1ffff) {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v5 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            *(uint128_t *)local_188 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        } else {
            v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(uint32_t)v3 << 2));
            if (((v10 >> 17) & 0x3ff) != (uint32_t)v5 >> 22) {
                v3 = v10;
                *(uint128_t *)local_188 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            } else {
                v11 = v9->f0x30_32;
                v12 = v10 & v11;
                if (v12 != v11) {
                    v3 = v12;
                    *(uint128_t *)local_188 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else if (v9->f0x0_64 == 0) {
                    v3 = v12;
                    *(uint128_t *)local_188 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                } else {
                    local_198 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    ((void (*)(FD_ANYARGS))sub_141b40fc0)(v5, a2->f0x330_64, local_188, &local_198,   &v3);
                }
            }
        }
    } else {
        *(uint128_t *)local_188 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    }
    *(uint32_u *)&local_188[8] = 0;
    v13 = *(float_u *)&local_178[8];
    v14 = *(uint128_t *)local_188;
    v15 = v1->f0x278_f32;
    v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14), 0x3f800000);
    v21 = v1->f0x288_f32;
    v22 = v21 + v1->f0x28c_f32;
    *(uint64_u *)&local_178[64] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_178[72] = 0x7fffffff7fffffff;
    v23 = v13 - (v15 + v21);
    v24 = v13 + v15 - v22;
    v25 = (uint128_t)as_u32(v23 - v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v26 = v15 + v15;
    v27 = as_f32((uint32_t)v25) / v26;
    local_1a0 = as_u32(v26);
    v28 = *(uint128_t *)local_178;
    v29 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v27);
    v30 = v_fadd32x4(v28, v20);
    *(uint128_t *)&local_178[48] = v28;
    *(uint128_t *)&local_178[32] = v30;
    if (__builtin_expect(!!(v29 < 0), 1)) {
        *(uint32_u *)local_1a4 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        v31 = v24 - v23;
        *(uint32_u *)local_1a4 = 0;
        local_19c = v29 + 1;
        v32 = 1.0f / (float)v29;
        v33 = 1.0f / v31;
        v34 = 0;
        do {
            v35 = v29 == 0;
            if (v35) {
                v36 = 0;
            } else {
                v36 = insert128(0x3f800000, as_u32(v32 * (float)(int32_t)v34), 0, 32);
            }
            v30 = v_shuffle32x4(v30, insert128(v36, as_u32(f32_fma(v31, as_f32((uint32_t)v36), v23)), 0, 32), 0, 1, 4, 3);
            local_108 = v30;
            local_f8 = v_fsub32x4(v30, v_fadd32x4(v20, v20));
            if ((uint8_t)sub_141c220d0(a1, ((uint64_t)(&local_108)), &local_f8, v15, 1, ((uint64_t)(&local_198))) == 0) goto continue_b13;
            v37 = local_198;
            if (__builtin_expect(!!(v35), 1)) {
                v38 = 0.0f;
            } else {
                v39 = v33 * (as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2)) - v23);
                v38 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v39 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v39)), 0, 32)));
            }
            v40 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_178[48], v37), v20), 0, 0, 1, 2, 7);
            v41 = v1->f0x280_f32;
            v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if (f32_fma(v38, v1->f0x284_f32 - v41, v41) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) goto L_b16;
        continue_b13:
            v43 = v34 + 1;
            *(uint32_u *)local_1a4 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((int32_t)v34 >= v29);
            v34 = v43;
        } while (local_19c != v43);
    }
L_b16:
    if ((*(uint8_t *)(*(uint64_u *)&local_178[24] + 896) & 8) != 0) {
        v44 = v13 + -0.8f;
        v45 = v44 - v15;
        v46 = v44 - v1->f0x28c_f32 + v15;
        v47 = (uint128_t)as_u32(v45 - v46) & *(uint128_u *)&local_178[64];
        v48 = as_f32((uint32_t)v47) / as_f32(local_1a0);
        v49 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v48);
        if (v49 >= 0) {
            v50 = v46 - v45;
            v51 = v49 + 1;
            v53 = 1.0f / v50;
            v52 = 1.0f / (float)v29;
            v54 = 0;
            do {
                if (v29 > 0) {
                    v55 = insert128(0x3f800000, as_u32(v52 * (float)v54), 0, 32);
                } else {
                    v55 = 0;
                }
                v56 = v_shuffle32x4(*(uint128_t *)&local_178[32], insert128(v55, as_u32(f32_fma(v50, as_f32((uint32_t)v55), v45)), 0, 32), 0, 1, 4, 3);
                *(uint128_t *)&local_178[32] = v56;
                local_128 = v56;
                local_118 = v_fsub32x4(v56, v_fadd32x4(v20, v20));
                if ((uint8_t)sub_141c220d0(a1, ((uint64_t)(&local_128)), &local_118, v15, 1, ((uint64_t)(&local_198))) == 0) goto continue_b42;
                v57 = local_198;
                if (__builtin_expect(!!(v29 < 1), 0)) {
                    v58 = 0.0f;
                } else {
                    v59 = v53 * (as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2)) - v45);
                    v58 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v59 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v59)), 0, 32)));
                }
                v60 = v1->f0x280_f32;
                v61 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_178[48], v57), v20), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                if (f32_fma(v58, v1->f0x284_f32 - v60, v60) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))) goto L_b17;
            continue_b42:
                v63 = v54 + 1;
                v54 = v63;
            } while (v51 != (uint32_t)v54);
        }
        a2->f0x484_32 = (a2->f0x484_32 & 0xfffffffd) + ((uint64_t)((uint32_t)*(uint8_t *)local_1a4 & 1) << 1);
        goto L_b46;
    }
L_b17:
    v64 = *(uint32_u *)local_1a4;
    a2->f0x484_32 = (a2->f0x484_32 & 0xfffffffd) + ((uint64_t)((uint32_t)v64 & 1) << 1);
    if ((v64 & 1) == 0) {
        return;
    }
L_b46:
    v65 = (struct s_14590e9d0_36 *)a1->f0x828_64;
    if (v65 != NULL) {
        v66 = ((uint64_t)(sub_144d9f7c0(v65->f0x9c_32)));
        if (v66 != 0) {
            v67 = sub_144e2d5a0(((struct s_140341340_1 *)(v66 + 5264)), v65, &local_198, 2, 0);
            ((void (*)(FD_ANYARGS))sub_141c21250)(*(uint32_u *)(a1->f0x828_64 + 156), 1,   &v68);
            if (as_f32((uint32_t)v67) >= as_f32((uint32_t)v68)) {
                a2->f0x481_8 = a2->f0x481_8 | 1;
            }
        }
    }
    return;
}

void sub_14590f100(struct s_14590f100_0 *a1, struct s_14590f100_1 *a2, struct s_14590f100_2 *a3)
{
    uint8_t v1, v15;
    void *v2, *v3, *v7;
    uint128_t v4, v5, v9, v10, v12, v16, v17, v18, v19, v22, v23, v26;
    v256_t v6;
    uint64_t v8, v11, v20;
    uint32_t v13, v14, v21, v24, v25, v27, v28;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_12c[4];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;

    *(uint128_t *)a1 = 0;
    v1 = a1->f0x10_8 & 0xfc;
    a1->f0x10_8 = v1;
    *(uint128_u *)&a1->f0x14_32 = 0;
    if (__builtin_expect(!!((uint8_t)sub_14590f6e0(a2->f0x9c_32) == 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a3)) + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a3)) + 32))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a3->f0x30_64)) & 7) == 0) {
                v3 = ((char *)((void *)a3)) + 64;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0) {
                    v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v6 = *(v256_u *)(((char *)((void *)a2)) + 64);
                    a3->f0x30_64 = a2->f0x60_64;
                    a3->f0x38_64 = a2->f0x68_64;
                    *(v256_u *)v2 = v6;
                    *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
                }
            }
        }
    }
    v7 = ((char *)((void *)a3)) + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) == 0) {
        v8 = sub_144e63d10(a2->f0x9c_32);
        v9 = *(uint32_u *)(*(uint64_u *)(v8 != 0 ? v8 + 2344 : (uint64_t)&g_14a9e88e8) + 40);
        *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)(((char *)((void *)a3)) + 64));
    }
    v10 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    local_130 = 0;
    local_134 = 0;
    local_128 = 0;
    local_e8 = v10;
    if ((uint8_t)sub_14590f750(a2, a3, &local_e8, &local_134, ((uint64_t)(&local_130)), ((uint64_t)(&local_128))) != 0) {
        local_f8 = local_128;
        v11 = sub_14025b360(&local_f8);
        v12 = local_128;
        v13 = local_130;
        v14 = local_134;
        v15 = (uint8_t)((uint32_t)v11 << 1) | v1;
        a1->f0x10_8 = v15;
        *(uint128_t *)a1 = v12;
        a1->f0x14_32 = v13;
        a1->f0x18_32 = v14;
        if ((uint8_t)sub_1440e4780(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, v13, (uint8_t)v11) == 0) {
            return;
        }
        a1->f0x10_8 = v15 | 1;
        if ((a3->f0x0_8 & 2) != 0) {
            return;
        }
        local_138 = 0;
        v16 = v_fmul32x4(u128(0xbe8483eebe8483ee, 0xbe8483eebe8483ee), v10);
        v17 = v_fmul32x4(u128(0x3f7746eb3f7746eb, 0x3f7746eb3f7746eb), v10);
        v18 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
        v19 = v_fadd32x4(v16, v18);
        local_118 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v18, v16), v19, 0, 4, 1, 5), v_shuffle32x4(v10, v19, 2, 1, 5, 7), 2, 1, 4, 6);
        v20 = sub_14590f750(a2, a3, &local_118, local_12c, ((uint64_t)(&local_138)), ((uint64_t)(local_108)));
        local_13c = 0;
        if ((uint8_t)v20 == 0) {
            v21 = 0;
        } else if ((uint8_t)sub_1440e4780(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, local_138, (uint8_t)v11) != 0) {
            v21 = 0xbe860a92;
        } else {
            v21 = 0;
        }
        local_138 = 0;
        v22 = v_fmul32x4(u128(0x3e8483ee3e8483ee, 0x3e8483ee3e8483ee), v10);
        v23 = v_fadd32x4(v22, v18);
        local_118 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v18, v22), v23, 0, 4, 1, 5), v_shuffle32x4(v10, v23, 2, 1, 5, 7), 2, 1, 4, 6);
        if ((uint8_t)sub_14590f750(a2, a3, &local_118, local_12c, ((uint64_t)(&local_138)), ((uint64_t)(local_108))) != 0) {
            if ((uint8_t)sub_1440e4780(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, local_138, (uint8_t)v11) != 0) {
                v24 = 0x3e860a92;
            } else {
                v24 = 0;
            }
            local_13c = v24;
        }
        v25 = local_13c;
        a1->f0x1c_32 = v21;
        a1->f0x20_32 = v25;
    } else {
        v27 = local_130;
        v26 = local_128;
        a1->f0x10_8 = v1;
        v28 = local_134;
        *(uint128_t *)a1 = v26;
        a1->f0x18_32 = v28;
        a1->f0x14_32 = v27;
    }
    return;
}

int8_t sub_14590f6e0(uint32_t a1)
{
    uint64_t v1;
    struct s_14590f6e0_32 *v2;
    struct s_14590f6e0_33 *v3;

    if (__builtin_expect(!!((uint8_t)sub_144e3fa30(a1) != 0), 0)) {
        return 0;
    }
    v1 = sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((*(uint8_t *)(v1 + 22) & 1) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(v1 + 162) & 1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_14590f6e0_32 *)sub_144eda820(a1);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x10_8 & 8) == 0), 1)) {
        v3 = (struct s_14590f6e0_33 *)sub_144dd1230(a1);
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x10_8 & 1) != 0), 0)) {
            if (v3->f0x44_f32 > 0.1f) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_14590f750(struct s_1400d0320_1 *a1, struct s_14590f750_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v4, v8, v10, v12, v15, v18;
    void *v3;
    struct s_14590f750_32 *v5;
    int8_t v6, v13;
    uint32_t v7, v14;
    float v9, v16, v17;
    uint64_t v11;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint8_t local_1b8[12];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[12];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    ((void (*)(FD_ANYARGS))sub_14590faf0)(a2->f0x0_8, a2->f0x4_32,   &v1);
    v2 = (uint32_t)v1;
    v3 = ((char *)((void *)a2)) + 64;
    v4 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v3);
    local_88 = v4;
    local_98 = *(uint128_t *)v3;
    if ((uint8_t)sub_141c21310(a1, ((struct s_140005a50_0 *)(&local_98)), ((struct s_140005a50_0 *)(&local_88)), 0.25f, 1, ((uint64_t)(local_1b8)), ((uint64_t)(&local_1d0))) != 0) {
        v5 = (struct s_14590f750_32 *)local_1d0;
        if (v5 == NULL || v5->f0x30_8 != 3) {
            return 0;
        }
        if ((uint8_t)sub_144dc0540(v5, 0) == 0) {
            return 0;
        }
    }
    local_a8 = *(uint128_t *)a3;
    v6 = a2->f0x0_8;
    v7 = a2->f0x4_32;
    local_168 = v4;
    sub_14590fba0(&local_1c8, &local_168, &local_a8, v6, v7);
    ((void (*)(FD_ANYARGS))sub_14590fb20)(&local_1c8,   &v8);
    if (-100000000.0f >= as_f32((uint32_t)v8)) {
        return 0;
    }
    v9 = a2->f0x48_f32 - as_f32((uint32_t)v8);
    *(float_u *)a4 = v9;
    if ((uint8_t)sub_1440e4840(v9) == 0) {
        return 0;
    }
    v10 = local_1c8;
    v11 = a6;
    local_c8 = v4;
    local_b8 = v10;
    if ((uint8_t)sub_141c21310(a1, ((struct s_140005a50_0 *)(&local_c8)), ((struct s_140005a50_0 *)(&local_b8)), 0.25f, 1, ((uint64_t)(local_1b8)), ((uint64_t)(&local_1d0))) == 0) {
        v12 = local_1c8;
        local_f8 = *(uint128_t *)a3;
        v13 = a2->f0x0_8;
        v14 = a2->f0x4_32;
        local_178 = v12;
        sub_1440e4910(&local_1a8, &local_178, &local_f8, v13, v14);
        local_108 = v4;
        sub_1440e48c0(&local_198, ((struct s_1400044d0_16 *)(&local_108)), ((struct s_1400044d0_16 *)(&local_1a8)), v8);
        *(uint128_t *)v11 = local_198;
        local_118 = local_1c8;
        if ((uint8_t)sub_141c21310(a1, ((struct s_140005a50_0 *)(&local_118)), ((struct s_140005a50_0 *)(&local_1a8)), 0.25f, 1, ((uint64_t)(local_1b8)), ((uint64_t)(&local_1d0))) == 0) {
            v15 = local_1a8;
            local_128 = *(uint128_t *)a3;
            local_138 = v15;
            sub_1440e49b0(local_188, ((struct s_1400044d0_16 *)(&local_138)), &local_128, a2->f0x4_32, (uint32_t)v8);
            local_148 = v4;
            sub_1440e48c0(&local_198, ((struct s_1400044d0_16 *)(&local_148)), ((struct s_1400044d0_16 *)(local_188)), v8);
            *(uint128_t *)v11 = local_198;
            local_158 = local_1a8;
            if ((uint8_t)sub_141c21310(a1, ((struct s_140005a50_0 *)(&local_158)), ((struct s_140005a50_0 *)(local_188)), 0.25f, 1, ((uint64_t)(local_1b8)), ((uint64_t)(&local_1d0))) == 0) {
                v16 = as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_188[8] - as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                *(float_u *)a5 = v16;
                return (v11 & 0xffffffffffffff00) | 1;
            }
        }
        v17 = *(float_u *)&local_1b8[8];
        if (v17 > as_f32((uint32_t)v8)) {
            return 0;
        }
        if ((uint8_t)sub_1440e4870(((struct s_1400fabc0_32 *)(local_1d0))) != 0) {
            return 0;
        }
    } else {
        v17 = *(float_u *)&local_1b8[8];
        if (v17 > as_f32((uint32_t)v8)) {
            return 0;
        }
        if ((uint8_t)sub_1440e4870(((struct s_1400fabc0_32 *)(local_1d0))) != 0) {
            return 0;
        }
        v18 = local_1c8;
        local_e8 = v4;
        local_d8 = v18;
        sub_1440e48c0(&local_198, ((struct s_1400044d0_16 *)(&local_e8)), ((struct s_1400044d0_16 *)(&local_d8)), v8);
        *(uint128_t *)v11 = local_198;
    }
    v16 = as_f32((uint32_t)v8) - v17;
    *(float_u *)a5 = v16;
    return (v11 & 0xffffffffffffff00) | 1;
}

void sub_14590faf0(uint8_t a1, uint32_t a2)
{
    return;
}

void sub_14590fb20(void *a1)
{
    uint128_t local_68;
    uint32_t local_34;
    uint8_t local_30[8];
    uint128_t local_28;

    local_34 = 0;
    sub_145362750(local_30);
    local_28 = *(uint128_t *)a1;
    local_68 = 0;
    (void)((uint32_t)sub_144f413e0(&local_28, &local_34, 0, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_30)), 0) == 0);
    return;
}

void sub_14590fba0(void *a1, void *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint128_t v1, v6;
    bool v2;
    void *v3, *v4;
    int32_t v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!((a4 & 1) == 0), 0)) {
        v2 = a5 - 1 < 2;
        v3 = v2 ? (void *)&g_149aa3518 : (void *)&g_149aa351c;
        v4 = v2 ? (void *)&g_149aa3524 : (void *)&g_149aa3528;
    } else {
        v3 = (void *)&g_149aa3514;
        v4 = (void *)&g_149aa3520;
    }
    v5 = *(uint32_u *)v3;
    v6 = *(uint32_u *)v4;
    local_58 = *(uint128_t *)a3;
    sub_14590fc40(&local_48, &local_58, v5);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_48, v1);
    return;
}

void sub_14590fc40(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    float v9;

    v1 = *(uint128_t *)a2;
    v2 = (uint64_t)v1;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6);
    v8 = v_fmul32x4(v7, v1);
    v9 = as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v1), v7, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v8, v8, 1, 1, 3, 3))));
    v10 = (uint128_t)as_u32(v9 * 0.63661975f);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v_ftosi_rtz32x4(v_fadd32x4(v11, (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v13 = v_sitof32x4(v12);
    v14 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v13, v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)));
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
    v17 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v12 & u128(0x100000001, 0x100000001);
    v19 = v_select32x4(v_eq32x4(v18, 0), v16, v17);
    v20 = v_select32x4(v_sub32x4(0, v18), v16, v17);
    v21 = v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0);
    v22 = v_select32x4(v21, v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = v_eq32x4(v21, v21);
    v24 = v_select32x4(v_eq32x4(v_sub32x4(v12, v23) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v_fmuladd32x4(v_fneg32x4(v22), 0x3f800000, v_fmul32x4(v24, 0x3f80000000000000));
    v26 = (uint128_t)as_u32(a3 * 0.01111111f);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint128_t)as_u32(a3 * 0.017453292f);
    v29 = v_ftosi_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v30 = v_sitof32x4(v29);
    v31 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v28, v28, 0, 0, 0, 0)));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v31, v32), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
    v34 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v29 & u128(0x100000001, 0x100000001);
    v36 = v_select32x4(v_eq32x4(v35, 0), v33, v34);
    v37 = v_select32x4(v_sub32x4(0, v35), v33, v34);
    v38 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
    v39 = v_select32x4(v_eq32x4(v_sub32x4(v29, v23) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a1 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v38, v25, v_fneg32x4(v_fmul32x4(v39, u128(0x3f800000, 0x0)))), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(v38, u128(0x3f800000, 0x0), v_fmul32x4(v25, v39)), v_fmul32x4(v_fmuladd32x4(v22, 0x3f80000000000000, v_fmul32x4(v24, 0x3f800000)), u128(0x8000000080000000, 0x8000000080000000))));
    return;
}

void sub_14590ff80(struct class_146522430 *a1, struct s_14590ff80_1 *a2, uint32_t a3, struct s_14590ff80_3 *a4)
{
    uint32_t v1, v5, v6, v7, v37, v83;
    uint64_t v2, v3, v20, v39, v41;
    struct s_14590ff80_33 *v4;
    int32_t v8;
    void *v9, *v11, *v17, *v23, *v55;
    uint128_t v10, v13, v14, v15, v16, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v40, v42, v43,
        v44, v45, v46, v47, v49, v50, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v74, v76, v77, v78, v79, v80, v81, v82;
    struct class_1466228f0 *v12;
    int64_t v18, v21;
    uint8_t v19, v22;
    uint16_t v26;
    float v35, v36, v38, v48, v54, v73, v75;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_15c[36];
    uint8_t local_138[16];
    uint8_t local_128[64];
    uint64_t local_e0;

    if (__builtin_expect(!!((a2->f0x484_8 & 2) == 0), 1)) {
        return;
    }
    v1 = a2->f0x328_32;
    v2 = a3;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                } else if (v4->f0x0_64 == 0) {
                    *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)a2)) + 48);
                } else {
                    *(uint128_t *)local_128 = *(uint128_t *)(((char *)((void *)a2)) + 96);
                    sub_1417b1710(v1, a2->f0x330_64, ((struct s_140005a50_0 *)(local_138)), local_128);
                }
            }
        }
    } else {
        *(uint128_t *)local_138 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    }
    v7 = *(uint32_u *)(a1->f0x1d30_64 + 648);
    *(uint128_t *)local_128 = *(uint128_t *)local_138;
    local_168 = 0x3e99999a;
    v8 = *(uint32_u *)(((char *)((void *)a1)) + v2 * 80 + 3236);
    local_164 = v7;
    if (__builtin_expect(!!(v8 < 0), 1)) {
        *(uint64_u *)&local_128[16] = 0x3f800000;
        *(uint64_u *)&local_128[24] = 0;
    } else {
        v9 = (void *)a4->f0x0_64;
        v10 = *(uint128_t *)local_128;
        v11 = (void *)a4->f0x8_64;
        v12 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v13 = *(uint128_t *)(((char *)(v9)) + 48);
        v14 = *(uint128_t *)(((char *)(v9)) + 64);
        v15 = *(uint128_t *)(((char *)(v9)) + 80);
        v16 = *(uint128_t *)(((char *)(v9)) + 96);
        v17 = (void *)a1->f0x1cd0_64;
        local_160 = as_u32(as_f32(local_164) + 0.25f);
        local_16c = *(uint32_u *)&local_138[8];
        *(uint128_t *)&local_15c[20] = *(uint128_t *)local_138;
        local_170 = 0;
        *(uint64_u *)&local_128[48] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_128[56] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_128[16] = 0x3f800000;
        *(uint64_u *)&local_128[24] = 0;
        *(uint128_t *)&local_15c[4] = 0;
        v18 = (int64_t)v8 + 1;
        v19 = 0;
        v20 = (int64_t)v8 << 6;
        for (;;) {
            v21 = v18 - 1;
            v22 = v19 & 1;
            v23 = ((char *)(v11)) + v20;
            v24 = *(uint32_u *)(((char *)(v23)) + 56);
            v25 = *(uint32_u *)(((char *)(v23)) + 44);
            v2 = v22 != 0 ? (uint32_t)v2 : (uint32_t)v21;
            v26 = *(uint16_u *)(((char *)(v23)) + 60);
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v23)) + 62),   &v27);
            v28 = *(uint32_u *)(((char *)(v23)) + 48);
            v29 = *(uint32_u *)(((char *)(v23)) + 52);
            v30 = (uint32_t)v27;
            v31 = v_fmuladd32x4(v15, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v16)));
            __unknown("unlifted vcvtph2ps",   v26,   &v32);
            v33 = (uint32_t)v32;
            v34 = v_fmuladd32x4(v15, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16)));
            v35 = as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2));
            v36 = as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2));
            if (!(as_f32(as_u32(v36 - v35) & (uint32_t)*(uint128_u *)&local_128[48]) > 0.1f)) goto continue_b16;
            v37 = *(uint32_u *)(((char *)(v17)) + v20 + 32);
            v38 = as_f32(local_16c) - f32_min_x86(v36, v35);
            v39 = v12->f0x28_64 + ((uint32_t)(uint16_t)v37 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v39 + 8) != (uint16_t)(v37 >> 16) || *(uint64_u *)v39 == 0), 0)) {
                v19 = 1;
                if (v38 > as_f32(local_160)) {
                    v2 = 0;
                    local_168 = local_170;
                    goto L_b33;
                }
                *(uint64_u *)&local_15c[4] = 0x3f800000;
                *(uint64_u *)&local_15c[12] = 0;
            } else {
                if (v22 == 0) {
                    v40 = *(uint128_t *)&local_15c[20];
                    v41 = v8 < (int32_t)v18 ? (uint32_t)v8 : (uint32_t)v18;
                    v42 = v_fsub32x4(v40, v31);
                    v43 = v_fmul32x4(v42, v42);
                    v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                    v46 = rsqrtps(v45);
                    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
                    *(uint128_t *)&local_128[32] = v47;
                    v48 = f32_min_x86(1.5f, as_f32((uint32_t)v47 & -(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v45))));
                    v49 = v_fsub32x4(v31, v40);
                    *(uint128_t *)&local_15c[4] = insert128(0x3fc00000, as_u32(v48), 0, 32);
                    v50 = v_fmul32x4(v49, v49);
                    v51 = (uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                    v53 = rsqrtps(v52);
                    v10 = v_shuffle32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v52, v_fmul32x4(v53, v53)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49), v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0), v40), v31, 0, 1, 6, 6);
                    v54 = as_f32(local_16c) - v36;
                    if (v54 >= as_f32(local_164)) {
                        local_170 = as_u32(f32_max_x86(as_f32(local_170), as_f32(local_16c) - v35));
                        v19 = 1;
                    } else {
                        v55 = ((char *)(v11)) + (v41 << 6);
                        v56 = *(uint32_u *)(((char *)(v55)) + 44);
                        v57 = *(uint32_u *)(((char *)(v55)) + 52);
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v55)) + 60),   &v58);
                        v59 = (uint32_t)v58;
                        v60 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v14, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v16)))), v31);
                        v61 = v_fmul32x4(v60, v60);
                        if (!(0.040000003f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))))) {
                            local_170 = as_u32(f32_max_x86(as_f32(local_170), as_f32(local_16c) - v35));
                            v19 = 1;
                        }
                    }
                } else {
                    v54 = as_f32(local_16c) - v36;
                    v62 = v_fsub32x4(*(uint128_t *)&local_15c[20], v31);
                    v63 = v_fmul32x4(v62, v62);
                    v64 = (uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    v45 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                    v65 = rsqrtps(v45);
                    *(uint128_t *)&local_128[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v45);
                }
                v66 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & *(uint128_u *)&local_128[32];
                v67 = v_fsub32x4(*(uint128_t *)&local_15c[20], v34);
                v68 = v_fmul32x4(v67, v67);
                v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                v71 = rsqrtps(v70);
                v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70);
                if ((v19 & 1) == 0) {
                    local_170 = as_u32(v54);
                    v73 = as_f32((uint32_t)v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < as_f32((uint32_t)v66)), 0, 32), v66, v72));
                    v10 = v34;
                } else {
                    v73 = as_f32((uint32_t)v_select32x4(insert128(v66, (uint32_t)-(int32_t)(as_f32((uint32_t)v66) < as_f32((uint32_t)v72)), 0, 32), v66, v72));
                    if (!(as_f32((uint32_t)*(uint128_t *)&local_15c[4]) > v73)) goto L_b23;
                }
                v74 = *(uint128_t *)&local_15c[20];
                v75 = f32_min_x86(1.5f, v73);
                v76 = v_fsub32x4(v31, v74);
                *(uint128_t *)&local_15c[4] = insert128(0x3fc00000, as_u32(v75), 0, 32);
                v77 = v_fmul32x4(v76, v76);
                v78 = (uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
                v80 = rsqrtps(v79);
                v10 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0), v76), v74), v10, 0, 1, 6, 6);
            L_b23:
                if (v38 > as_f32(local_160)) break;
            }
        continue_b16:
            if (v18 <= 1) break;
            v18 = v21;
            v20 = v20 - 64;
        }
        *(uint128_t *)local_128 = v10;
        if ((v19 & 1) != 0) {
            *(uint128_t *)&local_128[16] = *(uint128_t *)&local_15c[4];
            local_168 = local_170;
        }
    }
L_b33:
    v81 = *(uint128_t *)&local_128[16];
    a2->f0x318_32 = local_168;
    a2->f0x314_32 = v81;
    v82 = insert128(0x3fc00000, as_u32(1.5f - as_f32((uint32_t)v81)), 0, 32);
    local_e0 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82, 0, 4, 2, 3), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v81, 4, 1, 2, 3)), v_shuffle32x4(0xbf800000, v82, 0, 4, -1, -1), v_shuffle32x4(v81 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 4, 1, 5));
    if ((uint8_t)sub_141c204c0(a1, local_15c, (uint32_t)v2, ((int32_t)v2 > 1 ? (uint32_t)v2 : 1) - 1, ((uint64_t)(local_128)), ((uint64_t)(a2)), 0xc2b40000, 0x40000000, ((uint64_t)(&local_e0))) != 0) {
        v83 = *(uint32_u *)local_15c;
    } else {
        v83 = 0;
    }
    a2->f0x31c_32 = v83;
    return;
}

int32_t sub_1459106e0(struct s_1459106e0_0 *a1, void *a2, struct s_1459106e0_2 *a3, struct s_1459106e0_3 *a4)
{
    uint64_t rbp;
    uint32_t v1, v2, v5, v6, v9, v14, v17, v18, v19, v20, v25, v26, v47, v50, v51, v52, v55, v56;
    uint64_t v3, v15, v34, v35, v48, v53;
    struct s_1459106e0_32 *v4;
    void *v7, *v8, *v11, *v45;
    uint128_t v10, v13, v22, v23, v27, v28, v29, v30, v31, v32, v33, v36, v37, v38, v39, v40, v43, v46;
    float v12, v21, v41, v42, v44;
    struct s_1459106e0_33 *v16;
    struct s_1459106e0_34 *v24;
    struct s_1459106e0_35 *v49;
    struct s_1459106e0_36 *v54;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (rbp & 0xffffffffffffff00) | 1;
    if (a3->f0x480_8 > 63) {
        return v1;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)((uint128_t)a3->f0x300_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 30.0f), 1)) {
        return v1;
    }
    v2 = a3->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL && *(uint8_t *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 48) == 2) {
                        v8 = (void *)a1->f0x1d30_64;
                        v9 = *(uint32_u *)(((char *)(v8)) + 656);
                        v10 = *(uint32_u *)(((char *)(v8)) + 676);
                        if (a4 == NULL) {
                            v11 = ((char *)(v8)) + 664;
                            goto L_b7;
                        }
                        if (a4->f0x9c_f32 >= 0.0f) {
                            v11 = ((char *)((void *)a4)) + 156;
                            goto L_b7;
                        }
                        v11 = ((char *)(v8)) + 664;
                        goto L_b7;
                    }
                }
            }
        }
    }
    v8 = (void *)a1->f0x1d30_64;
    v9 = *(uint32_u *)(((char *)(v8)) + 656);
    v10 = *(uint32_u *)(((char *)(v8)) + 676);
    if (a4 == NULL) {
        v11 = ((char *)(v8)) + 660;
    } else if (a4->f0x9c_f32 >= 0.0f) {
        v11 = ((char *)((void *)a4)) + 156;
    } else if ((a4->f0xab_8 & 4) != 0) {
        v11 = ((char *)(v8)) + 664;
    } else {
        v11 = ((char *)(v8)) + 660;
    }
L_b7:
    v12 = *(float_u *)v11;
    v13 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint8_t)sub_141c22070(a3->f0x1c4_32, ((struct s_1400016d0_33 *)(a1->f0x828_64))) << 2) + 668);
    v14 = a3->f0x328_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            local_1a8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            v17 = v14;
        } else {
            v18 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            if (((v18 >> 17) & 0x3ff) != v14 >> 22) {
                local_1a8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                v17 = v14;
            } else {
                v19 = v16->f0x30_32;
                if ((v18 & v19) != v19) {
                    local_1a8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                    v17 = v14;
                } else if (v16->f0x0_64 == 0) {
                    local_1a8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                    v17 = v14;
                } else {
                    local_198 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                    sub_1417b1710(v14, a3->f0x330_64, ((struct s_140005a50_0 *)(&local_1a8)), &local_198);
                    v20 = a3->f0x328_32;
                    v15 = v20 & 0x1ffff;
                    v17 = v20;
                }
            }
        }
    } else {
        local_1a8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        v17 = v14;
    }
    v21 = f32_fma(as_f32((uint32_t)v10), 2.0f, v12);
    v22 = insert128(0x40000000, as_u32(v21), 0, 32);
    sub_144f7ac60(&local_198);
    v23 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), local_198, local_1a8);
    if (__builtin_expect(!!((uint32_t)v15 != 0x1ffff), 0)) {
        v24 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            local_1a8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        } else {
            v25 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)(uint32_t)v15 << 2));
            if (((v25 >> 17) & 0x3ff) != v17 >> 22) {
                local_1a8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            } else {
                v26 = v24->f0x30_32;
                if ((v25 & v26) != v26) {
                    local_1a8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else if (v24->f0x0_64 == 0) {
                    local_1a8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                } else {
                    local_198 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_141b40fc0(v17, a3->f0x330_64, ((struct s_140005a50_0 *)(&local_1a8)), &local_198);
                }
            }
        }
    } else {
        local_1a8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    }
    v27 = local_1a8;
    local_108 = v23;
    v28 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v27);
    v30 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
    v31 = v_fadd32x4(v28, v30);
    v32 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v30, v28), v31, 0, 4, 1, 5), v_shuffle32x4(v27, v31, 2, 1, 5, 7), 2, 1, 4, 6);
    v33 = v_fmul32x4(v32, v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0));
    local_f8 = v_fadd32x4(v33, v23);
    v34 = sub_141c220d0(a1, ((uint64_t)(&local_108)), &local_f8, v13, 3, ((uint64_t)(&local_178)));
    local_128 = v23;
    local_118 = v_fsub32x4(v23, v33);
    v35 = sub_141c220d0(a1, ((uint64_t)(&local_128)), &local_118, v13, 3, ((uint64_t)(&local_188)));
    if (__builtin_expect(!!((uint8_t)v34 == 0), 0)) {
        v36 = v22;
    } else {
        v37 = v_shuffle32x4(v_fmul32x4(v32, v_fsub32x4(local_178, v23)), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    }
    if ((uint8_t)v35 != 0) {
        v39 = v_shuffle32x4(v_fmul32x4(v32, v_fsub32x4(v23, local_188)), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    }
    a3->f0x244_32 = v22;
    a3->f0x264_32 = v36;
    v1 = ((uint64_t)(uint32_t)v34 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0x839_8 & 4) != 0 || (a1->f0x1d60_8 & 0x10) != 0 || (as_f32((uint32_t)v36) > v12 && as_f32((uint32_t)v22) > v12)), 0)) {
        return v1;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v22) + as_f32((uint32_t)v36) > v12 + v12), 0)) {
        v41 = v12 - as_f32((uint32_t)v10);
        if (as_f32((uint32_t)v22) > v41 && as_f32((uint32_t)v36) > v41) {
            v42 = as_f32((uint32_t)v36) - as_f32((uint32_t)v22);
            v43 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
            v44 = as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v42 < as_f32((uint32_t)v43)), 0, 32), v43, insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), v42)), 0, 32)));
            v45 = ((char *)((void *)a3)) + 48;
            v46 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0), v32, *(uint128_u *)v45);
            a3->f0x264_f32 = as_f32((uint32_t)v36) - v44;
            a3->f0x244_f32 = as_f32((uint32_t)v22) + v44;
            *(uint128_t *)v45 = v46;
            v47 = a3->f0x328_32;
            v48 = (uint64_t)v47 & 0x1ffff;
            if (__builtin_expect(!!(v48 == 0x1ffff), 1)) {
                local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            } else {
                v49 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3))));
                if (v49 != NULL) {
                    v50 = *(uint32_u *)(v49->f0x28_64 + (v48 << 2));
                    if (((v50 >> 17) & 0x3ff) != v47 >> 22) {
                        local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                    } else {
                        v51 = v49->f0x30_32;
                        if ((v50 & v51) != v51) {
                            local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                        } else if (v49->f0x0_64 == 0) {
                            local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                        } else {
                            local_198 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                            sub_141b40fc0(v47, a3->f0x330_64, ((struct s_140005a50_0 *)(&local_1b8)), &local_198);
                        }
                    }
                } else {
                    local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                }
            }
            local_138 = local_1b8 ^ u128(0x8000000080000000, 0x8000000080000000);
            sub_14590a460(a3, &local_138);
            a1->f0x839_8 = a1->f0x839_8 | 8;
            return v1;
        }
    }
    v52 = a3->f0x328_32;
    v53 = (uint64_t)v52 & 0x1ffff;
    if (__builtin_expect(!!(v53 == 0x1ffff), 1)) {
        local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    } else {
        v54 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v52 >> 17) & 0x1f) << 3))));
        if (v54 != NULL) {
            v55 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
            if (((v55 >> 17) & 0x3ff) != v52 >> 22) {
                local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            } else {
                v56 = v54->f0x30_32;
                if ((v55 & v56) != v56) {
                    local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else if (v54->f0x0_64 == 0) {
                    local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else {
                    local_198 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                    sub_1417b1710(v52, a3->f0x330_64, ((struct s_140005a50_0 *)(&local_1b8)), &local_198);
                }
            }
        } else {
            local_1b8 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        }
    }
    local_158 = *(uint128_t *)(((char *)(a2)) + 48);
    sub_141b702c0(((struct s_140014c20_0 *)(&local_148)), ((struct s_1400016d0_33 *)(a1->f0x828_64)), &local_158);
    local_168 = v_fsub32x4(local_1b8, local_148);
    if ((uint8_t)sub_145d9be00(a1, a4, ((struct s_1400044d0_16 *)(&local_168)), (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0 || (a3->f0x481_8 & 1) != 0) {
        v1 = 0;
    } else {
        a3->f0x480_8 = a3->f0x480_8 | 0x80;
    }
    return v1;
}

int8_t sub_145910f30(struct s_145910f30_0 *a1, void *a2, struct s_145910f30_2 *a3, float a4)
{
    uint8_t v1;
    uint32_t v2, v5, v6, v7, v8, v35, v36, v43, v45, v46;
    uint64_t v3, v54;
    struct s_145910f30_34 *v4;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v38, v39, v40, v42, v47, v48, v49, v50, v51, v52, v53;
    float v16, v41;
    struct s_145910f30_35 *v34;
    struct s_145910f30_32 *v37;
    struct s_145910f30_33 *v44;
    uint32_t local_77c;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint8_t local_718[496];
    uint8_t local_518[64];
    uint8_t local_4d8[496];
    uint8_t local_2d8[496];

    v1 = 1;
    if (__builtin_expect(!!(a1->f0x828_64 == 0), 1)) {
        return v1;
    }
    if ((a1->f0x1d60_8 & 2) == 0) {
        return v1;
    }
    v2 = a3->f0x328_32;
    local_77c = as_u32(a4);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            *(uint128_t *)local_718 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            v5 = v2;
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                *(uint128_t *)local_718 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                v5 = v2;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    *(uint128_t *)local_718 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                    v5 = v2;
                } else if (v4->f0x0_64 == 0) {
                    *(uint128_t *)local_718 = *(uint128_t *)(((char *)((void *)a3)) + 64);
                    v5 = v2;
                } else {
                    *(uint128_t *)local_4d8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_141b40fc0(v2, a3->f0x330_64, ((struct s_140005a50_0 *)(local_718)), local_4d8);
                    v8 = a3->f0x328_32;
                    v3 = v8 & 0x1ffff;
                    v5 = v8;
                }
            }
        }
    } else {
        *(uint128_t *)local_718 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        v5 = v2;
    }
    v9 = *(uint64_u *)local_718;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
    v15 = v_fmul32x4(v14, v9);
    v16 = as_f32((uint32_t)as_u128(atan2f(v_fmuladd32x4(v_fneg32x4(v9), v14, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v15, v15, 1, 1, 3, 3))));
    v17 = (uint128_t)as_u32(v16 * 0.63661975f);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v20, v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v25 = v19 & u128(0x100000001, 0x100000001);
    v26 = v_select32x4(v_eq32x4(v25, 0), v24, v23);
    v27 = v_select32x4(v_sub32x4(0, v25), v24, v23);
    v28 = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v29 = v_eq32x4(v26, v26);
    v30 = v_select32x4(v_eq32x4(v_sub32x4(v19, v29) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = v_fmuladd32x4(v_fneg32x4(v28), 0x3f800000, v_fmul32x4(0x3f80000000000000, v30));
    v32 = v_select32x4(v_eq32x4(v_sub32x4(0, v29) & u128(0x200000002, 0x200000002), 0), u128(0x3f7746eb3f7746eb, 0x3f7746eb3f7746eb), u128(0xbf7746ebbf7746eb, 0xbf7746ebbf7746eb));
    v33 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(u128(0x3e8483ee3e8483ee, 0x3e8483ee3e8483ee), v31, v_fneg32x4(v_fmul32x4(v32, u128(0x3f800000, 0x0)))), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(u128(0x3e8483ee3e8483ee, 0x3e8483ee3e8483ee), u128(0x3f800000, 0x0), v_fmul32x4(v31, v32)), v_fmul32x4(v_fmuladd32x4(v28, 0x3f80000000000000, v_fmul32x4(0x3f800000, v30)), u128(0x8000000080000000, 0x8000000080000000))));
    if (__builtin_expect(!!((uint32_t)v3 != 0x1ffff), 0)) {
        v34 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v34 == NULL) {
            *(uint128_t *)local_718 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        } else {
            v35 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)(uint32_t)v3 << 2));
            if (((v35 >> 17) & 0x3ff) != v5 >> 22) {
                *(uint128_t *)local_718 = *(uint128_t *)(((char *)((void *)a3)) + 48);
            } else {
                v36 = v34->f0x30_32;
                if ((v35 & v36) != v36) {
                    *(uint128_t *)local_718 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else if (v34->f0x0_64 == 0) {
                    *(uint128_t *)local_718 = *(uint128_t *)(((char *)((void *)a3)) + 48);
                } else {
                    *(uint128_t *)local_4d8 = *(uint128_t *)(((char *)((void *)a3)) + 96);
                    sub_1417b1710(v5, a3->f0x330_64, ((struct s_140005a50_0 *)(local_718)), local_4d8);
                }
            }
        }
    } else {
        *(uint128_t *)local_718 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    }
    v37 = (struct s_145910f30_32 *)a1->f0x1d30_64;
    v38 = v37->f0x170_32;
    v39 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v15, *(uint128_u *)local_718);
    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a1->f0x828_64,   &v40);
    v41 = as_f32((uint32_t)v40) + v37->f0x174_f32;
    v42 = local_77c;
    *(v256_u *)&local_4d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_4d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_4d8[40] = 0xffff;
    *(v256_u *)&local_4d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_4d8[104] = 0xffff;
    *(v256_u *)&local_4d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_4d8[168] = 0xffff;
    *(v256_u *)&local_4d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_4d8[232] = 0xffff;
    *(v256_u *)&local_4d8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4d8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_4d8[296] = 0xffff;
    *(v256_u *)&local_4d8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4d8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_4d8[360] = 0xffff;
    *(v256_u *)&local_4d8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4d8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_4d8[424] = 0xffff;
    *(v256_u *)&local_4d8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4d8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_4d8[488] = 0xffff;
    local_738 = v39;
    local_728 = v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v39);
    if (__builtin_expect(!!((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_738)), ((uint64_t)(&local_728)), v42, ((uint64_t)(local_4d8)), 8, 3, 0) != 0), 1)) {
        if ((uint8_t)sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_4d8)), 8, local_718, 1, 1) != 0) {
            return 0;
        }
    }
    v43 = a3->f0x1c4_32;
    v44 = (struct s_145910f30_33 *)a1->f0x828_64;
    if (__builtin_expect(!!(v44 != NULL), 0)) {
        v45 = (uint32_t)sub_14590c7e0(((struct class_1463e5de0 *)(v44->f0x20_64)), v44->f0x9c_32, v43);
        if (v45 == 3) {
            v46 = 0x3fb33333;
        } else if (v45 != 4) {
            v46 = v43;
        } else {
            v46 = 0x40000000;
        }
    } else {
        v46 = v43;
    }
    v47 = local_77c;
    v48 = v46;
    v49 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33, v39);
    *(v256_u *)&local_718[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_718 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_718[32] = 0xffffffff00000000;
    *(uint16_u *)&local_718[40] = 0xffff;
    *(v256_u *)&local_718[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_718[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_718[96] = 0xffffffff00000000;
    *(uint16_u *)&local_718[104] = 0xffff;
    *(v256_u *)&local_718[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_718[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_718[160] = 0xffffffff00000000;
    *(uint16_u *)&local_718[168] = 0xffff;
    *(v256_u *)&local_718[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_718[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_718[224] = 0xffffffff00000000;
    *(uint16_u *)&local_718[232] = 0xffff;
    *(v256_u *)&local_718[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_718[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_718[288] = 0xffffffff00000000;
    *(uint16_u *)&local_718[296] = 0xffff;
    *(v256_u *)&local_718[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_718[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_718[352] = 0xffffffff00000000;
    *(uint16_u *)&local_718[360] = 0xffff;
    *(v256_u *)&local_718[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_718[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_718[416] = 0xffffffff00000000;
    *(uint16_u *)&local_718[424] = 0xffff;
    *(v256_u *)&local_718[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_718[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_718[480] = 0xffffffff00000000;
    *(uint16_u *)&local_718[488] = 0xffff;
    local_758 = v39;
    local_748 = v49;
    if ((uint32_t)sub_141c1fff0(a1, ((uint64_t)(&local_758)), ((uint64_t)(&local_748)), v47, ((uint64_t)(local_718)), 8, 3, 0) != 0) {
        if ((uint8_t)sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_718)), 8, local_2d8, 1, 1) != 0) {
            return 0;
        }
    }
    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(a1->f0x828_64,   &v50);
    v51 = (uint32_t)v50;
    v52 = local_77c;
    v53 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)(((char *)(a2)) + 48));
    local_768 = v49;
    *(v256_u *)&local_2d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_2d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_2d8[40] = 0xffff;
    *(v256_u *)&local_2d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_2d8[104] = 0xffff;
    *(v256_u *)&local_2d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_2d8[168] = 0xffff;
    *(v256_u *)&local_2d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_2d8[232] = 0xffff;
    *(v256_u *)&local_2d8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2d8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_2d8[296] = 0xffff;
    *(v256_u *)&local_2d8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2d8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_2d8[360] = 0xffff;
    *(v256_u *)&local_2d8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2d8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_2d8[424] = 0xffff;
    *(v256_u *)&local_2d8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2d8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_2d8[488] = 0xffff;
    local_778 = v53;
    v54 = sub_141c1fff0(a1, ((uint64_t)(&local_778)), ((uint64_t)(&local_768)), v52, ((uint64_t)(local_2d8)), 8, 3, 0);
    if ((uint32_t)v54 != 0) {
        v54 = sub_141bb5c70(a1, ((struct s_1418fac50_1 *)(local_2d8)), 8, local_518, 1, 1);
        if ((uint8_t)v54 != 0) {
            return 0;
        }
    }
    return 1;
}
