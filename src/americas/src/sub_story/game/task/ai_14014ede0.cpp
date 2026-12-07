#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/audio/audio_1401117e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140155ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140163ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_140274950.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403e35f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/audio/audio_14066f180.h"
#include "americas/src/sub_story/game/physics/physics_140831a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e96e0.h"
#include "americas/src/sub_story/game/camera/camera_1409ac430.h"
#include "americas/src/sub_story/game/system/system_140ac0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac0760.h"
#include "americas/src/sub_story/game/system/system_140b09710.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/task/ai_140d896e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14120a250.h"
#include "americas/src/sub_story/game/frontend/frontend_14120a260.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/task/ai_141f700c0.h"
#include "americas/src/sub_story/game/physics/physics_1420ae950.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f45f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/renderer/renderer_142742750.h"
#include "americas/src/sub_story/game/task/ai_142d5e6e0.h"
#include "americas/src/sub_story/game/animation/animation_1435f2cf0.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2c130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/physics/physics_144ecac80.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f85660.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ffef50.h"
#include "americas/src/sub_story/game/task/ai_14501c0b0.h"
#include "americas/src/sub_story/game/task/ai_14501c0e0.h"
#include "americas/src/sub_story/game/task/ai_14501c1a0.h"
#include "americas/src/sub_story/game/task/ai_14501c1e0.h"
#include "americas/src/sub_story/game/task/ai_14501c2d0.h"
#include "americas/src/sub_story/game/task/ai_14501c300.h"
#include "americas/src/sub_story/game/renderer/renderer_14501c540.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/stats/stats_14509fd30.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"
#include "americas/src/sub_story/game/task/ai_1450e54f0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/scene/scene_145149b20.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/peds/peds_1451a30d0.h"
#include "americas/src/sub_story/game/audio/audio_1451d89b0.h"
#include "americas/src/sub_story/game/script/script_14520ee90.h"
#include "americas/src/sub_story/game/network/network_145269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/network/network_1452d0140.h"
#include "americas/src/sub_story/game/physics/physics_1452f16e0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8740.h"
#include "americas/src/sub_story/game/audio/audio_14558e540.h"
#include "americas/src/sub_story/game/audio/audio_145590c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456a9540.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a9d20.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddade0.h"

int32_t sub_14014ede0(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_14014ede0_32 *v1, *v8, *v10, *v45, *v46;
    uint32_t v2, v4, v11, v13, v14, v18, v20;
    uint64_t v3, v5, v7, v19, v23, v34, v41;
    struct s_140150700_0 *v6;
    void *v9, *v15, *v21;
    struct s_14014ede0_40 *v12;
    struct s_14014ede0_33 *v16;
    v256_t v17;
    struct s_14014ede0_34 *v22;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v38, v39, v40, v42;
    struct s_14014ede0_35 *v37;
    struct s_14014ede0_37 *v43;
    int8_t v44;
    struct s_14014ede0_36 *v47;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return 0;
    }
    v2 = ~v1->f0xa4_32;
    if ((v2 & 0x7ffe) == 0) {
        v3 = v2;
    } else {
        v4 = v1->f0xa0_32;
        v3 = sub_144d9d7a0((uint16_t)v4, v4 >> 16);
        if ((uint8_t)v3 != 0) goto L_b7;
    }
    if ((v1->f0xb0_8 & 2) != 0) {
        v5 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        v5 = sub_144e3f9a0(v1->f0x9c_32);
    }
    if (__builtin_expect(!!(((uint8_t)a2 & 1) == 0 && (uint8_t)v5 != 0), 0)) {
        *(ptr_u *)local_d8 = v1;
        sub_14014f820(local_d8);
        if (*(uint64_u *)local_d8 == 0) {
            return 1;
        }
        v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
        v6 = (struct s_140150700_0 *)sub_144e98ba0(v1->f0x9c_32);
        if (v6 != NULL) {
            if ((uint8_t)sub_140150700(v6) != 0) {
                return 1;
            }
            v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
        }
    }
L_b7:
    v7 = sub_14014f6f0(v1);
    v8 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
        v9 = (void *)sub_144e3bfa0(v8);
        if ((uint8_t)sub_144e8f490(v9, *(uint32_u *)&g_1492d79dc) != 0) {
            return 1;
        }
        if ((uint8_t)sub_144e8f490(v9, *(uint32_u *)&g_14999ee54) != 0) {
            return 1;
        }
        if ((uint8_t)sub_144f9f020(v8->f0x9c_32) != 0) {
            return 1;
        }
    }
    sub_14501c0e0(v8);
    v10 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    v11 = (v10->f0xb4_32 >> 1) & 0x1f;
    if (__builtin_expect(!!(v11 == 23), 0)) {
        if (((uint8_t)a2 & 0x40) != 0) {
            return 2;
        }
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
        v13 = v10->f0xd0_32;
        v14 = v13 >> 18;
        v15 = (void *)((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)(uint16_t)v13 << 2)) & v12->f0x30_32) == 0 ? (uint16_t)v13 * v12->f0x8_32 + v12->f0x0_64 : 0);
        if ((int8_t)a2 > -1 || (v10->f0x102_8 & 4) != 0) {
            sub_142742750(((struct s_142742750_0 *)(v15)), v14);
        } else {
            sub_1456a9d20(((struct s_1400016d0_33 *)(v15)), v14);
        }
    } else {
        if (__builtin_expect(!!(v11 != 27), 1)) {
            v16 = (struct s_14014ede0_33 *)sub_1451a30d0(v10->f0x9c_32);
            if (v16 == NULL) {
                if (((uint8_t)a2 & 2) == 0) {
                    return 0;
                }
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v10))->class_14633e180__vf60_off1(9, 0, 0);
                v10->f0x34_8 = v10->f0x34_8 & 0xfd;
                VCALL(v10, 52)(v10);
                return 0;
            }
            v17 = *(v256_u *)(((char *)((void *)v10)) + 64);
            *(v256_u *)&local_d8[32] = *(v256_u *)(((char *)((void *)v10)) + 96);
            *(v256_u *)local_d8 = v17;
            v18 = v16->f0x18_32;
            v19 = v16->f0x10_64;
            v20 = v18 >> 16;
            v21 = (void *)sub_144e3bfa0(v10);
            v22 = (struct s_14014ede0_34 *)sub_144e8f430(v21, *(uint32_u *)&g_14925497c);
            if (((((uint8_t)a2 & 1) == 0) | (v22 == NULL)) == 0) {
                v23 = v22->f0xc_64;
                v24 = v22->f0x8_32;
                v25 = v22->f0x2c_64;
                v26 = v22->f0x24_64;
                v27 = v22->f0x18_64;
                v28 = v22->f0x34_32;
                v29 = v_shuffle32x4(v_shuffle32x4(v25, v28, 0, 1, 4, 3), v25, 0, 1, 2, 4);
                v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v29));
                v32 = v22->f0x14_32;
                v33 = v22->f0x20_32;
                *(uint128_t *)local_d8 = v_shuffle32x4(v_shuffle32x4(insert128(v24, v23, 64, 64), (uint128_t)v23, 0, 2, 5, 7), v24, 0, 1, 2, 4);
                v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
                v35 = v_shuffle32x4(v32, v27, 0, 3, 4, 5);
                v36 = v_shuffle32x4(v33, v26, 0, 3, 4, 5);
                *(uint128_t *)&local_d8[16] = v_shuffle32x4(v35, v35, 0, 2, 7, 5);
                *(uint128_t *)&local_d8[32] = v_shuffle32x4(v36, v36, 0, 2, 7, 5);
                *(uint128_t *)&local_d8[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v29), v28, 0, 1, 4, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
            }
            v37 = (struct s_14014ede0_35 *)sub_144fbbe70(*(uint32_u *)(*(uint64_u *)a1 + 156));
            if (v37 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_1401117e0(*(uint8_t *)(v37->f0x50_64 + 13), v37->f0x7e_8) != 0), 0)) {
                    sub_14014f760(((struct class_146528800 *)(v37)), local_98);
                    v38 = *(uint128_t *)&local_98[48];
                    v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    *(uint128_t *)local_d8 = *(uint128_t *)local_98;
                    v40 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39), v38));
                    v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
                    v42 = v_shuffle32x4(0, *(uint128_u *)&local_98[32], 4, 5, 6, 3);
                    *(uint128_t *)&local_d8[16] = v_shuffle32x4(0, *(uint128_u *)&local_98[16], 4, 5, 6, 3);
                    *(uint128_t *)&local_d8[32] = v42;
                    *(uint128_t *)&local_d8[48] = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), ((uint128_t)v41 << 64) | v41, 0, 1, 2, 4);
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v18, v20) != 0), 0)) {
                v43 = (struct s_14014ede0_37 *)sub_144f57850(v18);
                if (v43 != NULL) {
                    v44 = v43->f0x3fc_8;
                    if (__builtin_expect(!!(((v18 < 0xfffc0000) & (uint8_t)(v18 >> 16)) != 0), 1)) {
                        if ((v44 & 0x10) != 0) goto L_14014ef2f;
                    } else if (v44 < 0) goto L_14014ef2f;
                }
                if (((uint8_t)a2 & 0x40) != 0) {
                    return 2;
                }
                v45 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
                if (__builtin_expect(!!((uint8_t)sub_144fbbe40(v45->f0xb4_32, v45->f0xcc_32) == 0), 0)) {
                    sub_141363ea0(v45, 1);
                } else {
                    sub_1450df6c0(v45, 0);
                }
                *(uint64_u *)a1 = 0;
                return 0;
            }
        L_14014ef2f:
            sub_14014f340(*(uint64_u *)a1, __noarg, __noarg);
            v46 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_14014fb20(((struct s_1400016d0_33 *)(v46)), 10);
                sub_140150730(((struct class_1462e6510 *)(*(uint64_u *)a1)), a2, ((struct s_140118050_0 *)(local_d8)), v18, v19);
                return 0;
            }
            v47 = (struct s_14014ede0_36 *)sub_144fbbe70(v46->f0x9c_32);
            if (__builtin_expect(!!(v47 == NULL), 1)) {
                return 0;
            }
            if ((uint8_t)sub_1401117e0(*(uint8_t *)(v47->f0x50_64 + 13), v47->f0x7e_8) == 0) {
                return 0;
            }
            class_14633e180__vf46_off1((struct class_1462e6510 *)v46, ((struct s_140118050_0 *)(local_d8)), 0, 0, 0);
            return 0;
        }
        if (((uint8_t)a2 & 0x40) != 0) {
            return 2;
        }
        sub_140d896e0(v10);
    }
    sub_1450df6c0(((struct class_1462e6510 *)(*(uint64_u *)a1)), 0);
    return 0;
}

void sub_14014f340(uint64_t a1, uint64_t a2, uint64_t a3)
{
    sub_140337310(((struct class_1462e6510 *)(a1)), 1, 1, 0, 0, 0);
    sub_14501c0b0(((void *)(a1)), 15); return;
}

void sub_14014f380(void *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v7, v9, v12, v14, v17, v18, v19, v26, v29, v33, v35, v37, v39, v40, v41;
    bool v2;
    struct s_14014f380_32 *v5;
    uint32_t v6, v23, v24;
    struct s_143cae490_0 *v8;
    struct s_14014f380_33 *v10, *v11;
    struct s_14014f380_34 *v13;
    struct s_14014f380_35 *v15, *v16;
    void *v20;
    struct s_14014f380_36 *v21;
    struct s_14014f380_37 *v22;
    int32_t v25;
    struct s_14014f380_38 *v27;
    struct s_14120a260_0 *v28;
    struct s_14014f380_39 *v30;
    uint8_t v31, v43;
    struct s_140163e40_0 *v32;
    struct s_14014f380_40 *v34;
    struct s_14014f380_41 *v36;
    struct s_14014f380_42 *v38;
    struct s_14014f380_43 *v42;
    uint8_t local_61[1];
    uint8_t local_60[32];

    v1 = (uint32_t)a2;
    v2 = a2 < 1;
    if ((v2 | (((uint8_t)a3 & 0x40) == 0)) != 0) {
        v3 = a3;
    } else {
        v4 = 0;
        v3 = a3;
        do {
            v5 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(a1)) + (v4 << 3))));
            if (v5 == NULL || v5->f0x30_8 != 3) goto continue_b8;
            v6 = v5->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144da28f0(v6) == 0), 0)) {
                v7 = v6;
            } else {
                *(ptr_u *)local_60 = local_61;
                *(ptr_u *)&local_60[8] = (void *)sub_14265e7e0;
                *(ptr_u *)&local_60[16] = (void *)sub_140004380;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
                v7 = v5->f0x9c_32;
                v3 = __clobbered_r8;
            }
            v8 = (struct s_143cae490_0 *)sub_144e63d10((uint32_t)v7);
            if (v8 != NULL) {
                sub_143cae490(v8);
            }
        continue_b8:
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    if (((uint8_t)(((uint32_t)a3 & 2) >> 1) | v2) == 0) {
        v9 = 0;
        do {
            v10 = ((struct s_14014f380_33 *)(*(ptr_u *)(((char *)(a1)) + (v9 << 3))));
            if (v10 == NULL || !(((uint32_t)28 >> (v10->f0x30_32 & 0x1f)) & 1)) goto continue_b15;
            v11 = (struct s_14014f380_33 *)sub_144e29d60(v10->f0x9c_32);
            if (v11 == NULL) {
                v3 = __clobbered_r8;
            } else {
                v11->f0x60_64 = 0;
                v11->f0x68_32 = 0xffffffff;
                v11->f0x78_64 = v11->f0x78_64 | 0xffff00;
                v3 = __clobbered_r8;
            }
        continue_b15:
            v9 = v9 + 1;
        } while (v1 != v9);
    }
    if (((uint8_t)(((uint32_t)a3 & 0x10) >> 4) | v2) == 0) {
        v12 = 0;
        do {
            v13 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
            if (v13 == NULL) goto continue_b21;
            if (((uint32_t)28 >> (v13->f0x30_32 & 0x1f)) & 1) {
                sub_145269d30(((struct class_1462e6510 *)(v13)));
                v3 = __clobbered_r8;
            }
        continue_b21:
            v12 = v12 + 1;
        } while (v1 != v12);
    }
    if (((uint8_t)(((uint32_t)a3 & 4) >> 2) | v2) == 0) {
        v14 = 0;
        do {
            v15 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(a1)) + (v14 << 3))));
            if (v15 == NULL) goto continue_b27;
            v16 = (struct s_14014f380_35 *)sub_144fff0e0(v15->f0x9c_32);
            if (v16 == NULL) {
                v3 = __clobbered_r8;
            } else {
                ((struct class_146560900 *)((struct class_146560900 *)v16))->vf2();
                v3 = __clobbered_r8;
            }
        continue_b27:
            v14 = v14 + 1;
        } while (v1 != v14);
    }
    if (((v2 | (uint8_t)a3) & 1) == 0) {
        v17 = 0;
        do {
            v18 = *(uint64_u *)(((char *)(a1)) + (v17 << 3));
            if (v18 != 0) {
                sub_1451d89b0(((struct class_1462e6510 *)(v18)));
                v3 = __clobbered_r8;
            }
            v17 = v17 + 1;
        } while (v1 != v17);
    }
    if (((uint8_t)(((uint32_t)a3 & 8) >> 3) | v2) == 0) {
        v19 = 0;
        v20 = *(ptr_u *)&g_1476d57c0;
        do {
            v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(a1)) + (v19 << 3))));
            if (v21 == NULL || v20 == v21) goto continue_b40;
            v22 = (struct s_14014f380_37 *)sub_144eb0080(v21->f0x9c_32);
            if (v22 == NULL) {
                v3 = __clobbered_r8;
                goto continue_b40;
            }
            v23 = v22->f0x34_32 + v22->f0x24_32 + v22->f0x44_32;
            v24 = v22->f0x58_64 != 0;
            v25 = v24 + v23;
            if ((v25 == 0) | ((v25 < 0) ^ add_overflow_s32(v24, v23))) {
                v3 = __clobbered_r8;
            } else {
                sub_140b09af0(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), v21, 0, 0);
                v20 = *(ptr_u *)&g_1476d57c0;
                v3 = __clobbered_r8;
            }
        continue_b40:
            v19 = v19 + 1;
        } while (v1 != v19);
    }
    if (v2) {
        return;
    }
    v26 = 0;
    do {
        v27 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(a1)) + (v26 << 3))));
        if (v27 == NULL || v27->f0x30_8 != 4) goto continue_b47;
        v28 = (struct s_14120a260_0 *)sub_144fbbe70(v27->f0x9c_32);
        if (v28 != NULL) {
            sub_14120a250(v28);
            v3 = __clobbered_r8;
        }
    continue_b47:
        v26 = v26 + 1;
    } while (v1 != v26);
    v29 = 0;
    do {
        v30 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(a1)) + (v29 << 3))));
        if (v30 == NULL) goto continue_b54;
        v31 = v30->f0x30_8;
        if (v31 != 4 && v31 != 1) goto continue_b54;
        v32 = (struct s_140163e40_0 *)sub_14509fd30(v30->f0x9c_32);
        if (v32 == NULL) {
            v3 = __clobbered_r8;
        } else {
            sub_140163e40(v32);
            v3 = __clobbered_r8;
        }
    continue_b54:
        v29 = v29 + 1;
    } while (v1 != v29);
    v33 = 0;
    do {
        v34 = ((struct s_140026960_0 *)(*(ptr_u *)(((char *)(a1)) + (v33 << 3))));
        if (v34 == NULL) goto continue_b59;
        if (sub_144e8f430(((void *)(v34->f0x20_64 + 16)), *(uint32_u *)&g_14999ed94) == 0) {
            v3 = __clobbered_r8;
        } else {
            sub_1435f2cf0(((struct s_1400b0050_34 *)(v34)));
            v3 = __clobbered_r8;
        }
    continue_b59:
        v33 = v33 + 1;
    } while (v1 != v33);
    v35 = 0;
    do {
        v36 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(a1)) + (v35 << 3))));
        if (v36 != NULL && v36->f0x30_8 == 4) {
            sub_14520ee90(((struct s_140001440_32 *)(v36)));
            v3 = __clobbered_r8;
        }
        v35 = v35 + 1;
    } while (v1 != v35);
    v37 = 0;
    do {
        v38 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(a1)) + (v37 << 3))));
        if (v38 == NULL) goto continue_b69;
        v39 = ((uint64_t)(sub_145162130(v38->f0x9c_32)));
        if (v39 == 0) {
            v3 = __clobbered_r8;
        } else {
            v40 = *(uint64_u *)&g_14a02dfc0;
            *(uint64_u *)&g_14a02dfc0 = 0;
            sub_1420ae950(((struct s_140055980_0 *)(v39)));
            *(uint64_u *)&g_14a02dfc0 = v40;
            v3 = __clobbered_r8;
        }
    continue_b69:
        v37 = v37 + 1;
    } while (v1 != v37);
    if (((uint8_t)a3 & 0x20) != 0) {
        return;
    }
    v41 = 0;
    do {
        v42 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(a1)) + (v41 << 3))));
        if (v42 == NULL) goto continue_b76;
        v43 = v42->f0x30_8;
        if (v43 == 4 || v43 == 2) {
            sub_14509c650(1, ((struct class_1462e6510 *)(v42)), (v3 & 0xffffffffffffff00) | 1, 1);
            v3 = __clobbered_r8;
        }
    continue_b76:
        v41 = v41 + 1;
    } while (v1 != v41);
    return;
}

int8_t sub_14014f6f0(struct s_14014f6f0_0 *a1)
{
    struct s_14014f6f0_32 *v1;

    if (a1 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)&g_14ab44324 & 2) == 0) {
        return 0;
    }
    if ((a1->f0xb4_32 & 0x3e) == 24) {
        return sub_1423d7280(a1->f0xcc_32);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1)   != 0) {
        v1 = (struct s_14014f6f0_32 *)sub_144ee58e0(a1->f0xd0_16);
        if (v1 != NULL) {
            return v1->f0xb7_8 != 0;
        }
    }
    return 0;
}

void sub_14014f760(struct s_14014f760_0 *a1, void *a2)
{
    struct s_14014f760_32 *v1;
    uint128_t v2, v5, v6;
    uint64_t v3;
    v256_t v4;

    v1 = (struct s_14014f760_32 *)a1->f0x40_64;
    if ((uint16_t)(v1->f0x20_32 - 1) > 3) {
        sub_144fbdf60(a1, a2); return;
    }
    __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v2);
    if (0.0f > as_f32((uint32_t)v2)) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (0.005f > as_f32((uint32_t)v2)) {
        if ((v1->f0x34_32 & 0x280000) != 0x80000) {
            v3 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
            v4 = *(v256_u *)(v3 + 64);
            *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(v3 + 80);
            *(v256_u *)a2 = v4;
            v5 = *(uint128_t *)(v3 + 112);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            return;
        }
    }
    sub_144fbdf60(a1, a2); return;
}

void sub_14014f820(void *a1)
{
    struct s_14014f820_32 *v1;
    uint32_t v2;
    struct s_14014f820_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t local_88;
    uint8_t local_78[96];

    v1 = ((struct s_14014f820_32 *)(*(ptr_u *)a1));
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v2 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
            return;
        }
    }
    v3 = (struct s_14014f820_33 *)v1->f0x20_64;
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v5 = v3->f0x20_32;
    v6 = v3->f0x24_32;
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v3->f0x28_32;
    v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64), v4)));
    v10 = v_shuffle32x4(v9, v4, 0, 1, 2, 7);
    v11 = v_fround_rtz32x4(v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7)));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13), *(uint128_u *)&v3->f0x20_32, 0, 1, 2, 7);
    v16 = v3->f0x2c_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    local_88 = (uint64_t)a1;
    *(uint128_t *)local_78 = v_fsub32x4(v15, v17);
    *(uint128_t *)&local_78[16] = v_fadd32x4(v15, v17);
    *(uint128_t *)&local_78[32] = v15;
    *(uint64_u *)&local_78[80] = 0;
    *(uint64_u *)&local_78[88] = 0x100000000;
    sub_14014f950(((uint64_t)(local_78)), &local_88);
    return;
}

void sub_14014f950(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint8_t local_68[96];

    *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_68[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
    *(uint128_t *)&local_68[32] = 0;
    *(uint64_u *)&local_68[80] = a1;
    v1 = *(uint64_u *)&g_149e52030;
    *(uint64_u *)&local_68[88] = 0x800000001;
    sub_14014f9b0(v1, local_68, a2);
    return;
}

void sub_14014f9b0(uint64_t a1, void *a2, void *a3)
{
    struct s_14014f9b0_35 *v1;
    uint8_t local_a278[584];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        sub_1404cfaa0(((struct s_1404cfaa0_0 *)(&g_14758f9c0)), a1, a2, 12, ((uint64_t)(&g_14aad4060)), 1, 1, 8, 2, 5);
        sub_1452d0140((uint8_t)*(uint32_u *)&g_14758fa2c, ((struct s_1400262f0_0 *)(*(uint64_u *)&g_14758fc00)));
        sub_1423f45f0(((struct s_1404cfaa0_0 *)(&g_14758f9c0)), a3); return;
    }
    sub_141f700c0(((struct s_14024d4b0_34 *)(local_a278)));
    sub_1404cfaa0(((struct s_1404cfaa0_0 *)(local_a278)), a1, a2, 12, ((uint64_t)(&g_14aad4060)), 1, 1, 8, 2, 5);
    sub_1452d0140((uint8_t)*(uint32_u *)&local_a278[108], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_a278[576])));
    sub_1423f45f0(((struct s_1404cfaa0_0 *)(local_a278)), a3);
    v1 = ((struct s_140001140_32 *)(*(ptr_u *)&local_a278[576]));
    if (v1 != NULL) {
        CloseHandle(((void *)(v1->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    return;
}

uint64_t sub_14014fb20(struct s_14014fb20_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint16_t)a2 != 0), 0)) {
        if ((uint16_t)a2 == 10) {
            if (a1->f0xc0_16 != 0) {
                sub_140150620(((struct class_1462e6510 *)(a1)));
                a2 = __clobbered_rdx;
            }
            a2 = (a2 & 0xffffffffffff0000) | 10;
        }
    } else {
        a2 = (uint32_t)sub_1408e97e0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1);
    }
    return sub_14014fb70(a1, a2);
}

uint64_t sub_14014fb70(struct s_14014fb70_0 *a1, uint16_t a2)
{
    uint64_t v1, v2;

    v1 = a2;
    if (a1->f0xc0_16 != a2 || a1->f0xc2_16 != a2) {
        if (*(uint32_u *)&g_14a9b1208 <= a2) {
            return v1;
        }
        v2 = *(uint64_u *)&g_14a9b1210 + (v1 << 3);
        if (*(uint64_u *)v2 == 0) {
            return v1;
        }
        a1->f0xc2_16 = a2;
        v1 = ((fn_t)*(uint64_u *)v2)(a1);
        if (a1->f0xc0_16 != a2) {
            sub_14066f180(a1);
            v1 = sub_14014fc20(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc2_16);
            if (__builtin_expect(!!(a1->f0x30_8 == 3), 0)) {
                v1 = ((uint64_t)(sub_1456a9540(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 3984))), a1->f0x9c_32)));
            }
            a1->f0xc2_16 = a2;
            a1->f0xc0_16 = a2;
        }
    }
    return v1;
}

uint64_t sub_14014fc20(struct class_1465a8b10 *a1, struct s_14014fc20_1 *a2, uint16_t a3)
{
    uint64_t v1;
    struct s_1401503f0_0 *v2;
    struct s_14014fc20_35 *v3;
    uint8_t local_26[5];

    v1 = sub_14501c1a0(a1, a3, (a2->f0x9c_32 >> 17) & 0x1f);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1499aacb0)));
    v2 = (struct s_1401503f0_0 *)a1->f0xf78_64;
    sub_14052a790(v2, 1, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)local_26 = 0;
    }
    *(uint8_t *)&local_26[1] = 0;
    *(uint16_u *)&local_26[2] = 0xffff;
    *(uint8_t *)&local_26[4] = 255;
    sub_14014fd20(a1, v2, a2, a3, ((uint64_t)(local_26)));
    sub_1401503f0(v2);
    sub_14052a7e0(v2);
    v3 = (struct s_14014fc20_35 *)a1->f0xf80_64;
    sub_1452f16e0(v3->f0x4_32, ((void *)(v3->f0x8_64)));
    v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aacb0)))));
    return v1;
}

void sub_14014fd20(struct class_1465a8b10 *a1, struct s_14052a850_0 *a2, struct s_14014fd20_2 *a3, uint16_t a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a3->f0x9c_32;
    v2 = sub_144ef4040(a3);
    v3 = sub_14052a850(a2, v1, a4, (uint8_t)v2, 0);
    sub_14501c1e0(((void *)(a1->f0x78_64)), a1->f0x80_16, a2, (uint32_t)v3, a5); return;
}

int32_t sub_14014fd80(struct s_14014fd80_0 *a1, uint64_t a2)
{
    void *v1, *v7;
    uint64_t v2, v6;
    int16_t v3;
    uint32_t v4, v5;

    v1 = (void *)a1->f0x50_64;
    v2 = (uint64_t)(uint32_t)(int16_t)a2 << 1;
    v3 = *(uint16_u *)(((char *)(v1)) + v2);
    if (__builtin_expect(!!(v3 > -1), 1)) {
        return (int32_t)v3;
    }
    v4 = a1->f0x1c_32;
    if (v4 == a1->f0x18_32) {
        v5 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        sub_145ddade0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), v5);
        v6 = a1->f0x1c_32;
        a2 = (uint32_t)a2;
        v1 = (void *)a1->f0x50_64;
    } else {
        v6 = v4;
    }
    v7 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v6 + 1;
    *(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 1)) = a2;
    *(uint16_u *)(((char *)(v1)) + v2) = v4;
    return (int32_t)(int16_t)v4;
}

int32_t sub_14014fe10(struct s_1401500c0_0 *a1, void *a2)
{
    return sub_1401500c0(a1, *(uint8_t *)a2);
}

int32_t sub_14014fe20(struct s_14014fe20_0 *a1)
{
    return sub_140150080(a1->f0x9c_32);
}

int8_t sub_14014fe30(struct s_14014fe30_0 *a1, int16_t a2, uint32_t a3, void *a4)
{
    struct s_14014fe30_33 *v1;
    uint64_t v2, v3, v4, v9, v11, v14, v16, v18, v19, v24, v25, v26, v30;
    uint32_t v5, v10, v22;
    uint16_t v6, v15;
    uint8_t v7, v20, v29, v31;
    int32_t v8, v13;
    struct s_14501c540_0 *v12;
    struct s_14501c300_1 *v17;
    void *v21, *v23, *v27, *v28;
    uint8_t local_b58[80];
    uint8_t local_b08[50];
    uint8_t local_a98[72];
    uint8_t local_a50[2576];

    *(uint64_u *)&local_b58[48] = 0;
    *(v256_u *)local_b08 = v256(0, 0, 0, 0);
    v1 = ((struct s_140054850_0 *)(*(ptr_u *)(a1->f0x78_64 + 3936)));
    v2 = (int32_t)v1->f0x14_32;
    *(ptr_u *)&local_b58[64] = v1;
    memset(local_a50, 0, v2);
    *(uint16_u *)&local_b08[48] = a2;
    *(uint8_t *)(local_b58 + a2 + 264) = 1;
    v3 = 1;
    v4 = 0;
    v5 = 1;
    for (;;) {
        v3 = (uint32_t)v3 - 1;
        *(uint64_u *)&local_b58[56] = v4;
        v6 = *(uint16_u *)(local_b58 + (v3 << 1) + 128);
        v7 = *(uint8_t *)(a1->f0x60_64 + ((uint64_t)(*(int16_u *)(a1->f0x50_64 + ((uint64_t)(uint32_t)v6 << 1)) * a1->f0x68_32 + a3) << 1) + 1);
        if ((v7 & 2) == 0) {
            if ((uint8_t)sub_145590c50(a1, (uint16_t)v6) == 0) {
                v8 = *(uint64_u *)&local_b58[48];
                if (v8 >= 1) {
                    v9 = 0;
                    do {
                        sub_143f2c130(a1, *(uint16_u *)(local_b58 + (v9 << 1) + 784));
                        v9 = v9 + 1;
                    } while ((uint32_t)v8 != v9);
                }
                return 0;
            }
            v10 = *(uint64_u *)&local_b58[48];
            *(uint64_u *)&local_b58[48] = v10 + 1;
            *(uint16_u *)(local_b58 + ((uint64_t)v10 << 1) + 784) = v6;
        }
        v11 = *(uint32_u *)&local_b58[56];
        v12 = ((struct s_140054850_0 *)(*(ptr_u *)&local_b58[64]));
        *(uint64_u *)&local_b58[72] = v5;
        *(uint16_u *)(local_b58 + (v11 << 1) + 1816) = v6;
        v13 = (uint32_t)sub_14501c540(v12, local_a98, (uint16_t)v6, 96, 0, ((uint64_t)(local_b08)));
        if (v13 < 1) goto continue_b11;
        v14 = 0;
        do {
            v15 = *(uint16_u *)(local_b58 + (v14 << 1) + 192);
            v16 = (uint64_t)local_b58 + v15 + 264;
            if (*(uint8_t *)v16 != 0) goto continue_b10;
            if ((*(uint8_t *)(local_b58 + v14 + 80) & 0x20) == 0) {
                v17 = (struct s_14501c300_1 *)sub_14501c2d0(a1, (uint16_t)v15, a3);
                if ((uint8_t)sub_14501c300(a1, v17, (uint16_t)v15, a3, ((uint64_t)(a4))) == 0) goto continue_b10;
            }
            *(uint8_t *)v16 = 1;
            *(uint16_u *)(local_b58 + ((uint64_t)(uint32_t)v3 << 1) + 128) = v15;
            v3 = (uint32_t)v3 + 1;
        continue_b10:
            v14 = v14 + 1;
        } while ((uint32_t)v13 != v14);
    continue_b11:
        v18 = *(uint64_u *)&local_b58[56];
        v19 = *(uint64_u *)&local_b58[72];
        v5 = v19 + 1;
        if ((uint32_t)v3 == 0) {
            v20 = 1;
            if ((uint32_t)v18 > 0x7ffffffe) break;
            v21 = (void *)a1->f0x50_64;
            v23 = (void *)a1->f0x60_64;
            v22 = a1->f0x68_32;
            v24 = a1->f0x10_64 + (uint64_t)a3 * 12 + 6;
            v25 = 0;
            do {
                v26 = *(int16_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)*(int16_u *)(local_b58 + (v25 << 1) + 1816) << 1)) * v22 + a3;
                v27 = ((char *)(v23)) + (v26 << 1);
                v28 = ((char *)(v27)) + 1;
                v29 = *(uint8_t *)v28;
                if ((v29 & 2) != 0) {
                    v30 = ((uint64_t)a4 & 0xffffffffffffff00) | v29;
                } else {
                    *(uint8_t *)v27 = 1;
                    *(uint16_u *)v24 = *(uint16_u *)v24 + 1;
                    v30 = ((uint64_t)a4 & 0xffffffffffffff00) | (v29 | 2);
                }
                v25 = v25 + 1;
                v31 = ((uint8_t)v30 & 0xd7) | 0x20;
                *(uint8_t *)v28 = v31;
                a4 = (void *)((v30 & 0xffffffffffffff00) | v31);
            } while ((uint32_t)v19 != v25);
            break;
        }
        v4 = (uint32_t)(v18 + 1);
    }
    return v20;
}

int32_t sub_140150080(uint32_t a1)
{
    uint64_t rsi;
    struct s_140150080_32 *v1;
    uint32_t v2;
    struct s_140150080_33 *v3;

    v1 = (struct s_140150080_32 *)sub_144f855e0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = (struct s_140150080_33 *)sub_144f85660(v1->f0x40_32, v1->f0x1e2_8, 0);
        if (v3 != NULL && v3->f0xc8c_32 != 0) {
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_1401500c0(struct s_1401500c0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 4) == 0 && a1->f0xc2_16 == 5) {
        if ((uint8_t)sub_140274950(a1) == 0) {
            if ((uint8_t)sub_144ecebe0(a1->f0x9c_32) == 0) {
                v1 = 0;
            }
        }
    }
    return v1;
}

int8_t sub_140150110(struct s_140150110_0 *a1)
{
    uint8_t v1;
    struct s_140150110_32 *v2;
    uint32_t v3, v4;
    void *v5, *v9;
    uint64_t v6, v7, v10, v11;
    struct s_144e682e0_0 *v8;
    uint8_t local_60[40];

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (v1 != 2) {
            v2 = (struct s_140150110_32 *)(uint64_t)v1;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 2;
        }
        v3 = a1->f0x9c_32;
        v2 = (struct s_140150110_32 *)sub_14558e540(v3);
        if (v2->f0x4_8 != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 2;
        }
        if (v2->f0x0_32 != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v2 = (struct s_140150110_32 *)sub_144e68150(v3);
        if (v2 == NULL) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 2;
        }
        v4 = v2->f0x314_32;
        if (v4 == 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 2;
        }
        v5 = (void *)v2->f0x318_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_38();
            v2 = (struct s_140150110_32 *)sub_144e682e0(v8, ((struct s_144e68240_1 *)(local_60)));
            if ((uint8_t)(uint64_t)v2 != 0) {
                v2 = (struct s_140150110_32 *)sub_140ac0740(((void *)(*(uint64_u *)&local_60[32])));
                if (v2->f0x0_32 != 0) {
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                }
            }
            v7 = v7 + 8;
        } while (v6 != v7);
        return ((uint64_t)v2 & 0xffffffffffffff00) | 2;
    }
    v9 = (void *)sub_144e3bfa0(a1);
    v10 = sub_144e8f430(v9, *(uint32_u *)&g_14999e9fc);
    if (v10 != 0) {
        return (v10 & 0xffffffffffffff00) | 3;
    }
    if ((a1->f0xb4_32 & 0x3e) != 24) {
        v2 = (struct s_140150110_32 *)VCALL(a1, 10)(a1);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v11 = sub_144e8f2f0(a1, ((struct s_140001830_35 *)(&g_1492ab400)));
    v2 = (struct s_140150110_32 *)((v11 & 0xffffffffffffff00) | 3);
    if ((uint8_t)v11 != 0) {
        return (uint64_t)v2;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

int8_t sub_140150220(struct s_140150220_0 *a1, struct s_140150220_1 *a2)
{
    uint64_t v1, v10, v18;
    uint32_t v2, v4, v7, v9;
    struct s_1409ac430_0 *v3;
    struct s_140831aa0_0 *v5;
    struct s_140150220_32 *v6;
    void *v8;
    struct s_140150220_33 *v11;
    struct s_140150220_34 *v12;
    struct s_140150220_35 *v13;
    struct s_140150220_36 *v14;
    struct s_140150220_37 *v15;
    struct s_140150220_38 *v16;
    struct s_1450e5520_0 *v17;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1409ac430_0 *)sub_144e24670(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        if ((uint8_t)sub_1409ac430(v3, a2->f0x2_16, a2->f0x4_8) == 0) {
            return 0;
        }
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_140831aa0_0 *)sub_144fe39f0(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_140831aa0(v5, a2->f0x2_16, a2->f0x4_8) == 0) {
            return 0;
        }
    }
    v6 = (struct s_140150220_32 *)sub_144e4f2e0(v4);
    if (v6 != NULL) {
        v7 = v6->f0x114_32;
        if (v7 != 0) {
            v8 = (void *)v6->f0x118_64;
            v9 = a1->f0x28_32 & 6;
            v10 = 0;
            do {
                v11 = ((struct s_140150220_33 *)(*(ptr_u *)(((char *)(v8)) + (v10 << 3))));
                if (v11 == NULL) goto continue_1401502e9;
                v12 = (struct s_140150220_34 *)v11->f0x48_64;
                if (v12 == NULL) goto continue_1401502e9;
                v13 = (struct s_140150220_35 *)sub_144da0df0(v12->f0x9c_32);
                if (v13 == NULL) goto continue_1401502e9;
                if (v9 != 4 || (v13->f0x28_32 & 6) != 4) {
                    return 0;
                }
            continue_1401502e9:
                v10 = v10 + 1;
            } while (v7 != v10);
        }
    }
    v14 = (struct s_140150220_36 *)sub_144dc3fe0(v4);
    if (v14 != NULL) {
        v15 = (struct s_140150220_37 *)v14->f0x40_64;
        if (v15 != NULL) {
            if ((uint8_t)sub_14511c4e0(v15->f0x9c_32) != 0) {
                return 0;
            }
        }
    }
    v16 = (struct s_140150220_38 *)sub_144db7b80(v4);
    if (v16 != NULL) {
        if ((uint8_t)sub_1406382f0(v16->f0x78_8) == 0) {
            return 0;
        }
    }
    v17 = (struct s_1450e5520_0 *)sub_144eb3780(v4);
    if (v17 != NULL) {
        if ((uint8_t)sub_1450e5520(v17) == 0) {
            return 0;
        }
    }
    v18 = sub_1454d8740(a1->f0x9c_32);
    return (uint8_t)v18 ^ 1;
}

int32_t sub_140150370(struct s_140150370_0 *a1, struct s_144fdec90_0 *a2)
{
    uint64_t rsi;
    struct s_140150370_33 *v1;
    uint32_t v2;
    struct s_140150370_32 *v3;

    if (__builtin_expect(!!(a1->f0x2e_8 == 0), 0)) {
        v1 = (struct s_140150370_33 *)sub_144fdec90(a2);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v1 == NULL) {
            return rsi;
        }
        v2 = v1->f0x9c_32;
        if ((*(uint8_t *)(sub_144e59150(v2) + 43) & 0x10) == 0) {
            return rsi;
        }
        if ((uint8_t)sub_144e71070(v2) == 0) {
            return rsi;
        }
    }
    v3 = (struct s_140150370_32 *)sub_1401503e0(((struct s_14012d550_32 *)(a1->f0x48_64)));
    if (__builtin_expect(!!(v3 == NULL || v3->f0x14_8 == 0), 1)) {
        rsi = 0;
        return rsi;
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    return rsi;
}

void *sub_1401503e0(struct s_1401503e0_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x18_64;
}

void sub_1401503f0(struct s_1401503f0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_1401503f0_32 *v2;
    uint64_t v7;
    uint64_t local_c50;
    uint64_t local_a48;
    uint64_t local_840;
    uint64_t local_438;

    local_438 = 256;
    local_840 = 256;
    local_a48 = 256;
    local_c50 = 256;
    sub_14052a970(a1, 0, ((struct s_140001550_33 *)(&local_438)), ((struct s_14014fe30_32 *)(&local_840)), ((uint64_t)(&local_a48)), ((uint64_t)(&local_c50)));
    v1 = *(uint32_u *)a1->f0x10_64;
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (v5 & v4) ^ v4;
    v7 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | v6) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0;
    ((void (*)(FD_ANYARGS))sub_14052a4a0)(v7, &local_c50, a1->f0x78_64, v6);
    sub_140150500(v7, &local_840, a1->f0x78_64);
    sub_14052a580(((void *)(v7)), &local_438, ((void *)(a1->f0x78_64)), 1);
    sub_14052a4a0(((void *)(v7)), ((struct s_140001550_33 *)(&local_a48)), ((struct class_1465a8b10 *)(a1->f0x78_64)));
    return;
}

void sub_140150500(uint64_t a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v8, v9, v10, v12, v13, v14, v15;
    int32_t v3, v4, v5, v6, v11;
    struct s_140150500_32 *v7;
    uint8_t local_1888[48];

    __chkstk();
    v1 = ((char *)(a2)) + 4;
    if (__builtin_expect(!!(*(uint32_u *)v1 == 0), 1)) {
        return;
    }
    *(uint64_u *)&local_1888[40] = a3;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 8);
        v7 = ((struct s_14002cd70_41 *)(*(ptr_u *)&local_1888[40]));
        v8 = (uint32_t)(int8_t)(uint8_t)(v6 >> 16);
        v9 = *(uint64_u *)(v7->f0x40_64 + v8 * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v6 * 336;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v9 + 88)))(a1, v8 * 9, v7)   == 0) goto continue_b8;
        v10 = *(uint64_u *)(v9 + 64);
        if (v10 != 0) {
            *(uint64_u *)(local_1888 + ((uint64_t)v3 << 3) + 4168) = v10;
            v3 = v3 + 1;
        }
        v11 = v4 + 1;
        *(uint64_u *)(local_1888 + ((uint64_t)v4 << 3) + 2112) = *(uint64_u *)(v9 + 32);
        v12 = *(uint64_u *)(v9 + 72);
        if (v12 == 0) {
            v4 = v11;
        } else {
            *(uint64_u *)(local_1888 + ((uint64_t)v5 << 3) + 56) = v12;
            v4 = v11;
            v5 = v5 + 1;
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < *(uint32_u *)v1);
    if (v3 != 0) {
        v13 = 0;
        do {
            ((fn_t)*(uint64_u *)(local_1888 + (v13 << 3) + 4168))(a1);
            v13 = v13 + 1;
        } while (v3 != v13);
    }
    if (v4 != 0) {
        v14 = 0;
        do {
            ((fn_t)*(uint64_u *)(local_1888 + (v14 << 3) + 2112))(a1);
            v14 = v14 + 1;
        } while (v4 != v14);
    }
    if (v5 != 0) {
        v15 = 0;
        for (;;) {
            ((fn_t)*(uint64_u *)(local_1888 + (v15 << 3) + 56))(a1);
            v15 = v15 + 1;
            if (v5 == v15) break;
        }
    }
    return;
}

void sub_140150620(struct s_145269d30_0 *a1)
{
    uint64_t local_18;

    sub_1403e35f0(a1);
    local_18 = (uint64_t)a1;
    sub_1401508a0(&local_18);
    local_18 = (uint64_t)a1;
    sub_140155f70(&local_18);
    sub_140150660(a1); return;
}

void sub_140150660(struct s_145269d30_0 *a1)
{
    struct s_140150660_32 *v1;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe2e8));
    if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9b3db0 + 2024) + ((uint64_t)(uint16_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) << 1)) != 0xffff) {
        sub_145269d30(a1); return;
    }
    return;
}

void sub_1401506a0(struct s_1401506a0_0 *a1)
{
    uint32_t v1, v2;

    a1->f0x9a_16 = 3;
    v1 = a1->f0x34_32;
    v2 = v1 & 0xfffeffff;
    a1->f0x34_32 = v2;
    a1->f0x34_32 = (*(uint8_t *)(a1->f0x20_64 + 153) & 0x10) == 0 ? v1 & 0xfffefeff : v2 | 0x100;
    sub_145149ba0(((struct s_1411f82c0_40 *)(((char *)((void *)a1)) + 256)), 1);
    a1->f0xb0_8 = a1->f0xb0_8 & 0xfd;
    return;
}

int8_t sub_140150700(struct s_140150700_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140155ea0(a1) != 0), 0)) {
        v1 = sub_140150880(a1->f0x8_64, a1->f0xe8_8);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140150730(struct s_140150730_0 *a1, uint32_t a2, struct s_1401a5f20_1 *a3, uint64_t a4, uint64_t a5)
{
    struct s_14509c330_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_14509c330_0 *)a5;
    if ((int8_t)a2 >= 0) {
        class_14633e180__vf46_off1((struct class_1462e6510 *)a1, a3, ((uint64_t)a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1, 0);
    }
    v2 = (uint8_t)sub_1452ca400(7, ((struct class_1462e68f0 *)(a1))) == 0 ? a2 : a2 | 2;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if ((uint8_t)sub_144d9d7a0((uint16_t)a4, (uint32_t)a4 >> 16) != 0) {
            sub_14509c0b0(a1, (uint32_t)a4, 1, 1);
        }
    } else {
        sub_14509c330(v1, a1);
    }
    if (__builtin_expect(!!((v2 & 0x20) != 0), 0)) {
        a1->f0xec_32 = a1->f0xec_32 & 0xfffe7fff;
    }
    if (__builtin_expect(!!((v2 & 2) != 0), 0)) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf60_off1(9, 0, 0);
        a1->f0x34_8 = a1->f0x34_8 & 0xfd;
        VCALL(a1, 52)(a1);
    } else if ((a1->f0xa4_32 & 0xfffe) != 0x7ffe) {
        sub_1401ddb60(a1, 4);
    }
    v3 = ((uint64_t)(sub_144eb0080(a1->f0x9c_32)));
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_140150850(v3); return;
    }
    return;
}

void sub_140150850(uint64_t a1)
{
    struct s_140150850_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab038));
    v2 = v1->f0x8_32;
    v3 = (a1 - v1->f0x0_64) / v2;
    sub_144e7c6d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 72))), v3, v2); return;
}

int8_t sub_140150880(uint64_t a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144ebbeb0(((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)));
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_1401508a0(void *a1)
{
    sub_140150a60(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150ab0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150b10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150b70(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150bd0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150c30(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150c90(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150cf0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150d50(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150db0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150e70(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150ed0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150f30(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150f90(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140150ff0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_1401510b0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140151110(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140151170(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_1401511d0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140151050(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140151230(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140151290(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_1401512f0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140151350(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_1401513b0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140151410(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140151470(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_1401514d0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_140151530(*(uint32_u *)(*(uint64_u *)a1 + 156)); return;
}

uint64_t sub_140150a60(uint32_t a1)
{
    uint16_t v1;
    struct s_140150a60_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)*(uint64_u *)&g_14abbe018;
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x8_64);
        }
    }
    return v1;
}

uint64_t sub_140150ab0(uint32_t a1)
{
    uint16_t v1;
    struct s_140150ab0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 1) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140150ab0_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x10_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 8);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x18_64);
        }
    }
    return v1;
}

uint64_t sub_140150b10(uint32_t a1)
{
    uint16_t v1;
    struct s_140150b10_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 2) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140066da0_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x20_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 16);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x28_64);
        }
    }
    return v1;
}

uint64_t sub_140150b70(uint32_t a1)
{
    uint16_t v1;
    struct s_140150b70_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 3) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140150b70_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x30_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 24);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x38_64);
        }
    }
    return v1;
}

uint64_t sub_140150bd0(uint32_t a1)
{
    uint16_t v1;
    struct s_140150bd0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 4) << 1));
    if (v1 != 0xffff) {
        v2 = ((struct s_140150bd0_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x40_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 32);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x48_64);
        }
    }
    return v1;
}

uint64_t sub_140150c30(uint32_t a1)
{
    uint16_t v1;
    struct s_140150c30_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 5) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140150c30_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x50_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 40);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x58_64);
        }
    }
    return v1;
}

uint64_t sub_140150c90(uint32_t a1)
{
    uint16_t v1;
    struct s_140150c90_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 6) << 1));
    if (v1 != 0xffff) {
        v2 = ((struct s_140150c90_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 48);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x68_64);
        }
    }
    return v1;
}

uint64_t sub_140150cf0(uint32_t a1)
{
    uint16_t v1;
    struct s_140150cf0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 7) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140150cf0_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x70_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 56);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x78_64);
        }
    }
    return v1;
}

uint64_t sub_140150d50(uint32_t a1)
{
    uint16_t v1;
    struct s_140150d50_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 8) << 1));
    if (v1 != 0xffff) {
        v2 = ((struct s_140150d50_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x80_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 64);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x88_64);
        }
    }
    return v1;
}

uint64_t sub_140150db0(uint32_t a1)
{
    uint16_t v1;
    struct s_140150db0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 9) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140150db0_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x90_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 72);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x98_64);
        }
    }
    return v1;
}

uint64_t sub_140150e10(uint32_t a1)
{
    uint16_t v1;
    struct s_140150e10_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 10) << 1));
    if (v1 != 0xffff) {
        v2 = ((struct s_140150e10_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0xa0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 80);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0xa8_64);
        }
    }
    return v1;
}

uint64_t sub_140150e70(uint32_t a1)
{
    uint16_t v1;
    struct s_140150e70_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 11) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140150e70_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0xb0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 88);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0xb8_64);
        }
    }
    return v1;
}

uint64_t sub_140150ed0(uint32_t a1)
{
    uint16_t v1;
    struct s_140150ed0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 12) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140150ed0_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0xc0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 96);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0xc8_64);
        }
    }
    return v1;
}

uint64_t sub_140150f30(uint32_t a1)
{
    uint16_t v1;
    struct s_140150f30_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 13) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140150f30_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0xd0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 104);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0xd8_64);
        }
    }
    return v1;
}

uint64_t sub_140150f90(uint32_t a1)
{
    uint16_t v1;
    struct s_140150f90_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 14) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140150f90_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0xe0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 112);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0xe8_64);
        }
    }
    return v1;
}

uint64_t sub_140150ff0(uint32_t a1)
{
    uint16_t v1;
    struct s_140150ff0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 15) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140150ff0_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0xf0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 120);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0xf8_64);
        }
    }
    return v1;
}

uint64_t sub_140151050(uint32_t a1)
{
    uint16_t v1;
    struct s_140151050_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 20) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140151050_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x140_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 160);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x148_64);
        }
    }
    return v1;
}

uint64_t sub_1401510b0(uint32_t a1)
{
    uint16_t v1;
    struct s_1401510b0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 16) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_1401510b0_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x100_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 128);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x108_64);
        }
    }
    return v1;
}

uint64_t sub_140151110(uint32_t a1)
{
    uint16_t v1;
    struct s_140151110_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 17) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_1400c0ec0_0 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x110_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 136);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x118_64);
        }
    }
    return v1;
}

uint64_t sub_140151170(uint32_t a1)
{
    uint16_t v1;
    struct s_140151170_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 18) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140151170_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x120_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 144);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x128_64);
        }
    }
    return v1;
}

uint64_t sub_1401511d0(uint32_t a1)
{
    uint16_t v1;
    struct s_1401511d0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 19) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_1401511d0_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x130_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 152);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x138_64);
        }
    }
    return v1;
}

uint64_t sub_140151230(uint32_t a1)
{
    uint16_t v1;
    struct s_140151230_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 21) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140151230_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x150_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 168);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x158_64);
        }
    }
    return v1;
}

uint64_t sub_140151290(uint32_t a1)
{
    uint16_t v1;
    struct s_140151290_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 22) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140151290_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x160_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 176);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x168_64);
        }
    }
    return v1;
}

uint64_t sub_1401512f0(uint32_t a1)
{
    uint16_t v1;
    struct s_1401512f0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 23) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_1401512f0_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x170_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 184);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x178_64);
        }
    }
    return v1;
}

uint64_t sub_140151350(uint32_t a1)
{
    uint16_t v1;
    struct s_140151350_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 24) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140151350_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x180_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 192);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x188_64);
        }
    }
    return v1;
}

uint64_t sub_1401513b0(uint32_t a1)
{
    uint16_t v1;
    struct s_1401513b0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 26) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140084730_16 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x1a0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 208);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x1a8_64);
        }
    }
    return v1;
}

uint64_t sub_140151410(uint32_t a1)
{
    uint16_t v1;
    struct s_140151410_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 27) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140151410_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x1b0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 216);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x1b8_64);
        }
    }
    return v1;
}

uint64_t sub_140151470(uint32_t a1)
{
    uint16_t v1;
    struct s_140151470_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 28) << 1));
    if (v1 != 0xffff) {
        v2 = ((struct s_140151470_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x1c0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 224);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x1c8_64);
        }
    }
    return v1;
}

uint64_t sub_1401514d0(uint32_t a1)
{
    uint16_t v1;
    struct s_1401514d0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 29) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_1401514d0_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x1d0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 232);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x1d8_64);
        }
    }
    return v1;
}

uint64_t sub_140151530(uint32_t a1)
{
    uint16_t v1;
    struct s_140151530_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 30) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_140151530_32 *)(*(ptr_u *)&g_14abbe040));
        v3 = v2->f0x1e0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 240);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x1e8_64);
        }
    }
    return v1;
}
