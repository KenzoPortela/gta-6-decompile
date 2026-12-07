#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_14115c8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae630.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e63b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/scene/scene_1414d92f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414e35c0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a0350.h"
#include "americas/src/sub_story/game/peds/peds_1417e9030.h"
#include "americas/src/sub_story/game/network/network_1417e9f50.h"
#include "americas/src/sub_story/game/network/network_141951b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195ec10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/camera/camera_14203ac90.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e050.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e150.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e350.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e3e0.h"
#include "americas/src/sub_story/game/camera/camera_14383ef50.h"
#include "americas/src/sub_story/game/camera/camera_14383f4b0.h"
#include "americas/src/sub_story/game/camera/camera_14383f6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14383f7c0.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_14523ae40.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/script/script_14573ef40.h"
#include "americas/src/sub_story/game/peds/peds_1457c5210.h"

int32_t sub_1417e3380(struct s_1417e3380_0 *a1, struct s_1417e3380_1 *a2, uint32_t a3)
{
    struct s_1417e3380_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v16, v18, v26, v36, v37;
    void *v3, *v29, *v30, *v33, *v35;
    uint64_t v7, v10, v13, v14, v15, v28, v31, v32, v34;
    int32_t v8;
    int64_t v11;
    uint8_t v12, v17, v27, v38;
    uint128_t v19, v20, v21, v23, v24, v25;
    v256_t v22;
    struct s_1417e3380_33 *v39;
    struct s_1417e3380_34 *v40;
    uint8_t local_f8[4];
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[28];
    uint8_t local_68[16];

    v1 = (struct s_1417e3380_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        a2->f0x48_32 = *(uint32_u *)&g_14abbef40;
        return 1;
    }
    v2 = a2->f0x4_32;
    if ((uint8_t)sub_1417e38a0(a2) == 0) {
        a2->f0x48_32 = *(uint32_u *)&g_14abbef40;
        return 1;
    }
    if (__builtin_expect(!!((a1->f0x57_8 & 1) != 0), 0)) {
        v3 = (void *)sub_144eb3780(v1->f0x9c_32);
        v4 = (uint32_t)sub_1450e1d70(v3, ((void *)(a1->f0xa8_64)));
    } else {
        v4 = a2->f0x14_32;
    }
    if (__builtin_expect(!!(v4 == -1), 0)) {
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_a8, local_c8);
        class_1462e6510__vf70((struct class_1462e6510 *)v1, local_98);
        *(float_u *)&local_c8[8] = f32_fma(*(float_u *)&local_98[24] + *(float_u *)&local_98[8], 0.5f, *(float_u *)&local_c8[8]);
    } else {
        sub_14096fdb0(v1, local_c8, local_98, v4);
    }
    v5 = a1->f0x50_32;
    if ((uint8_t)sub_1414dfbe0(v5, a1->f0x60_32) != 0) {
        v6 = 0;
    } else {
        v7 = sub_1417e38f0(v5, v4);
        v6 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
    }
    v8 = v2 - 1;
    if (__builtin_expect(!!(v8 < 0), 0)) {
        v9 = 1;
    } else {
        local_f4 = v6;
        v10 = (uint64_t)(uint32_t)v8 * 288 + 144;
        v11 = (uint64_t)(uint32_t)v8 + 1;
        v12 = a3;
        v13 = 0;
        v9 = 1;
        for (;;) {
            v14 = a2->f0x8_64;
            if (__builtin_expect(!!((uint8_t)v6 != 0), 1)) {
                v15 = v14 + v10;
                v16 = *(uint32_u *)(v15 + 112);
                if (*(int32_u *)(v15 + 104) < 0 || v16 != 1) {
                    v17 = 0;
                } else {
                    v18 = *(uint32_u *)(v15 + 124);
                    if (v18 == 0) {
                        v17 = 0;
                    } else if (*(uint32_u *)(*(uint64_u *)(v15 + 128) + (uint64_t)(v18 - 1) * 112 + 56) == -1) {
                        v17 = 0;
                    } else {
                        v19 = *(uint128_u *)(v15 - 64);
                        v20 = *(uint128_u *)(v15 - 80);
                        v21 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
                        v22 = v_fadd32x8(*(v256_u *)(v15 - 144), *(v256_u *)(v15 - 112));
                        v23 = v_fadd32x4(trunc128_256(v22), extract128_256(v22, 128));
                        v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v25 = v_fadd32x4(v23, v_shuffle64x2(v23, v23, 1, 2));
                        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) + *(float_u *)(v15 - 48) + *(float_u *)(v15 - 44) != 0.0f;
                    }
                }
                if (v17 == 0 && v16 != 118) goto continue_b33;
            }
            local_f0 = v11;
            if (v12 != 0) {
                v26 = a1->f0x54_32;
                v27 = a1->f0x70_8;
                v28 = v14 + v10;
                *(uint8_t *)local_f8 = v12;
                v29 = (void *)(v28 + 48);
                v30 = (void *)(v28 + 32);
                *(uint64_u *)&local_e8[16] = v28;
                *(uint64_u *)&local_e8[24] = v28 - 32;
                v31 = sub_1417e3880(v26, v27);
                v12 = *(uint8_t *)local_f8;
                sub_1414e35c0(a1, *(uint32_u *)(v28 + 104), (uint32_t)v31, ((void *)(*(uint64_u *)&local_e8[24])), *(uint64_u *)&local_e8[16], ((uint64_t)(v30)), ((uint64_t)(v29)));
                v13 = (uint32_t)v13;
            }
            v32 = v14 + v10;
            v33 = (void *)(v32 - 144);
            *(uint128_t *)local_e8 = *(uint128_t *)local_c8;
            sub_1417e3910(a1, ((struct class_1462e6510 *)(a1->f0x90_64)), local_e8, ((struct s_1414dedd0_2 *)(v33)), v12);
            ((__regs_t (*)(FD_ANYARGS))sub_1417e4060)(a1, v33, v12,   &v34);
            if ((uint32_t)v34 == 3) {
                v9 = 3;
                break;
            }
            v9 = v34;
            if (__builtin_expect(!!((uint32_t)v34 == 2), 1)) {
                if (__builtin_expect(!!(((a1->f0x50_32 & 8) | *(uint32_u *)(v32 + 92) | (a1->f0x54_32 & 0x2000)) == 0), 1)) {
                    if (a1->f0x1f0_64 != 0) {
                        v9 = 2;
                    } else {
                        v35 = (void *)(v32 + 104);
                        v36 = *(uint32_u *)v35;
                        local_b8 = *(uint128_t *)(v32 - 32);
                        sub_1417e7cb0(((struct s_140218480_32 *)(local_98)), ((struct s_1400016d0_33 *)(a1->f0x90_64)), ((struct s_1400016d0_33 *)(a1->f0xa8_64)), &local_b8, v36);
                        sub_1417e3c80(((struct s_1400016d0_33 *)(a1->f0x90_64)), ((struct s_1400016d0_33 *)(a1->f0xa8_64)), ((struct s_140014c20_0 *)(local_68)), ((struct s_1417e3c80_3 *)(v33)));
                        if (__builtin_expect(!!((uint8_t)sub_1417e3d60(a1, ((uint64_t)(local_98)), *(uint32_u *)v35) == 0), 0)) {
                            v37 = a1->f0x54_32;
                            *(uint32_u *)local_f8 = v13;
                            if ((v37 >> 24) & 1 && *(uint8_t *)(v32 + 22) == 1) {
                                v38 = *(uint8_t *)(v32 + 23);
                            } else {
                                v38 = 0;
                            }
                            if (__builtin_expect(!!(a1->f0x1c0_64 == 0), 1)) {
                                sub_1414dfc00(((struct s_1414dedd0_2 *)(v33)), 18, 1);
                                v9 = 1;
                                v13 = *(uint32_u *)local_f8;
                            } else if (v38 == 0) {
                                if ((uint8_t)sub_1457c5210(((struct s_1400016d0_33 *)(a1->f0xa8_64)), ((struct s_1400016d0_33 *)(a1->f0x90_64)), *(uint32_u *)v35, *(uint32_u *)(v32 + 16), (uint8_t)((v37 >> 24) & 1), 1) == 0) {
                                    sub_1414dfc00(((struct s_1414dedd0_2 *)(v33)), 18, 1);
                                    v9 = 1;
                                    v13 = *(uint32_u *)local_f8;
                                } else {
                                    *(uint8_t *)(v32 + 21) = 1;
                                    v9 = 2;
                                    v13 = *(uint32_u *)local_f8;
                                }
                            } else {
                                sub_1414dfc00(((struct s_1414dedd0_2 *)(v33)), 18, 1);
                                v9 = 1;
                                v13 = *(uint32_u *)local_f8;
                            }
                        } else {
                            *(uint8_t *)(v32 + 20) = 0;
                            v9 = 2;
                        }
                    }
                }
            }
            if (v9 != 1 && *(uint32_u *)(v32 + 112) != 118) break;
            sub_1417e3e70(a1);
            v39 = (struct s_1417e3380_33 *)a1->f0xa8_64;
            v13 = (v13 & 0xffffffffffffff00) | 1;
            if (v39 != NULL) {
                v40 = (struct s_1417e3380_34 *)sub_144dd7540(v39->f0x9c_32);
                if (v40 != NULL) {
                    v40->f0x614_32 = 0x3f800000;
                }
            }
            v11 = local_f0;
            v6 = local_f4;
        continue_b33:
            if (v11 <= 1) break;
            v10 = v10 - 288;
            v11 = v11 - 1;
        }
        if (__builtin_expect(!!(((uint8_t)v13 & 1) != 0), 0)) {
            sub_1417e9f50(a2);
        }
        if (v9 == 3) {
            return 3;
        }
    }
    sub_1417e3e70(a1);
    a2->f0x48_32 = *(uint32_u *)&g_14abbef40;
    return v9;
}

uint64_t sub_1417e3880(uint32_t a1, uint8_t a2)
{
    return ((a1 >> 16) & 8) + ((uint64_t)((uint32_t)a2 & 1) << 1) + 32;
}

int8_t sub_1417e38a0(struct s_1417e38a0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    if (a1->f0x18_32 != 1) {
        v1 = 0;
    } else if (a1->f0x10_32 == -1) {
        v1 = 0;
    } else {
        v2 = a1->f0x14_32;
        v3 = a1->f0x1c_32;
        v4 = sub_1417e38f0(v3, v2);
        v5 = sub_1414dfbe0(v3, a1->f0x2c_32);
        v1 = (uint8_t)v5 | (uint8_t)v4 | (v2 != -1);
    }
    return v1;
}

int8_t sub_1417e38f0(uint32_t a1, uint32_t a2)
{
    return (a2 == -1) & (uint8_t)((a1 >> 24) & 1);
}

void sub_1417e3910(struct s_1417e3910_0 *a1, struct class_1462e6510 *a2, void *a3, struct s_1417e3910_3 *a4, uint8_t a5)
{
    uint64_t rbp;
    int8_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint128_t local_48;

    if (__builtin_expect(!!(((a1->f0x64_32 & 0x100000) | (a1->f0x50_32 & 8)) != 0), 0)) {
        return;
    }
    v1 = a5;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    v3 = sub_1414decf0(((struct s_1400016d0_33 *)(a1->f0xa8_64)), ((struct s_1400016d0_33 *)(a1->f0x90_64)), a4->f0xf8_32);
    if (__builtin_expect(!!(a1->f0x18b_8 == 1 && a1->f0x18a_8 != (uint8_t)v3), 0)) {
        sub_1417e3e70(a1);
        v3 = (uint32_t)v3;
    }
    v4 = v2;
    a1->f0x18b_8 = 1;
    a1->f0x18a_8 = v3;
    v5 = sub_1417e4950(a1, a2, a4, v2);
    v6 = sub_1417e4480(a1, a2, a4, v4);
    if (__builtin_expect(!!((uint8_t)v5 == 0 || (uint8_t)v6 == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x18a_8 == 1), 0)) {
        sub_14383f8d0(((struct s_1405e6910_32 *)(a1)), a4);
    }
    if (__builtin_expect(!!((uint8_t)sub_1417e3ae0(((struct s_1400016d0_33 *)(a1->f0xa8_64)), a4->f0xf8_32) != 0), 0)) {
        sub_14383fa80(a1, a2, a4, v2);
    }
    sub_1417e5f70(a1, a2, a4, v4);
    sub_1417e3b20(a1, a2, a4, v1);
    local_48 = *(uint128_t *)a3;
    sub_1417e6a30(a1, a2, &local_48, a4, v1);
    sub_1417e8330(a1, a2, a4, v2);
    sub_1417e54f0(a1, a2, a4, v2, 0);
    sub_1417e5ad0(a1, a2, a4, v2);
    if ((a1->f0x57_8 & 1) != 0) {
        if ((uint8_t)sub_1413e6420(((struct s_1400016d0_33 *)(a1->f0xa8_64)), ((struct s_1400016d0_33 *)(a2)), 0x31a88c81, a4->f0xf8_32) != 0) {
            sub_1417e54f0(a1, a2, a4, v2, 1);
        }
    }
    return;
}

int32_t sub_1417e3ae0(struct s_1416a1300_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1416a1300(a1, a2, 0);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_1416a1430(a1, a2, 0);
}

void sub_1417e3b20(struct s_1417e3b20_0 *a1, struct class_1462e6510 *a2, struct s_1417e3b20_2 *a3, uint8_t a4)
{
    struct s_140217870_1 *v1;
    uint64_t v2;
    struct s_1417e3b20_32 *v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    if (a1->f0x1b8_64 != 0) {
        return;
    }
    if (a1->f0x18a_8 != 1) {
        return;
    }
    if ((a1->f0x57_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_140217870_1 *)a1->f0xa8_64;
    v2 = sub_1450e1ce0(a2->f0x9c_32, v1, 1, 1, 0);
    if ((uint8_t)sub_143841470(v1, ((struct s_1400016d0_33 *)(a2)), a3->f0xf8_32, (uint32_t)v2) == 0) {
        return;
    }
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_68 = 0x3f800000;
    *(uint32_u *)&local_68[20] = 0x3f800000;
    *(uint32_u *)&local_68[40] = 0x3f800000;
    local_98 = 0;
    local_78 = 0;
    if ((uint8_t)sub_143840600(a1, a2, a3, local_68, ((uint64_t)(&local_98)), 2, ((uint64_t)(&local_78))) != 0) {
        v3 = (struct s_1417e3b20_32 *)sub_144f97130(40);
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
            *(uint128_u *)v3 = 0;
            v3->f0x18_64 = 0x1ffffffff;
            v3->f0x20_32 = 0;
            v3->f0x24_8 = 0;
        }
        a1->f0x1b8_64 = (uint64_t)v3;
        local_88 = local_98;
        sub_143840f00(a1, v3, a2, local_68, ((uint64_t)(&local_88)), a4);
    }
    return;
}

void sub_1417e3c80(struct s_14158e020_1 *a1, struct s_1417e3c80_1 *a2, struct s_1417e3c80_2 *a3, struct s_1417e3c80_3 *a4)
{
    uint128_t v1, v4, v5;
    struct s_1417e3c80_32 *v2;
    struct s_1417e3c80_33 *v3;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a4->f0xec_32 == 0), 1)) {
        return;
    }
    v1 = *(uint128_t *)(a4->f0xf0_64 + ((uint64_t)a4->f0xe0_32 << 4));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return;
    }
    v2 = (struct s_1417e3c80_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1417e3c80_33 *)v2->f0x928_64;
        if (v3 != NULL) {
            if ((uint8_t)(v3->f0xc_8 - 3) >= 254) {
                local_58 = 0;
                sub_14383ef50(&local_48, a2, a1, a4->f0xf8_32, ((uint64_t)(&local_58)));
                v4 = v3->f0x70_32;
                v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_48, v1);
                *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v5, (uint128_t)a3->f0x8_32, 0, 1, 4, 3), v5, 0, 1, 2, 4);
            }
        }
    }
    return;
}

int32_t sub_1417e3d60(struct s_1417e3d60_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rax;
    uint64_t v1;
    struct s_1417e3d60_32 *v2;
    struct s_1417e3d60_33 *v3;
    uint32_t v4;
    uint64_t local_70;
    uint8_t local_68[36];
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x66_8 & 0x12) != 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_1417e3d60_32 *)a1->f0xa8_64;
        if (__builtin_expect(!!((a1->f0x62_8 & 0x40) != 0), 0)) {
            if (v2 != NULL) {
                v3 = (struct s_1417e3d60_33 *)sub_144dd7540(v2->f0x9c_32);
                if (v3 != NULL) {
                    if (__builtin_expect(!!(v3->f0x5f0_32 == a3), 0)) {
                        return 0;
                    }
                }
            }
        }
        *(uint16_u *)local_68 = 0;
        *(uint32_u *)&local_68[32] = 0x3f800000;
        *(uint64_u *)&local_68[16] = 0x3dcccccdbdcccccd;
        *(uint64_u *)&local_68[24] = 0xbdcccccdbdcccccd;
        if (a1->f0x18a_8 != 0) {
            v4 = *(uint32_u *)&g_149e41e54;
        } else {
            v4 = 0x3e800000;
        }
        local_38 = 0;
        local_70 = 0x2a84;
        v1 = sub_1417e9030(v2, ((struct s_1400016d0_33 *)(a1->f0x90_64)), a2, ((uint64_t)&local_38 & 0xffffffffffffff00) | 1, ((uint64_t)(local_68)), 1, v4, ((uint64_t)(&local_38)), 3, ((uint64_t)(&local_70)));
    }
    return v1;
}

void sub_1417e3e70(struct s_1417e3e70_0 *a1)
{
    uint64_t v1, v3, v6, v7, v8, v13, v18;
    void *v2, *v5, *v10, *v11, *v15;
    struct s_1417e3e70_32 *v4;
    struct s_144e510e0_0 *v9;
    uint32_t v12, v14;
    struct s_144e710b0_0 *v16;
    struct s_144e510e0_0 *v17;

    v1 = 0;
    v2 = ((char *)((void *)a1)) + 600;
    do {
        v3 = (uint64_t)a1 + (v1 << 3) + 424;
        v4 = ((struct s_140ada7c0_37 *)(*(ptr_u *)v3));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144e71130(v4->f0x18_32);
            v4->f0x1e_16 = 0;
            v4->f0x20_32 = 0;
            v5 = (void *)v4->f0x0_64;
            if (v5 != NULL) {
                memset(v5, 0, (uint32_t)v4->f0x1c_16 << 6);
                if (v4->f0x1c_16 != 0) {
                    v6 = 0;
                    v7 = 42;
                    do {
                        v6 = v6 + 1;
                        v8 = v4->f0x0_64 + v7;
                        *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v8 = 0;
                        *(uint16_u *)(v8 - 2) = 0xffff;
                        v7 = v7 + 64;
                    } while (v6 < v4->f0x1c_16);
                }
            }
            v9 = ((struct class_1463708a0 *)(*(ptr_u *)v3));
            if (v9 != NULL) {
                sub_144e510e0(v9);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 40);
            }
            *(uint64_u *)v3 = 0;
        }
        v10 = ((char *)((void *)a1)) + (v1 << 2);
        v11 = ((char *)(v10)) + 556;
        v12 = *(uint32_u *)v11;
        if (v12 == 0) goto continue_b3;
        v13 = 0;
        v14 = v12;
        for (;;) {
            v15 = ((char *)(v2)) + (v13 << 3);
            v16 = ((struct s_1400cb5a0_34 *)(*(ptr_u *)v15));
            if (v16 != NULL) {
                sub_144e710b0(v16);
                v17 = ((struct class_1463708a0 *)(*(ptr_u *)v15));
                if (v17 != NULL) {
                    sub_144e510e0(v17);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 40);
                }
                *(uint64_u *)v15 = 0;
                v14 = *(uint32_u *)v11;
            }
            v13 = v13 + 1;
            if (v13 >= v14) break;
        }
    continue_b3:
        *(uint32_u *)v11 = 0;
        *(uint32_u *)(((char *)(v10)) + 512) = 0;
        v1 = v1 + 1;
        v2 = ((char *)(v2)) + 80;
    } while (v1 != 11);
    *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 336) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 344) = 0x3f800000;
    a1->f0x19c_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 352) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 364) = 0;
    v18 = a1->f0x1a0_64;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        sub_144d9c130(v18);
    }
    a1->f0x1a0_64 = 0;
    a1->f0x198_32 = 0;
    return;
}

__regs_t sub_1417e4060(struct s_1417e4060_0 *a1, struct s_1417e4060_1 *a2, uint64_t a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v6, v9, v10, v11, v12, v13, v14, v17, v21, v24, v25, v26;
    struct s_1417e4060_32 *v4;
    int32_t v5, v18, v20;
    int64_t v7;
    uint8_t v8, v19, v22, v23;
    uint16_t v15;
    void *v16;
    uint8_t local_61;
    uint8_t local_60[32];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_61 = a3;
    v1 = 139;
    v2 = 2;
    for (;;) {
        if (*(uint32_u *)(((char *)((void *)a1)) + (v1 << 2)) != 0) {
            v3 = ((int32_t (*)(FD_ANYARGS))sub_14383f4b0)(a1, (uint32_t)(v1 - 139), a2,   &xmm0);
            a3 = __clobbered_r8;
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        } else {
            v4 = ((struct s_140d79350_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v1 << 3) - 688)));
            if (v4 == NULL) goto continue_b3;
            v5 = v4->f0x20_32;
            v6 = v1 - 139;
            v7 = (uint32_t)v6;
            v8 = (v5 != 3) & (uint8_t)sub_1417e4470(v5, (uint32_t)v6);
            v9 = (__clobbered_rcx & 0xffffffffffffff00) | v8;
            if (__builtin_expect(!!(v8 != 1), 1)) {
                v3 = 3;
                break;
            }
            v10 = *(int32_u *)(g_146759048 + (v7 << 2)) + (uint64_t)g_146759048;
            switch (v7) {
            case 0:
                if (local_61 == 0) goto L_b11;
                ((void (*)(FD_ANYARGS))sub_1417e4e30)(a1, v4->f0x0_64, a2,   &xmm0);
                v2 = 2;
                a3 = __clobbered_r8;
                r9 = __clobbered_r9;
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
                goto continue_b3;
            case 1:
                v11 = ((int32_t (*)(FD_ANYARGS))sub_1417e64a0)(a1, v4, a2,   &xmm0);
                break;
            case 2:
                v12 = ((int32_t (*)(FD_ANYARGS))sub_1417e7410)(a1->f0x90_64, a1->f0xa8_64, ((uint64_t)a1->f0x208_32 << 6) + v4->f0x0_64, 2, a2->f0xf8_32, (uint8_t)((a1->f0x54_32 >> 24) & 1), 1,   &xmm0);
                if (__builtin_expect(!!((uint32_t)v12 != 1), 0)) {
                    v2 = 2;
                    a3 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    r10 = __clobbered_r10;
                    r11 = __clobbered_r11;
                    goto continue_b3;
                }
                v13 = 53;
                ((void (*)(FD_ANYARGS))sub_1414dfc00)(a2, v13, 1,   &xmm0);
                return __regs(  1,   xmm0);
            case 3:
                v14 = ((int32_t (*)(FD_ANYARGS))sub_1417e7410)(a1->f0x90_64, a1->f0xa8_64, ((uint64_t)a1->f0x20c_32 << 6) + v4->f0x0_64, 3, a2->f0xf8_32, (uint8_t)((a1->f0x54_32 >> 24) & 1), 0,   &xmm0);
                if (__builtin_expect(!!((uint32_t)v14 != 1), 0)) {
                    v2 = 2;
                    a3 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    r10 = __clobbered_r10;
                    r11 = __clobbered_r11;
                    goto continue_b3;
                }
                if (a1->f0x1d0_64 == 0) {
                    v13 = 53;
                    ((void (*)(FD_ANYARGS))sub_1414dfc00)(a2, v13, 1,   &xmm0);
                    return __regs(  1,   xmm0);
                }
                a2->f0xa5_8 = 1;
                v2 = 1;
                a3 = __clobbered_r8;
                r9 = __clobbered_r9;
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
                goto continue_b3;
            case 4:
                if (v4->f0x1e_16 != 0) {
                    *(uint64_u *)local_60 = 0;
                    *(ptr_u *)&local_60[8] = (void *)sub_14573ef40;
                    *(uint128_u *)&local_60[16] = 0;
                    v15 = v4->f0x1e_16;
                    v16 = (void *)v4->f0x0_64;
                    sub_14115f210(v16, ((char *)(v16)) + ((uint32_t)v15 << 6), v15, ((struct s_140007b80_0 *)(local_60)));
                }
                v17 = ((int32_t (*)(FD_ANYARGS))sub_1417e70e0)(a1, v4, a2,   &xmm0);
                if (__builtin_expect(!!((uint32_t)v17 != 1), 0)) {
                    v2 = 2;
                    a3 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    r10 = __clobbered_r10;
                    r11 = __clobbered_r11;
                    goto continue_b3;
                }
                v13 = 134;
                ((void (*)(FD_ANYARGS))sub_1414dfc00)(a2, v13, 1,   &xmm0);
                return __regs(  1,   xmm0);
            case 5:
                v18 = a1->f0x54_32;
                v19 = a2->f0xa5_8;
                v20 = (v18 >> 24) & 1;
                v21 = ((int32_t (*)(FD_ANYARGS))sub_1417e7410)(a1->f0x90_64, a1->f0xa8_64, ((uint64_t)a1->f0x214_32 << 6) + v4->f0x0_64, 5, a2->f0xf8_32, (uint8_t)v20, 0,   &xmm0);
                if (__builtin_expect(!!(v20 != 0), 1)) {
                    v22 = 0;
                } else {
                    v22 = ((uint32_t)v21 == 2) & v19;
                }
                a2->f0xa4_8 = v22;
                if ((uint32_t)v21 != 1) {
                    v2 = 2;
                    a3 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    r10 = __clobbered_r10;
                    r11 = __clobbered_r11;
                    goto continue_b3;
                }
                a2->f0xa7_8 = 1;
                if (((~v19 | (uint8_t)(v18 >> 24)) & 1) != 0) {
                    v2 = 2;
                    a3 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    r10 = __clobbered_r10;
                    r11 = __clobbered_r11;
                    goto continue_b3;
                }
                v13 = 144;
                ((void (*)(FD_ANYARGS))sub_1414dfc00)(a2, v13, 1,   &xmm0);
                return __regs(  1,   xmm0);
            case 6:
                v23 = a2->f0xa5_8;
                v24 = ((int32_t (*)(FD_ANYARGS))sub_1417e7410)(a1->f0x90_64, a1->f0xa8_64, ((uint64_t)a1->f0x218_32 << 6) + v4->f0x0_64, 6, a2->f0xf8_32, (uint8_t)((a1->f0x54_32 >> 24) & 1), 0,   &xmm0);
                if ((uint32_t)v24 != 1) {
                    v2 = 2;
                    a3 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    r10 = __clobbered_r10;
                    r11 = __clobbered_r11;
                    goto continue_b3;
                }
                a2->f0xa6_8 = 1;
                if (a2->f0xa7_8 != 1 || v23 == 0) {
                    v2 = 2;
                    a3 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    r10 = __clobbered_r10;
                    r11 = __clobbered_r11;
                    goto continue_b3;
                }
                v13 = 144;
                ((void (*)(FD_ANYARGS))sub_1414dfc00)(a2, v13, 1,   &xmm0);
                return __regs(  1,   xmm0);
            case 7: case 8:
                v11 = ((int32_t (*)(FD_ANYARGS))sub_14383f6e0)(a1, v4->f0x0_64, a2, (uint32_t)v6,   &xmm0);
                break;
            case 9:
                v25 = ((int32_t (*)(FD_ANYARGS))sub_14383f7c0)(a1, a2->f0xf8_32, v4->f0x0_64,   &xmm0);
                if (__builtin_expect(!!((uint32_t)v25 != 1), 0)) {
                    v2 = 2;
                    a3 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    r10 = __clobbered_r10;
                    r11 = __clobbered_r11;
                    goto continue_b3;
                }
                v13 = 131;
                ((void (*)(FD_ANYARGS))sub_1414dfc00)(a2, v13, 1,   &xmm0);
                return __regs(  1,   xmm0);
            case 10:
                v26 = ((int32_t (*)(FD_ANYARGS))sub_1417e7410)(a1->f0x90_64, a1->f0xa8_64, ((uint64_t)a1->f0x228_32 << 6) + v4->f0x0_64, 10, a2->f0xf8_32, 0, 0,   &xmm0);
                if ((uint32_t)v26 != 2) {
                    a2->f0xa8_8 = 0;
                    a3 = __clobbered_r8;
                    r9 = __clobbered_r9;
                    r10 = __clobbered_r10;
                    r11 = __clobbered_r11;
                    goto L_b11;
                }
                a2->f0xa8_8 = 1;
                a3 = __clobbered_r8;
                r9 = __clobbered_r9;
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
                goto L_b11;
            default:
                __indirect_jump(__undef64(),   v10,   v9,   v7,   g_146759048,   v2,   a2,   a1,   a3,   r9,   r10,   r11,   v5,   v1,   v4,   v6);
            }
            v2 = (uint32_t)v11;
            a3 = __clobbered_r8;
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        L_b11:
            v3 = (uint32_t)v2;
        }
        if ((uint32_t)v3 != 2) break;
        v2 = 2;
    continue_b3:
        if (__builtin_expect(!!(v1 == 149), 0)) {
            v3 = (uint32_t)v2;
            break;
        }
        v1 = v1 + 1;
    }
    return __regs(  v3,   xmm0);
}

int8_t sub_1417e4470(uint32_t a1, uint32_t a2)
{
    return (a2 > 1) | (a1 != 3);
}

int32_t sub_1417e4480(struct s_1417e4480_0 *a1, struct class_1462e6510 *a2, struct s_14205e350_3 *a3, uint64_t a4)
{
    uint64_t rax;
    uint32_t v1, v2, v7;
    uint64_t v3, v8, v16, v17, v20, v21, v22, v24, v31;
    struct s_1417e4480_32 *v4, *v5, *v15;
    uint128_t v6, v28, v30;
    v256_t v9, v10, v11, v12, v13, v14;
    int64_t v18;
    struct s_1417e4480_35 *v19, *v25, *v27;
    uint16_t v23;
    void *v26, *v29;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = (rax & 0xffffffffffffff00) | 1;
    if ((a1->f0x59_8 & 0x40) != 0) {
        return v1;
    }
    v2 = a1->f0x54_32;
    if ((v2 >> 24) & 1) {
        if (((v2 & 0x2000) | (a1->f0x50_32 & 0x80)) != 0) {
            return v1;
        }
        if (a2->f0x30_8 == 2) {
            v3 = sub_1417e8240(((struct s_1400016d0_33 *)(a2)), ((struct s_1400016d0_33 *)(a1->f0xa8_64)), ((uint64_t)(a3)));
            v1 = (v3 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v3 != 0) {
                return v1;
            }
            a4 = (uint32_t)a4;
        }
    }
    v4 = (struct s_1417e4480_32 *)a1->f0x1b0_64;
    if (v4 == NULL) {
        if (a1->f0x18a_8 == 1) {
            return sub_1438445e0(a1, a3, (uint8_t)a4);
        }
        v5 = (struct s_1417e4480_32 *)sub_144f97130(40);
        if (v5 != NULL) {
            v5->f0x10_64 = 0;
            *(uint128_u *)v5 = 0;
            v5->f0x18_64 = 0x1ffffffff;
            v5->f0x20_32 = 0;
            v5->f0x24_8 = 0;
        }
        a1->f0x1b0_64 = (uint64_t)v5;
        v6 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_14205e350(((struct class_1462f7170 *)(a1->f0xa8_64)), &local_dd8, a2, a3);
        *(uint32_u *)&local_418[368] = 0;
        *(uint128_u *)&local_418[376] = 0;
        *(ptr_u *)&local_418[392] = local_288;
        *(uint32_u *)&local_418[384] = 6;
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_288[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
        if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
            memcpy(local_8b8, local_da8, 1264);
        } else {
            v7 = *(uint32_u *)&local_da8[36];
            *(v256_u *)local_8b8 = *(v256_u *)local_da8;
            *(uint64_u *)&local_8b8[32] = 256;
            if (v7 != 0) {
                v8 = (uint64_t)v7 << 2;
                if (v7 >= 257) {
                    *(uint32_u *)&local_8b8[32] = v7;
                }
                memcpy(local_890, local_d80, v8);
                *(uint32_u *)&local_8b8[36] = v7;
            }
            v9 = *(v256_u *)&local_d80[1024];
            v10 = *(v256_u *)&local_d80[1101];
            v11 = *(v256_u *)&local_d80[1088];
            *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
            v12 = *(v256_u *)&local_d80[1144];
            *(v256_u *)&local_890[1101] = v10;
            *(v256_u *)&local_890[1088] = v11;
            *(v256_u *)&local_890[1024] = v9;
            v13 = *(v256_u *)&local_d80[1176];
            *(v256_u *)local_418 = v12;
            v14 = *(v256_u *)&local_d80[1192];
            *(v256_u *)&local_418[32] = v13;
            *(v256_u *)&local_418[48] = v14;
        }
        *(ptr_u *)local_8b8 = local_418;
        v15 = (struct s_1417e4480_32 *)a1->f0x1b0_64;
        *(ptr_u *)&local_418[376] = v15;
        if (__builtin_expect(!!(v15 == NULL), 1)) {
            v16 = (uint64_t)local_418;
            v17 = 0;
            v18 = 0;
        } else {
            if (v15->f0x20_32 == 3) {
                sub_144e71130(v15->f0x18_32);
                v15->f0x1e_16 = 0;
                v15->f0x20_32 = 0;
                v19 = (struct s_1417e4480_35 *)v15->f0x0_64;
                if (v19 == NULL) goto L_b34;
                memset(v19, 0, (uint32_t)v15->f0x1c_16 << 6);
                if (v15->f0x1c_16 != 0) {
                    v20 = 0;
                    v21 = 42;
                    do {
                        v20 = v20 + 1;
                        v22 = v15->f0x0_64 + v21;
                        *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v22 = 0;
                        *(uint16_u *)(v22 - 2) = 0xffff;
                        v21 = v21 + 64;
                    } while (v20 < v15->f0x1c_16);
                }
            }
            v17 = v15->f0x0_64;
            if (v17 == 0) {
            L_b34:
                sub_144ec6720();
                v23 = v15->f0x1c_16;
                v24 = (uint32_t)v23 << 6;
                v25 = (struct s_1417e4480_35 *)sub_144f97130(v24);
                if (__builtin_expect(!!(v23 != 0 && v25 != NULL), 1)) {
                    v26 = ((char *)((void *)v25)) + v24;
                    v27 = v25;
                    do {
                        *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v27 = v256(0, 0, 0, 0);
                        v27->f0x20_64 = 0xffffffff00000000;
                        v27->f0x28_16 = 0xffff;
                        v27 = ((struct s_1400dd220_37 *)(((char *)((void *)v27)) + 64));
                    } while (v27 != v26);
                }
                v15->f0x0_64 = (uint64_t)v25;
                sub_144ec6670();
                v15->f0x24_8 = 1;
                v17 = v15->f0x0_64;
            }
            v16 = *(uint64_u *)local_8b8;
            v18 = v15->f0x1c_16;
        }
        sub_144f65500(((struct class_146208640 *)(v16)), ((void *)(v17)), v18, 0);
        *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = v15;
        v28 = local_dd8;
        v29 = (void *)sub_144febb80(local_8b8);
        local_dc8 = v28;
        local_db8 = v6;
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v29, &local_db8, &local_dc8, 0);
        *(uint64_u *)&local_890[1112] = 0x80000;
        *(uint64_u *)&local_890[1096] = 0x61120c4;
        ((void (*)(FD_ANYARGS))sub_144f64030)(local_8b8, a1->f0xa8_64, 224, 0);
        ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0xa8_64))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v30);
        *(uint32_u *)&local_890[1120] = v30;
        sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), (uint8_t)a4);
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_418[388] = 0;
        v31 = *(uint64_u *)&local_418[392];
        if (__builtin_expect(!!((uint64_t)local_288 != v31 && v31 != 0), 1)) {
            sub_144d9c130(v31);
        }
        v1 = ((uint64_t)(uint32_t)a4 & 0xffffffffffffff00) | ((uint8_t)a4 ^ 1);
        *(uint32_u *)&local_418[384] = 6;
        *(uint64_u *)&local_418[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    } else {
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4->f0x20_32 != 3);
    }
    return v1;
}

int32_t sub_1417e4950(struct s_1417e4950_0 *a1, struct class_1462e6510 *a2, struct s_1417e4950_2 *a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t v1, v2, v7, v19, v22, v23, v24, v26, v31;
    uint32_t v3, v6;
    struct s_1417e4950_32 *v4, *v5, *v17;
    v256_t v8, v9, v10, v11, v12, v13;
    uint128_t v14, v15, v30;
    void *v16, *v28;
    struct s_144f65500_0 *v18;
    int64_t v20;
    struct s_1417e4950_35 *v21, *v27, *v29;
    uint16_t v25;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a4;
    v2 = sub_144eb3780(a2->f0x9c_32);
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    if ((uint8_t)sub_140803cf0(((struct s_1400016d0_33 *)(a2)), a3->f0xf8_32, 69) != 0 || a1->f0x18a_8 != 0) {
        return v3;
    }
    v4 = (struct s_1417e4950_32 *)a1->f0x1a8_64;
    if (v4 == NULL) {
        v5 = (struct s_1417e4950_32 *)sub_144f97130(40);
        if (v5 != NULL) {
            v5->f0x10_64 = 0;
            *(uint128_u *)v5 = 0;
            v5->f0x18_64 = 0x1ffffffff;
            v5->f0x20_32 = 0;
            v5->f0x24_8 = 0;
        }
        a1->f0x1a8_64 = (uint64_t)v5;
        sub_14205e3e0(a1, a3, &local_df8, &local_e08);
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
        if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
            memcpy(local_8d8, local_dc8, 1264);
        } else {
            v6 = *(uint32_u *)&local_dc8[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v6 != 0) {
                v7 = (uint64_t)v6 << 2;
                if (v6 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v6;
                }
                memcpy(local_8b0, local_da0, v7);
                *(uint32_u *)&local_8d8[36] = v6;
            }
            v8 = *(v256_u *)&local_da0[1024];
            v9 = *(v256_u *)&local_da0[1101];
            v10 = *(v256_u *)&local_da0[1088];
            *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
            v11 = *(v256_u *)&local_da0[1144];
            *(v256_u *)&local_8b0[1101] = v9;
            *(v256_u *)&local_8b0[1088] = v10;
            *(v256_u *)&local_8b0[1024] = v8;
            v12 = *(v256_u *)&local_da0[1176];
            *(v256_u *)local_438 = v11;
            v13 = *(v256_u *)&local_da0[1192];
            *(v256_u *)&local_438[32] = v12;
            *(v256_u *)&local_438[48] = v13;
        }
        v14 = local_e08;
        v15 = local_df8;
        *(ptr_u *)local_8d8 = local_438;
        v16 = (void *)sub_144febb80(local_8d8);
        local_de8 = v14;
        local_dd8 = v15;
        sub_1451ae4b0(v16, &local_dd8, &local_de8);
        v17 = (struct s_1417e4950_32 *)a1->f0x1a8_64;
        *(ptr_u *)&local_438[376] = v17;
        if (__builtin_expect(!!(v17 == NULL), 1)) {
            v18 = ((struct class_146208640 *)(*(ptr_u *)local_8d8));
            v19 = 0;
            v20 = 0;
        } else {
            if (v17->f0x20_32 == 3) {
                sub_144e71130(v17->f0x18_32);
                v17->f0x1e_16 = 0;
                v17->f0x20_32 = 0;
                v21 = (struct s_1417e4950_35 *)v17->f0x0_64;
                if (v21 == NULL) goto L_b32;
                memset(v21, 0, (uint32_t)v17->f0x1c_16 << 6);
                if (v17->f0x1c_16 != 0) {
                    v22 = 0;
                    v23 = 42;
                    do {
                        v22 = v22 + 1;
                        v24 = v17->f0x0_64 + v23;
                        *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v24 = 0;
                        *(uint16_u *)(v24 - 2) = 0xffff;
                        v23 = v23 + 64;
                    } while (v22 < v17->f0x1c_16);
                }
            }
            v19 = v17->f0x0_64;
            if (__builtin_expect(!!(v19 == 0), 0)) {
            L_b32:
                sub_144ec6720();
                v25 = v17->f0x1c_16;
                v26 = (uint32_t)v25 << 6;
                v27 = (struct s_1417e4950_35 *)sub_144f97130(v26);
                if (v25 != 0 && v27 != NULL) {
                    v28 = ((char *)((void *)v27)) + v26;
                    v29 = v27;
                    do {
                        *(v256_u *)(((char *)((void *)v29)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v29 = v256(0, 0, 0, 0);
                        v29->f0x20_64 = 0xffffffff00000000;
                        v29->f0x28_16 = 0xffff;
                        v29 = ((struct s_1400dd220_37 *)(((char *)((void *)v29)) + 64));
                    } while (v29 != v28);
                }
                v17->f0x0_64 = (uint64_t)v27;
                sub_144ec6670();
                v17->f0x24_8 = 1;
                v19 = v17->f0x0_64;
            }
            v18 = ((struct class_146208640 *)(*(ptr_u *)local_8d8));
            v20 = v17->f0x1c_16;
        }
        sub_144f65500(v18, ((void *)(v19)), v20, 0);
        *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = v17;
        *(uint64_u *)&local_8b0[1104] = 0xffffffffffffffff;
        *(uint64_u *)&local_8b0[1096] = 0x2002044;
        *(uint64_u *)&local_8b0[1112] = 2560;
        ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0xa8_64))->vf31(), 0, ((uint64_t)v20 & 0xffffffffffff0000) | 0xffff, 0,   &v30);
        *(uint32_u *)&local_8b0[1120] = v30;
        *(ptr_u *)local_dc8 = a2;
        *(uint64_u *)&local_dc8[8] = a1->f0xa8_64;
        sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_dc8, 2, 224);
        sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), (uint8_t)a4);
        if ((uint8_t)a4 == 0) {
            sub_1417e4e30(a1, ((void *)(*(uint64_u *)a1->f0x1a8_64)), a3);
        }
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v31 = *(uint64_u *)&local_438[392];
        if ((uint64_t)local_2a8 != v31 && v31 != 0) {
            sub_144d9c130(v31);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    } else {
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v4->f0x20_32 == 3);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1);
}

void sub_1417e4e30(struct s_1417e4e30_0 *a1, void *a2, struct s_1417e4e30_2 *a3)
{
    void *v1, *v20;
    uint32_t v2, v4, v23, v34;
    uint64_t v3, v19, v25;
    struct s_1417e4e30_33 *v5, *v9;
    struct s_1417e4e30_34 *v6;
    struct s_1417e4e30_35 *v7;
    struct s_1417e4e30_36 *v8;
    uint8_t v10, v11, v16, v17, v18;
    uint128_t v12, v13, v15, v21, v22, v24, v26, v27, v28, v29, v30, v33, v35;
    float v14, v31, v32;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[20];
    uint128_t local_78;

    v1 = ((char *)(a2)) + ((uint64_t)a1->f0x200_32 << 6);
    v2 = *(uint32_u *)(((char *)(v1)) + 32);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)v3 == 0), 0)) {
        return;
    }
    v4 = a3->f0xf8_32;
    v5 = (struct s_1417e4e30_33 *)a1->f0x90_64;
    v6 = (struct s_1417e4e30_34 *)sub_140803d20(v5, v4);
    v7 = (struct s_1417e4e30_35 *)sub_144ed5ad0(v5, v4);
    if (__builtin_expect(!!(v6 == NULL || v7 == NULL), 0)) {
        return;
    }
    v8 = (struct s_1417e4e30_36 *)sub_140aaaec0(v2);
    v9 = (struct s_1417e4e30_33 *)a1->f0x90_64;
    v10 = v8 == NULL;
    v11 = ((void *)v8 == v9) | v10;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        if (v8->f0x30_8 == 2) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v8->f0x9c_32))), local_98);
            v12 = *(uint128_t *)local_98;
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = *(float_u *)&g_14abbe220;
            v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > v14 * v14) {
                return;
            }
            v9 = (struct s_1417e4e30_33 *)a1->f0x90_64;
            if (v9->f0x30_8 != 2 || (a1->f0x57_8 & 1) == 0 || v9->f0xfa_8 != 10) {
            } else if (v7->f0x34_32 == 0) {
                return;
            }
        }
        v16 = (v6->f0x58_8 & 0x10) >> 4;
        v17 = v7->f0x34_32 == 4;
        v18 = v8->f0x30_8 == 3;
    } else {
        v16 = (v6->f0x58_8 & 0x10) >> 4;
        v17 = v7->f0x34_32 == 4;
        if (v8 != NULL) {
            v18 = v8->f0x30_8 == 3;
        } else {
            v18 = 0;
        }
    }
    if (v16 != 0 || v17 != 0 || v18 != 0) {
        return;
    }
    v19 = sub_1417e3880(a1->f0x54_32, a1->f0x70_8);
    v20 = ((char *)((void *)a3)) + 112;
    sub_14096d100(v9, ((struct s_1400016d0_33 *)(a1->f0xa8_64)), v20, ((char *)((void *)a3)) + 144, a3->f0xf8_32, (uint32_t)v19);
    sub_1417e51d0(((struct s_1400016d0_33 *)(a1->f0xa8_64)), &local_78, ((struct s_1400016d0_33 *)(a1->f0x90_64)), a3->f0xf8_32);
    v21 = *(uint128_t *)v1;
    local_c8 = v21;
    sub_140e7f960(((struct s_140003340_34 *)(local_98)), &local_c8, &local_78);
    v22 = *(uint128_t *)local_98;
    v23 = *(uint32_u *)&local_98[16];
    v24 = local_78;
    local_b8 = v24;
    local_a8 = v22;
    ((void (*)(FD_ANYARGS))sub_1417e5400)(&local_a8, v23, v20, &local_b8, &local_c8,   &v25);
    if ((uint8_t)v25 != 0) {
        v21 = local_c8;
    }
    v26 = *(uint128_t *)v20;
    v27 = v_fadd32x4(v21, v24);
    v28 = v_fsub32x4(v26, v27);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v32 = as_f32(rsqrtss(as_u32(v31)));
    v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32);
    if (((uint8_t)(v_fcmp_olt32x4(v26, v27) >> 64) & 1) != 0) {
        v34 = v33;
    } else {
        v34 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    a3->f0x80_32 = v34;
    ((void (*)(FD_ANYARGS))sub_1417e5180)(a1->f0x90_64, a1->f0xa8_64, a3->f0xf8_32,   &v35);
    if (!(as_f32((uint32_t)v35) >= as_f32((uint32_t)v33))) {
        if (*(uint8_t *)(a1->f0x90_64 + 48) != 3) {
            return;
        }
    }
    *(uint128_t *)v20 = v27;
    return;
}

void sub_1417e5180(struct s_14096f800_0 *a1, struct s_1417e5360_0 *a2, uint32_t a3)
{
    struct s_1417e5180_32 *v1;

    v1 = (struct s_1417e5180_32 *)sub_140803d20(a1, a3);
    if (v1 == NULL || (v1->f0x5a_8 & 0x20) == 0) {
        if ((uint8_t)sub_1417e5360(a2, a1, a3) == 0) {
            return;
        }
    }
    return;
}

void sub_1417e51d0(struct s_1417e5360_0 *a1, void *a2, struct s_1417e51d0_2 *a3, uint32_t a4)
{
    struct s_1417e51d0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_78;
    uint8_t local_68[64];

    if (__builtin_expect(!!((uint8_t)sub_1417e5360(a1, a3, a4) != 0), 0)) {
        sub_144f7ac60(a2); return;
    }
    if (__builtin_expect(!!(a3->f0x30_8 == 2), 0)) {
        v1 = (struct s_1417e51d0_32 *)sub_145048680(a3->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(uint128_t *)(((char *)((void *)a3)) + 96);
            v3 = *(uint128_t *)(((char *)((void *)a3)) + 80);
            v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
            v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_68 = 0x3f800000;
            *(uint32_u *)&local_68[20] = 0x3f800000;
            *(uint32_u *)&local_68[40] = 0x3f800000;
            v13 = v1->f0x54_32;
            local_78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3);
            sub_145058cd0(((struct s_140822e30_0 *)(local_68)), ((struct s_14001b8c0_0 *)(&local_78)), v13 ^ u128(0x8000000080000000, 0x8000000080000000));
            v14 = (uint32_t)v8;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)&local_68[16], v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_t *)local_68, *(uint128_u *)&local_68[48])));
            return;
        }
    }
    v15 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    return;
}

int32_t sub_1417e5360(struct s_1417e5360_0 *a1, struct s_1417e5360_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1413ae630(a1->f0x9c_32, a2)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_1417e53a0(a1, a2->f0x30_8, a3);
}

int32_t sub_1417e53a0(struct s_1417e53a0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 2) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_145430e70(a1->f0x9c_32, 56) != 0), 0)) {
        v1 = sub_1416a1300(a1, a3, 0);
        if ((uint8_t)v1 != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        return sub_1416a1430(a1, a3, 0);
    }
    return 0;
}

void sub_1417e5400(void *a1, float a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16;
    float v12;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)a3;
    v5 = as_u32(a2) ^ 0x80000000;
    v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v3);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9))) {
        v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v6), v3), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        if (1e-6f > f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)) {
            *(uint128_t *)v1 = *(uint128_t *)a3;
            return;
        }
        v13 = 0;
    } else {
        v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, v4), v3), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) / as_f32((uint32_t)v9));
        v13 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v2, v4);
    }
    *(uint128_t *)v1 = v13;
    return;
}

void sub_1417e54f0(struct s_1417e54f0_0 *a1, struct class_1462e6510 *a2, struct s_1417e54f0_2 *a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v7;
    uint8_t v2;
    bool v3;
    uint128_t v4, v5, v30;
    struct s_1417e54f0_32 *v6;
    uint64_t v8, v16, v17, v18, v21, v25, v27, v33;
    v256_t v9, v10, v11, v12, v13, v14;
    struct s_1417e54f0_34 *v15;
    int64_t v19;
    uint16_t v20, v26;
    struct s_1417e54f0_35 *v22, *v24, *v29;
    void *v23, *v28, *v31;
    struct s_1417e54f0_37 *v32;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[64];
    uint8_t local_dd8[40];
    uint8_t local_db0[1272];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    if (a1->f0x9b_8 != 0) {
        return;
    }
    v1 = a1->f0x54_32;
    if ((v1 & 0x410) != 0) {
        return;
    }
    if ((a1->f0x66_8 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_1413e63b0(((struct s_1400016d0_33 *)(a1->f0xa8_64)), a2, a3->f0xf8_32) == 0) {
        if (!((v1 >> 24) & 1)) {
            return;
        }
        if ((uint8_t)sub_1413e6420(((struct s_1400016d0_33 *)(a1->f0xa8_64)), ((struct s_1400016d0_33 *)(a2)), 0x31a88c81, a3->f0xf8_32) == 0) {
            return;
        }
    }
    v2 = a5;
    v3 = v2 == 0;
    if (v3) {
        if (a1->f0x1d0_64 != 0) {
            return;
        }
    } else if (a1->f0x1d8_64 != 0) {
        return;
    }
    local_e48 = 0;
    local_e58 = 0;
    if ((uint8_t)sub_14195ec10(a2, ((struct s_1400016d0_33 *)(a1->f0xa8_64)), a3->f0xf8_32, &local_e48, ((uint64_t)(&local_e58)), (uint8_t)((v1 >> 24) & 1), v2, 0) == 0) {
        return;
    }
    v4 = local_e58;
    v5 = local_e48;
    *(v256_u *)local_e18 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e18[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e18 = 0x3f800000;
    *(uint32_u *)&local_e18[20] = 0x3f800000;
    *(uint32_u *)&local_e18[40] = 0x3f800000;
    local_e68 = 0;
    local_e28 = v4;
    local_e38 = v5;
    v6 = (struct s_1417e54f0_32 *)a1->f0xa8_64;
    if ((uint8_t)sub_14205e150(((struct class_1463e5de0 *)(v6->f0x20_64)), v6->f0x9c_32, a2, &local_e38, ((uint64_t)(&local_e28)), ((uint64_t)(local_e18)), ((uint64_t)(&local_e68))) == 0) {
        return;
    }
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8b8, local_dd8, 1312);
    } else {
        v7 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8b8[32] = v7;
            }
            memcpy(local_890, local_db0, v8);
            *(uint32_u *)&local_8b8[36] = v7;
        }
        v9 = *(v256_u *)&local_db0[1056];
        v10 = *(v256_u *)&local_db0[1088];
        v11 = *(v256_u *)&local_db0[1024];
        *(v256_u *)&local_890[1101] = *(v256_u *)&local_db0[1101];
        *(v256_u *)&local_890[1088] = v10;
        *(v256_u *)&local_890[1056] = v9;
        v12 = *(v256_u *)&local_db0[1144];
        v13 = *(v256_u *)&local_db0[1176];
        *(v256_u *)&local_890[1024] = v11;
        *(v256_u *)local_418 = v12;
        *(v256_u *)&local_418[32] = v13;
        v14 = *(v256_u *)&local_db0[1240];
        *(v256_u *)&local_418[64] = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_418[96] = v14;
    }
    *(ptr_u *)local_8b8 = local_418;
    v15 = (struct s_1417e54f0_34 *)sub_144f97130(40);
    if (v3) {
        if (v15 == NULL) {
            a1->f0x1d0_64 = 0;
            v16 = 0;
            *(uint64_u *)&local_418[376] = v16;
            v17 = (uint64_t)local_418;
            v18 = 0;
            v19 = 0;
            goto L_b35;
        }
        v15->f0x10_64 = 0;
        *(uint128_u *)v15 = 0;
        v15->f0x18_64 = 0x1ffffffff;
        v15->f0x20_32 = 0;
        v15->f0x24_8 = 0;
        a1->f0x1d0_64 = (uint64_t)v15;
        *(ptr_u *)&local_418[376] = v15;
        sub_144ec6720();
        v20 = v15->f0x1c_16;
        v21 = (uint32_t)v20 << 6;
        v22 = (struct s_1417e54f0_35 *)sub_144f97130(v21);
        if (__builtin_expect(!!(v20 != 0 && v22 != NULL), 1)) {
            v23 = ((char *)((void *)v22)) + v21;
            v24 = v22;
            do {
                *(v256_u *)(((char *)((void *)v24)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v24 = v256(0, 0, 0, 0);
                v24->f0x20_64 = 0xffffffff00000000;
                v24->f0x28_16 = 0xffff;
                v24 = ((struct s_1400dd220_37 *)(((char *)((void *)v24)) + 64));
            } while (v24 != v23);
        }
    } else {
        if (v15 == NULL) {
            a1->f0x1d8_64 = 0;
            v25 = 0;
            *(uint64_u *)&local_418[376] = v25;
            v17 = (uint64_t)local_418;
            v18 = 0;
            v19 = 0;
            goto L_b35;
        }
        v15->f0x10_64 = 0;
        *(uint128_u *)v15 = 0;
        v15->f0x18_64 = 0x1ffffffff;
        v15->f0x20_32 = 0;
        v15->f0x24_8 = 0;
        a1->f0x1d8_64 = (uint64_t)v15;
        *(ptr_u *)&local_418[376] = v15;
        sub_144ec6720();
        v26 = v15->f0x1c_16;
        v27 = (uint32_t)v26 << 6;
        v22 = (struct s_1417e54f0_35 *)sub_144f97130(v27);
        if (v26 != 0 && v22 != NULL) {
            v28 = ((char *)((void *)v22)) + v27;
            v29 = v22;
            do {
                *(v256_u *)(((char *)((void *)v29)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v29 = v256(0, 0, 0, 0);
                v29->f0x20_64 = 0xffffffff00000000;
                v29->f0x28_16 = 0xffff;
                v29 = ((struct s_1400dd220_37 *)(((char *)((void *)v29)) + 64));
            } while (v29 != v28);
        }
    }
    v15->f0x0_64 = (uint64_t)v22;
    sub_144ec6670();
    v15->f0x24_8 = 1;
    v17 = *(uint64_u *)local_8b8;
    v18 = v15->f0x0_64;
    v19 = v15->f0x1c_16;
L_b35:
    sub_144f65500(((struct class_146208640 *)(v17)), ((void *)(v18)), v19, 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = v15;
    v30 = local_e68;
    v31 = (void *)sub_144febb80(local_8b8);
    *(uint128_t *)local_dd8 = v30;
    ((void (*)(FD_ANYARGS))sub_14010a730)(v31, local_e18, local_dd8, 0);
    *(uint32_u *)&local_288[568] = 256;
    v32 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8b8));
    v32->f0x1f_8 = (v32->f0x1f_8 & 0xfc) | 2;
    v32->f0x8_64 = sub_1452b3730(256);
    *(uint64_u *)&local_890[1104] = 0x800000;
    *(uint64_u *)&local_890[1112] = 0x80a00;
    *(uint64_u *)&local_890[1096] = sub_14205e0b0(a2, *(uint32_u *)(a1->f0xa8_64 + 156), __noarg);
    sub_144f64030(((struct s_140095710_0 *)(local_8b8)), ((struct s_1400016d0_33 *)(a2)), 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_8b8)), ((struct s_1400016d0_33 *)(a1->f0xa8_64)), 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), (uint8_t)a4);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v33 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v33 && v33 != 0), 0)) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}

void sub_1417e5ad0(struct s_1417e5ad0_0 *a1, struct class_1462e6510 *a2, struct s_1417e5ad0_2 *a3, uint32_t a4)
{
    struct s_1417e5ad0_33 *v1, *v10;
    uint32_t v2;
    uint64_t v3, v11, v12, v15, v16, v17, v19, v24;
    v256_t v4, v5, v6, v7, v8, v9;
    int64_t v13;
    struct s_1417e5ad0_37 *v14, *v20, *v22;
    uint16_t v18;
    void *v21;
    struct s_1417e5ad0_36 *v23;
    uint8_t local_e18[16];
    uint8_t local_e08[64];
    uint8_t local_dc8[40];
    uint8_t local_da0[1272];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    if (a1->f0x9a_8 != 1) {
        return;
    }
    if (a1->f0x1f8_64 != 0) {
        return;
    }
    if ((uint8_t)sub_141ac7e10(((struct s_1400016d0_33 *)(a1->f0xa8_64)), ((struct s_1400016d0_33 *)(a2)), a3->f0xf8_32, 0) == 0) {
        return;
    }
    *(v256_u *)local_e08 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e08[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e08 = 0x3f800000;
    *(uint32_u *)&local_e08[20] = 0x3f800000;
    *(uint32_u *)&local_e08[40] = 0x3f800000;
    sub_14383ff30(a1->f0x54_32, a1->f0x70_8, ((struct s_1400016d0_33 *)(a1->f0xa8_64)), a2, ((uint64_t)(local_e08)), ((uint64_t)(local_e18)), a3->f0xf8_32);
    v1 = (struct s_1417e5ad0_33 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
        v1->f0x18_64 = 0x1ffffffff;
        v1->f0x20_32 = 0;
        v1->f0x24_8 = 0;
    }
    a1->f0x1f8_64 = (uint64_t)v1;
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8a8, local_dc8, 1312);
    } else {
        v2 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8a8[32] = v2;
            }
            memcpy(local_880, local_da0, v3);
            *(uint32_u *)&local_8a8[36] = v2;
        }
        v4 = *(v256_u *)&local_da0[1056];
        v5 = *(v256_u *)&local_da0[1088];
        v6 = *(v256_u *)&local_da0[1024];
        *(v256_u *)&local_880[1101] = *(v256_u *)&local_da0[1101];
        *(v256_u *)&local_880[1088] = v5;
        *(v256_u *)&local_880[1056] = v4;
        v7 = *(v256_u *)&local_da0[1144];
        v8 = *(v256_u *)&local_da0[1176];
        *(v256_u *)&local_880[1024] = v6;
        *(v256_u *)local_408 = v7;
        *(v256_u *)&local_408[32] = v8;
        v9 = *(v256_u *)&local_da0[1240];
        *(v256_u *)&local_408[64] = *(v256_u *)&local_da0[1208];
        *(v256_u *)&local_408[96] = v9;
    }
    *(ptr_u *)local_8a8 = local_408;
    v10 = (struct s_1417e5ad0_33 *)a1->f0x1f8_64;
    *(ptr_u *)&local_408[376] = v10;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        v11 = (uint64_t)local_408;
        v12 = 0;
        v13 = 0;
    } else {
        if (v10->f0x20_32 == 3) {
            sub_144e71130(v10->f0x18_32);
            v10->f0x1e_16 = 0;
            v10->f0x20_32 = 0;
            v14 = (struct s_1417e5ad0_37 *)v10->f0x0_64;
            if (v14 == NULL) goto L_b27;
            memset(v14, 0, (uint32_t)v10->f0x1c_16 << 6);
            if (v10->f0x1c_16 != 0) {
                v15 = 0;
                v16 = 42;
                do {
                    v15 = v15 + 1;
                    v17 = v10->f0x0_64 + v16;
                    *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v17 = 0;
                    *(uint16_u *)(v17 - 2) = 0xffff;
                    v16 = v16 + 64;
                } while (v15 < v10->f0x1c_16);
            }
        }
        v12 = v10->f0x0_64;
        if (__builtin_expect(!!(v12 == 0), 0)) {
        L_b27:
            sub_144ec6720();
            v18 = v10->f0x1c_16;
            v19 = (uint32_t)v18 << 6;
            v20 = (struct s_1417e5ad0_37 *)sub_144f97130(v19);
            if (__builtin_expect(!!(v18 != 0 && v20 != NULL), 1)) {
                v21 = ((char *)((void *)v20)) + v19;
                v22 = v20;
                do {
                    *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v22 = v256(0, 0, 0, 0);
                    v22->f0x20_64 = 0xffffffff00000000;
                    v22->f0x28_16 = 0xffff;
                    v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
                } while (v22 != v21);
            }
            v10->f0x0_64 = (uint64_t)v20;
            sub_144ec6670();
            v10->f0x24_8 = 1;
            v12 = v10->f0x0_64;
        }
        v11 = *(uint64_u *)local_8a8;
        v13 = v10->f0x1c_16;
    }
    sub_144f65500(((struct class_146208640 *)(v11)), ((void *)(v12)), v13, 0);
    *(ptr_u *)(*(uint64_u *)local_8a8 + 16) = v10;
    ((void (*)(FD_ANYARGS))sub_14010a730)(sub_144febb80(local_8a8), local_e08, local_e18, 0);
    *(uint32_u *)&local_278[568] = 256;
    v23 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8a8));
    v23->f0x1f_8 = (v23->f0x1f_8 & 0xfc) | 2;
    v23->f0x8_64 = sub_1452b3730(256);
    *(uint64_u *)&local_880[1104] = 0x800000;
    *(uint64_u *)&local_880[1112] = 0x80a00;
    *(uint64_u *)&local_880[1096] = sub_14205e0b0(a2, *(uint32_u *)(a1->f0xa8_64 + 156), __noarg);
    sub_144f64030(((struct s_140095710_0 *)(local_8a8)), ((struct s_1400016d0_33 *)(a2)), 0);
    sub_1400d0320(((struct s_140095710_0 *)(local_8a8)), ((struct s_1400016d0_33 *)(a1->f0xa8_64)), 0);
    sub_1400d0610(((struct s_140095710_0 *)(local_8a8)), (uint8_t)a4);
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v24 = *(uint64_u *)&local_408[392];
    if (__builtin_expect(!!((uint64_t)local_278 != v24 && v24 != 0), 1)) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8a8)));
    return;
}

void sub_1417e5f70(struct s_1417e5f70_0 *a1, struct class_1462e6510 *a2, void *a3, uint32_t a4)
{
    uint8_t v1, v3;
    uint64_t v2, v4, v21, v24, v25, v26, v28, v35;
    struct s_1417e5f70_32 *v5;
    uint128_t v6, v7, v32;
    void *v8, *v10, *v11, *v15, *v18, *v30, *v33;
    uint32_t v9;
    v256_t v12, v13, v14, v16, v17;
    struct s_1417e5f70_34 *v19;
    struct s_144f65500_0 *v20;
    int64_t v22;
    struct s_1417e5f70_37 *v23, *v29, *v31;
    uint16_t v27;
    struct s_1417e5f70_36 *v34;
    uint64_t local_e50;
    uint64_t local_e48;
    uint32_t local_e3c;
    uint64_t local_e38;
    uint64_t local_e30;
    uint64_t local_e28;
    uint64_t local_e20;
    uint8_t local_e18[16];
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1024];
    uint8_t local_9b0[96];
    uint8_t local_938[400];
    uint8_t local_7a8[572];
    uint8_t local_568[40];
    uint8_t local_540[1024];
    uint8_t local_140[120];
    uint8_t local_c8[80];

    v1 = a1->f0x9b_8;
    local_e50 = (uint64_t)a1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_144ed25d0(a2->f0x9c_32) == 0) {
        return;
    }
    local_e38 = (uint64_t)a3;
    local_e20 = (uint64_t)local_9b0;
    local_e28 = (uint64_t)local_140;
    local_e48 = (uint64_t)local_938;
    local_e30 = (uint64_t)local_c8;
    local_e3c = (uint8_t)a4;
    v2 = 0;
    v3 = 1;
    for (;;) {
        v4 = (int64_t)*(int32_u *)(g_146513458 + (v2 << 2)) << 3;
        if (*(uint64_u *)(local_e50 + v4 + 424) != 0) goto continue_b20;
        v5 = (struct s_1417e5f70_32 *)sub_144f97130(40);
        if (v5 != NULL) {
            *(uint128_u *)v5 = 0;
            v5->f0x10_64 = 0;
            v5->f0x18_64 = 0x1ffffffff;
            v5->f0x20_32 = 0;
            v5->f0x24_8 = 0;
        }
        *(ptr_u *)(local_e50 + v4 + 424) = v5;
        local_de8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_de8, local_e18);
        v6 = *(uint128_t *)(((char *)(a3)) + 112);
        v7 = v_shuffle32x4(v6, (uint128_t)*(uint32_u *)&local_e18[8], 0, 1, 4, 3);
        *(uint32_u *)&local_938[368] = 0;
        *(uint128_u *)&local_938[376] = 0;
        *(ptr_u *)&local_938[392] = local_7a8;
        *(uint32_u *)&local_938[384] = 6;
        *(uint64_u *)&local_7a8[48] = 128;
        *(uint32_u *)&local_7a8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_568)));
        if (*(uint8_t *)(*(uint64_u *)local_568 + 30) != 3) {
            memcpy(local_dd8, local_568, 1264);
            v8 = (void *)local_e48;
        } else {
            v9 = *(uint32_u *)&local_568[36];
            *(v256_u *)local_dd8 = *(v256_u *)local_568;
            *(uint64_u *)&local_dd8[32] = 256;
            if (v9 != 0) {
                if (v9 >= 257) {
                    *(uint32_u *)&local_dd8[32] = v9;
                }
                memcpy(local_db0, local_540, (uint64_t)v9 << 2);
                *(uint32_u *)&local_dd8[36] = v9;
            }
            v10 = (void *)local_e28;
            v11 = (void *)local_e30;
            a3 = (void *)local_e38;
            v12 = *(v256_u *)v10;
            v13 = *(v256_u *)(((char *)(v10)) + 32);
            v14 = *(v256_u *)(((char *)(v10)) + 64);
            v15 = (void *)local_e20;
            *(v256_u *)(((char *)(v15)) + 77) = *(v256_u *)(((char *)(v10)) + 77);
            *(v256_u *)(((char *)(v15)) + 64) = v14;
            *(v256_u *)(((char *)(v15)) + 32) = v13;
            *(v256_u *)v15 = v12;
            v16 = *(v256_u *)v11;
            v17 = *(v256_u *)(((char *)(v11)) + 32);
            v8 = (void *)local_e48;
            *(v256_u *)(((char *)(v8)) + 48) = *(v256_u *)(((char *)(v11)) + 48);
            *(v256_u *)(((char *)(v8)) + 32) = v17;
            *(v256_u *)v8 = v16;
        }
        v18 = (void *)local_e50;
        *(ptr_u *)local_dd8 = v8;
        v19 = ((struct s_1417e5f70_34 *)(*(ptr_u *)(((char *)(v18)) + v4 + 424)));
        *(ptr_u *)&local_938[376] = v19;
        if (__builtin_expect(!!(v19 == NULL), 1)) {
            v20 = (struct s_144f65500_0 *)local_e48;
            v21 = 0;
            v22 = 0;
        } else {
            if (v19->f0x20_32 == 3) {
                sub_144e71130(v19->f0x18_32);
                v19->f0x1e_16 = 0;
                v19->f0x20_32 = 0;
                v23 = (struct s_1417e5f70_37 *)v19->f0x0_64;
                if (v23 == NULL) goto L_b30;
                memset(v23, 0, (uint32_t)v19->f0x1c_16 << 6);
                if (v19->f0x1c_16 != 0) {
                    v24 = 0;
                    v25 = 42;
                    do {
                        v24 = v24 + 1;
                        v26 = v19->f0x0_64 + v25;
                        *(uint64_u *)(v26 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v26 = 0;
                        *(uint16_u *)(v26 - 2) = 0xffff;
                        v25 = v25 + 64;
                    } while (v24 < v19->f0x1c_16);
                }
            }
            v21 = v19->f0x0_64;
            if (v21 == 0) {
            L_b30:
                sub_144ec6720();
                v27 = v19->f0x1c_16;
                v28 = (uint32_t)v27 << 6;
                v29 = (struct s_1417e5f70_37 *)sub_144f97130(v28);
                if (__builtin_expect(!!(v27 != 0 && v29 != NULL), 1)) {
                    v30 = ((char *)((void *)v29)) + v28;
                    v31 = v29;
                    do {
                        *(v256_u *)(((char *)((void *)v31)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v31 = v256(0, 0, 0, 0);
                        v31->f0x20_64 = 0xffffffff00000000;
                        v31->f0x28_16 = 0xffff;
                        v31 = ((struct s_1400dd220_37 *)(((char *)((void *)v31)) + 64));
                    } while (v31 != v30);
                }
                v19->f0x0_64 = (uint64_t)v29;
                sub_144ec6670();
                v19->f0x24_8 = 1;
                v21 = v19->f0x0_64;
                a3 = (void *)local_e38;
            }
            v20 = ((struct class_146208640 *)(*(ptr_u *)local_dd8));
            v22 = v19->f0x1c_16;
        }
        sub_144f65500(v20, ((void *)(v21)), v22, 0);
        *(ptr_u *)(*(uint64_u *)local_dd8 + 16) = v19;
        v32 = *(uint128_t *)local_e18;
        v33 = (void *)sub_144febb80(local_dd8);
        local_e08 = v_shuffle32x4(v7, v6, 0, 1, 2, 4);
        local_df8 = v32;
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v33, &local_df8, &local_e08, 0);
        v34 = (struct s_1417e5f70_36 *)local_e50;
        *(ptr_u *)local_568 = a2;
        *(uint64_u *)&local_9b0[72] = 0x402002844;
        *(uint64_u *)&local_9b0[88] = 0x80000;
        *(uint64_u *)&local_9b0[80] = 0x800000;
        *(uint64_u *)&local_568[8] = v34->f0xa8_64;
        sub_1451ae770(((struct s_140095710_0 *)(local_dd8)), local_568, 2, 224);
        sub_1400d0610(((struct s_140095710_0 *)(local_dd8)), local_e3c);
        *(uint64_u *)&local_7a8[48] = 128;
        *(uint32_u *)&local_938[388] = 0;
        v35 = *(uint64_u *)&local_938[392];
        if ((uint64_t)local_7a8 != v35 && v35 != 0) {
            sub_144d9c130(v35);
        }
        *(uint32_u *)&local_938[384] = 6;
        *(uint64_u *)&local_938[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_dd8)));
    continue_b20:
        if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
            v2 = 1;
            v3 = 0;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1417e64a0(struct s_1417e64a0_0 *a1, void *a2, struct s_1417e64a0_2 *a3)
{
    uint64_t rbx;
    uint32_t v1, v7, v9, v11, v19, v23, v28, v31;
    struct s_1417e64a0_32 *v2, *v10;
    struct s_1417e64a0_33 *v3;
    struct s_1417e64a0_34 *v4;
    uint8_t v5, v8, v12, v13, v14, v15, v16, v17, v26, v38;
    uint64_t v6, v18, v20, v21, v25, v27, v30, v32, v33, v35, v36, v39, v41;
    uint128_t v22, v29;
    uint16_t v24, v34;
    struct s_1417e64a0_41 *v37;
    float v40;
    uint8_t local_f8[8];
    uint8_t local_ec[4];
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[4];
    uint8_t local_dc[4];
    uint64_t local_d8;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3->f0xf8_32;
    v2 = (struct s_1417e64a0_32 *)a1->f0x90_64;
    *(ptr_u *)local_f8 = a2;
    local_d8 = (uint64_t)a3;
    v3 = (struct s_1417e64a0_33 *)sub_140803d20(v2, v1);
    v4 = (struct s_1417e64a0_34 *)sub_144ed5ad0(v2, v1);
    if (v3 == NULL) {
        v5 = 0;
    } else {
        v5 = (v3->f0x58_8 & 0x10) >> 4;
    }
    if (v4 == NULL) {
        *(uint32_u *)local_dc = 0;
        *(uint32_u *)local_e0 = 0;
        v6 = __clobbered_rcx;
    } else {
        v7 = v4->f0x34_32;
        v6 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v7 == 4);
        *(uint32_u *)local_dc = v6;
        *(uint32_u *)local_e0 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v7 == 2);
    }
    v8 = v2->f0x30_8;
    v9 = a1->f0x54_32;
    local_cc = a1->f0x60_32;
    v10 = v8 == 3 ? v2 : NULL;
    if (__builtin_expect(!!(v8 != 2), 0)) {
        if (v10 != NULL) {
            v11 = v10->f0x9c_32;
            if ((uint8_t)sub_144ed25d0(v11) != 0) {
                v12 = *(uint8_t *)(sub_144e63d10(v11) + 564);
                local_e4 = 0;
                local_e8 = 0;
                v13 = (v12 & 0x40) >> 6;
                goto L_b31;
            }
        }
        local_e4 = 0;
        local_e8 = 0;
        v13 = 0;
    L_b31:
        *(uint32_u *)local_ec = 0;
        v14 = 1;
        v15 = 0;
        v16 = 0;
    } else {
        v17 = v2->f0xfa_8;
        v18 = (rbx & 0xffffffffffffff00) | v17;
        v19 = v18 - 9;
        v20 = v19;
        *(uint32_u *)local_ec = (v20 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v19 < 3);
        local_e8 = (v20 & 0xffffffffffffff00) | (uint8_t)(v17 == 4);
        v21 = sub_1414e01c0(v2, v1);
        v22 = v2->f0x68_32;
        local_e4 = v21;
        v23 = (uint32_t)0x718d >> (v17 & 0x1f);
        v15 = (uint8_t)v23 & (v17 < 15);
        v16 = (v17 == 1) | ((uint8_t)(v18 - 5) < 2);
        v14 = (uint32_t)sub_14096fca0(v22) != 0;
        v13 = 0;
    }
    v24 = *(uint16_u *)(*(uint64_u *)local_f8 + 30);
    if (v24 == 0) {
        *(uint8_t *)local_f8 = v14;
        v25 = sub_140564410(v2);
        v26 = 1;
        if ((uint8_t)v25 != 0) {
            if ((uint8_t)sub_140fe1490(((struct s_1400016d0_33 *)(a1->f0x90_64)), 0.1f) == 0) {
                v26 = (uint8_t)sub_1414d92f0(((struct s_1400016d0_33 *)(a1->f0x90_64)), 0.1f);
            }
        }
        if ((v9 >> 24) & 1) {
            if ((v15 | v16) == 0) {
                if (__builtin_expect(!!(v10 == NULL), 0)) {
                    return 2;
                }
                v27 = sub_144ed25d0(v10->f0x9c_32);
                if (((*(uint8_t *)local_f8 | (v26 | (v5 | (v13 | *(uint8_t *)local_dc))) | ((uint8_t)v27 ^ 1)) & 1) != 0) {
                    return 2;
                }
                v28 = 2;
            } else {
                if (__builtin_expect(!!(((*(uint8_t *)local_f8 | v26 | (v5 | *(uint8_t *)local_dc)) & 1) != 0), 0)) {
                    return 2;
                }
                v28 = 2;
            }
            if (__builtin_expect(!!((a1->f0x55_8 & 4) != 0), 0)) {
                return v28;
            }
            local_98 = *(uint128_t *)(a1->f0xa8_64 + 112);
            sub_144dc3790(&local_98, &local_78);
            v29 = local_78;
            v30 = (uint64_t)local_a8;
        } else {
            if (__builtin_expect(!!(((v13 | (v5 | ((uint8_t)local_e4 | ((uint8_t)local_e8 | *(uint8_t *)local_ec)) | v26) | (uint8_t)((local_cc & 4) >> 2) | *(uint8_t *)local_e0) & 1) != 0), 0)) {
                return 2;
            }
            local_b8 = *(uint128_t *)(a1->f0xa8_64 + 112);
            sub_144dc3790(&local_b8, &local_88);
            v29 = local_88;
            v30 = (uint64_t)local_c8;
        }
        *(uint128_t *)v30 = v29;
        if (__builtin_expect(!!((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), ((void *)(v30)), (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) == 0), 1)) {
            return 2;
        }
        v31 = 14;
    } else if ((v9 >> 24) & 1) {
        if (*(uint8_t *)local_e0 == 0) {
            if ((v5 & 1) == 0) {
                v32 = 12;
                v33 = 0;
                v34 = v24;
                for (;;) {
                    if ((uint8_t)sub_144e52850(*(uint32_u *)(a1->f0xa8_64 + 156)) != 0 && (a1->f0x52_8 & 2) == 0 && (*(uint8_t *)(*(uint64_u *)*(uint64_u *)local_f8 + v32) & 0x20) != 0) {
                        sub_1414dfc00(((struct s_1414dedd0_2 *)(local_d8)), 118, 0);
                        v34 = *(uint16_u *)(*(uint64_u *)local_f8 + 30);
                    }
                    v33 = v33 + 1;
                    a1->f0x204_32 = 0;
                    if (__builtin_expect(!!(v33 >= v34), 1)) {
                        return 2;
                    }
                    v32 = v32 + 64;
                }
            }
            v35 = 0;
            v36 = 0;
            for (;;) {
                if ((uint8_t)sub_144e52850(*(uint32_u *)(a1->f0xa8_64 + 156)) != 0 && (a1->f0x52_8 & 2) == 0 && (*(uint8_t *)(*(uint64_u *)*(uint64_u *)local_f8 + v35 + 12) & 0x20) != 0) {
                    sub_1414dfc00(((struct s_1414dedd0_2 *)(local_d8)), 118, 0);
                }
                if (1.4f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(local_d8 + 120) - *(float_u *)(*(uint64_u *)*(uint64_u *)local_f8 + v35 + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v31 = 5;
                    sub_1414dfc00(((struct s_1414dedd0_2 *)(local_d8)), v31, 1);
                    return 1;
                }
                v37 = ((struct s_1400dbe70_16 *)(*(ptr_u *)local_f8));
                a1->f0x204_32 = 0;
                v36 = v36 + 1;
                v35 = v35 + 64;
                if (v36 >= v37->f0x1e_16) {
                    return 2;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144e52850(*(uint32_u *)(a1->f0xa8_64 + 156)) != 0 && (a1->f0x52_8 & 2) == 0 && (*(uint8_t *)(*(uint64_u *)*(uint64_u *)local_f8 + 12) & 0x20) != 0), 0)) {
            sub_1414dfc00(((struct s_1414dedd0_2 *)(local_d8)), 118, 0);
            v31 = 113;
        } else {
            v31 = 113;
        }
    } else {
        v38 = *(uint32_u *)local_e0;
        v39 = (uint32_t)v24 << 6;
        v40 = *(float_u *)(local_d8 + 120);
        v41 = 0;
        for (;;) {
            if (v38 != 0) break;
            if ((v5 & 1) != 0 && 1.4f > as_f32(as_u32(v40 - *(float_u *)(*(uint64_u *)*(uint64_u *)local_f8 + v41 + 8)) & 0x7fffffff)) {
                v31 = 5;
                sub_1414dfc00(((struct s_1414dedd0_2 *)(local_d8)), v31, 1);
                return 1;
            }
            v41 = v41 + 64;
            a1->f0x204_32 = 0;
            if (v39 == v41) {
                return 2;
            }
        }
        v31 = 113;
    }
    sub_1414dfc00(((struct s_1414dedd0_2 *)(local_d8)), v31, 1);
    return 1;
}

void sub_1417e6a30(struct s_1417e6a30_0 *a1, struct class_1462e6510 *a2, void *a3, struct s_1417e6a30_3 *a4, uint8_t a5)
{
    uint64_t v1, v9, v17, v18, v21, v22, v23, v25, v33, v35, v36, v37;
    uint32_t v2, v8, v34;
    uint8_t v3, v5, v39;
    struct s_1417e6a30_33 *v4;
    struct s_1417e6a30_35 *v6, *v16;
    void *v7, *v27, *v32;
    v256_t v10, v11, v12, v13, v14, v15;
    int64_t v19;
    struct s_1417e6a30_38 *v20, *v26, *v28;
    uint16_t v24;
    uint128_t v29, v30, v31;
    struct s_1417e6a30_34 *v38;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1240];
    uint8_t local_8e8[1173];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (a1->f0x9b_8 != 0) {
        return;
    }
    if ((a1->f0x66_8 & 2) != 0) {
        return;
    }
    v1 = sub_1438405f0(a2->f0x30_8, a2->f0xfa_8);
    v2 = a1->f0x60_32;
    v3 = !((a1->f0x54_32 >> 24) & 1) & (uint8_t)v1;
    v4 = (struct s_1417e6a30_33 *)sub_144dd7540(*(uint32_u *)(a1->f0xa8_64 + 156));
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x550_32 >> 31;
    }
    if (((uint8_t)((v2 & 4) >> 2) | v3) != 0 || v5 != 0 || a1->f0x1f0_64 != 0) {
        return;
    }
    if (a1->f0x1c0_64 != 0) {
        return;
    }
    if (a1->f0x18a_8 != 1) {
        v6 = (struct s_1417e6a30_35 *)sub_144f97130(40);
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
            *(uint128_u *)v6 = 0;
            v6->f0x18_64 = 0x1ffffffff;
            v6->f0x20_32 = 0;
            v6->f0x24_8 = 0;
        }
        v7 = (void *)a1->f0x90_64;
        a1->f0x1c0_64 = (uint64_t)v6;
        local_e08 = *(uint128_t *)a3;
        sub_143841310(v7, a4, &local_e08, &local_e38, ((uint64_t)(&local_e48)));
        *(uint32_u *)&local_448[368] = 0;
        *(uint128_u *)&local_448[376] = 0;
        *(ptr_u *)&local_448[392] = local_2b8;
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_2b8[568] = 0;
        sub_1405ca410(((struct s_14010a590_0 *)(local_de8)));
        if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
            memcpy(local_8e8, local_de8, 1280);
        } else {
            v8 = *(uint32_u *)&local_de8[36];
            *(v256_u *)local_8e8 = *(v256_u *)local_de8;
            *(uint64_u *)&local_8e8[32] = 256;
            if (v8 != 0) {
                v9 = (uint64_t)v8 << 2;
                if (v8 >= 257) {
                    *(uint32_u *)&local_8e8[32] = v8;
                }
                memcpy(&local_8e8[40], local_dc0, v9);
                *(uint32_u *)&local_8e8[36] = v8;
            }
            v10 = *(v256_u *)&local_dc0[1024];
            v11 = *(v256_u *)&local_dc0[1101];
            v12 = *(v256_u *)&local_dc0[1088];
            *(v256_u *)&local_8e8[1096] = *(v256_u *)&local_dc0[1056];
            v13 = *(v256_u *)&local_dc0[1144];
            *(v256_u *)&local_8e8[1141] = v11;
            *(v256_u *)&local_8e8[1128] = v12;
            *(v256_u *)&local_8e8[1064] = v10;
            v14 = *(v256_u *)&local_dc0[1176];
            *(v256_u *)local_448 = v13;
            v15 = *(v256_u *)&local_dc0[1208];
            *(v256_u *)&local_448[32] = v14;
            *(v256_u *)&local_448[64] = v15;
        }
        *(ptr_u *)local_8e8 = local_448;
        v16 = (struct s_1417e6a30_35 *)a1->f0x1c0_64;
        *(ptr_u *)&local_448[376] = v16;
        if (__builtin_expect(!!(v16 == NULL), 0)) {
            v17 = (uint64_t)local_448;
            v18 = 0;
            v19 = 0;
        } else {
            if (__builtin_expect(!!(v16->f0x20_32 == 3), 0)) {
                sub_144e71130(v16->f0x18_32);
                v16->f0x1e_16 = 0;
                v16->f0x20_32 = 0;
                v20 = (struct s_1417e6a30_38 *)v16->f0x0_64;
                if (v20 == NULL) goto L_b46;
                memset(v20, 0, (uint32_t)v16->f0x1c_16 << 6);
                if (v16->f0x1c_16 != 0) {
                    v21 = 0;
                    v22 = 42;
                    do {
                        v21 = v21 + 1;
                        v23 = v16->f0x0_64 + v22;
                        *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v23 = 0;
                        *(uint16_u *)(v23 - 2) = 0xffff;
                        v22 = v22 + 64;
                    } while (v21 < v16->f0x1c_16);
                }
            }
            v18 = v16->f0x0_64;
            if (__builtin_expect(!!(v18 == 0), 0)) {
            L_b46:
                sub_144ec6720();
                v24 = v16->f0x1c_16;
                v25 = (uint32_t)v24 << 6;
                v26 = (struct s_1417e6a30_38 *)sub_144f97130(v25);
                if (__builtin_expect(!!(v24 != 0 && v26 != NULL), 1)) {
                    v27 = ((char *)((void *)v26)) + v25;
                    v28 = v26;
                    do {
                        *(v256_u *)(((char *)((void *)v28)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v28 = v256(0, 0, 0, 0);
                        v28->f0x20_64 = 0xffffffff00000000;
                        v28->f0x28_16 = 0xffff;
                        v28 = ((struct s_1400dd220_37 *)(((char *)((void *)v28)) + 64));
                    } while (v28 != v27);
                }
                v16->f0x0_64 = (uint64_t)v26;
                sub_144ec6670();
                v16->f0x24_8 = 1;
                v18 = v16->f0x0_64;
            }
            v17 = *(uint64_u *)local_8e8;
            v19 = v16->f0x1c_16;
        }
        sub_144f65500(((struct class_146208640 *)(v17)), ((void *)(v18)), v19, 0);
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = v16;
        v29 = local_e48;
        v30 = local_e38;
        v31 = *(uint32_u *)&g_149e41df8;
        v32 = (void *)sub_144febb80(local_8e8);
        *(uint128_t *)local_de8 = v30;
        local_df8 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        *(uint128_t *)&local_de8[16] = v29;
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v32, local_de8, &local_df8, 0);
        *(uint64_u *)&local_8e8[1144] = 0x800000;
        *(uint64_u *)&local_8e8[1152] = 0x80a00;
        *(uint64_u *)&local_8e8[1136] = ((uint64_t (*)(FD_ANYARGS))sub_14205e0b0)(a2, *(uint32_u *)(a1->f0xa8_64 + 156), &local_df8, 0);
        if (a2->f0x30_8 != 2 || (a2->f0xfa_8 & 0xfe) != 10) {
            sub_144f64030(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(a2)), 0);
            sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(a1->f0xa8_64)), 0);
        } else {
            *(ptr_u *)local_de8 = a2;
            *(uint64_u *)&local_de8[8] = a1->f0xa8_64;
            sub_1451ae770(((struct s_140095710_0 *)(local_8e8)), local_de8, 2, 224);
        }
        sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), a5);
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_448[388] = 0;
        v33 = *(uint64_u *)&local_448[392];
        if (__builtin_expect(!!((uint64_t)local_2b8 != v33 && v33 != 0), 1)) {
            sub_144d9c130(v33);
        }
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_448[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    } else {
        *(v256_u *)local_8e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_8e8 = 0x3f800000;
        *(uint32_u *)&local_8e8[20] = 0x3f800000;
        *(uint32_u *)&local_8e8[40] = 0x3f800000;
        *(uint128_t *)local_de8 = 0;
        v34 = a4->f0xec_32;
        a1->f0x238_32 = v34;
        a1->f0x20c_32 = 0;
        if (v34 == 0) {
            return;
        }
        v35 = (uint64_t)v34 << 3;
        v36 = 0;
        do {
            v37 = (uint64_t)a1 + v36 + 840;
            if (*(uint64_u *)v37 != 0) {
                return;
            }
            local_e18 = *(uint128_t *)(a4->f0xf0_64 + (v36 << 1));
            if ((uint8_t)sub_143840600(a1, a2, a4, local_8e8, ((uint64_t)(local_de8)), 3, ((uint64_t)(&local_e18))) == 0) {
                return;
            }
            v38 = (struct s_1417e6a30_34 *)sub_144f97130(40);
            if (v38 != NULL) {
                *(uint128_u *)v38 = 0;
                v38->f0x10_64 = 0;
                v38->f0x18_64 = 0x3ffffffff;
                v38->f0x20_32 = 0;
                v38->f0x24_8 = 0;
            }
            *(ptr_u *)v37 = v38;
            v39 = a5;
            local_e28 = *(uint128_t *)local_de8;
            sub_143840f00(a1, v38, a2, local_8e8, ((uint64_t)(&local_e28)), v39);
            v36 = v36 + 8;
        } while (v35 != v36);
    }
    return;
}

int32_t sub_1417e70e0(struct s_1417e70e0_0 *a1, struct s_1417e70e0_1 *a2, struct s_1417e70e0_2 *a3)
{
    struct s_1417e70e0_32 *v1, *v5;
    uint64_t v2, v3, v8, v10;
    bool v4;
    struct s_1417e70e0_34 *v6;
    float v7, v12, v13, v19, v20, v21, v22, v25;
    uint32_t v9;
    uint128_t v11, v14, v23, v24;
    struct s_1417e70e0_39 *v15;
    struct s_1417e70e0_36 *v16;
    struct s_1417e70e0_37 *v17;
    struct s_1417e70e0_38 *v18;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = (struct s_1417e70e0_32 *)a1->f0x90_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 2), 1)) {
        return 2;
    }
    if (a2->f0x1e_16 == 0) {
        return 2;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = (uint32_t)sub_1417e7410(((struct s_1400016d0_33 *)(a1->f0x90_64)), ((void *)(a1->f0xa8_64)), ((struct s_14003aff0_32 *)(a2->f0x0_64 + v2)), 4, a3->f0xf8_32, (uint8_t)((a1->f0x54_32 >> 24) & 1), 0) == 2;
        if (!v4) {
            a1->f0x210_32 = v3;
            break;
        }
        v3 = v3 + 1;
        if (v3 >= a2->f0x1e_16) break;
        v2 = v2 + 64;
    }
    v5 = (struct s_1417e70e0_32 *)a1->f0x90_64;
    v6 = (struct s_1417e70e0_34 *)sub_14000b830(v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 55.0f;
    } else {
        v7 = as_f32(v6->f0x58_32);
    }
    if (v4) {
        return 2;
    }
    v8 = ((uint64_t)a1->f0x210_32 << 6) + a2->f0x0_64;
    v9 = *(uint32_u *)(v8 + 32);
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
        v11 = 0;
    } else if (*(uint64_u *)v10 == 0) {
        v11 = 0;
    } else {
        v12 = *(float_u *)(v8 + 44);
        a1->f0x178_f32 = v12;
        v13 = a1->f0x170_f32;
        v11 = (uint128_t)as_u32(f32_fma(v12, a1->f0x174_f32 - v13, v13));
    }
    v14 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(as_f32((uint32_t)v14) * 57.295776f > v7)) {
        if (__builtin_expect(!!((uint8_t)sub_1457c5210(((struct s_1400016d0_33 *)(a1->f0xa8_64)), v5, a3->f0xf8_32, v14, (uint8_t)((a1->f0x54_32 >> 24) & 1), 0) == 0), 1)) {
            return 1;
        }
        a3->f0xa5_8 = 1;
        a3->f0xa0_32 = v14;
        v15 = (struct s_1417e70e0_39 *)sub_144dd7540(*(uint32_u *)(a1->f0xa8_64 + 156));
        if (v15 != NULL) {
            v15->f0x614_32 = 0x3f7fffef;
        }
    } else {
        v16 = (struct s_1417e70e0_36 *)sub_14096f9f0(v5, a3->f0xf8_32);
        v17 = (struct s_1417e70e0_37 *)sub_144dd7540(*(uint32_u *)(a1->f0xa8_64 + 156));
        if (v16 != NULL && v17 != NULL && v16->f0x18_32 == 3 && (v16->f0x58_8 & 0x40) == 0) {
            v18 = (struct s_1417e70e0_38 *)v16->f0x8_64;
            v19 = v18->f0x10_f32;
            local_80 = as_u32(v19);
            v20 = v18->f0x14_f32;
            local_7c = as_u32(v20);
            sub_14523ae40(&local_7c, &local_80);
            v21 = as_f32(local_7c);
            v22 = as_f32(local_80);
            v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11) - v22), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v21 - as_f32((uint32_t)v11)) & insert128(v11, as_u32((as_f32((uint32_t)v11) - v21) / (v22 - v21)), 0, 32));
            v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < v20), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v23)), 0, 32), v23);
            v25 = as_f32((uint32_t)v24) + -0.1f;
            v17->f0x614_32 = ~insert128(v24, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32);
        }
        a3->f0xa0_32 = v14;
    }
    return 2;
}

int32_t sub_1417e7410(struct s_1417e7410_0 *a1, void *a2, struct s_1417e7410_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v3, v7, v38, v43, v61, v69;
    uint32_t v2, v4, v10, v11, v13, v15, v17, v18, v19, v33, v60, v64, v68;
    uint64_t v5, v29, v30, v31, v34, v46, v50, v56, v57, v59, v63, v65, v67;
    void *v6, *v8, *v9, *v20, *v21, *v28, *v35, *v45, *v51, *v54, *v58;
    uint128_t v12;
    struct s_1417e7410_34 *v14, *v16;
    uint16_t v22, v23, v24, v41, v42, v44, v52, v62;
    struct s_1417e7410_36 *v25;
    struct s_1413ab740_1 *v26;
    struct s_1417e7410_37 *v27;
    struct s_1417e7410_43 *v32, *v48;
    struct s_1417e7410_39 *v36, *v55, *v66;
    struct s_1417e7410_44 *v37;
    struct s_1417e7410_45 *v39;
    struct s_1417e7410_46 *v40;
    struct s_1417e7410_47 *v47;
    struct s_1417e7410_49 *v49;
    struct s_1417e7410_52 *v53;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = a3->f0x20_32;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)), 0)) {
        return 2;
    }
    if (__builtin_expect(!!(*(uint64_u *)v5 == 0), 0)) {
        return 2;
    }
    if (__builtin_expect(!!((v3 & (a4 - 3 < 2)) == 0), 0)) {
        v6 = (void *)&g_149e41e2c;
        v7 = a4 == -1;
    } else {
        v6 = ((char *)((void *)&g_149e41e2c)) + ((uint64_t)(sub_14096f9f0(a1, v2) != 0) << 2);
        v7 = 0;
    }
    if (v1 == 0) {
        v8 = (void *)&g_149e41e34;
        v9 = (void *)&g_149e41e38;
        v10 = 0x7f7fffff;
    } else {
        v8 = (void *)&g_149e41e54;
        v6 = (void *)&g_149e41e5c;
        v9 = (void *)&g_149e41e58;
        v10 = 0x42960000;
    }
    v11 = *(uint32_u *)v8;
    v12 = *(uint32_u *)v6;
    v13 = *(uint32_u *)v9;
    v14 = (struct s_1417e7410_34 *)sub_140aaaec0(v4);
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        return 1;
    }
    v15 = v14->f0x30_32;
    v16 = ((uint32_t)28 >> (v15 & 0x1f)) & 1 ? v14 : NULL;
    if (((v14 == a2) | ((void *)v14 == a1)) != 0) {
        return 2;
    }
    v17 = v14->f0x9c_32;
    if ((((uint8_t)v15 == 2) & v7) == 1) {
        if ((uint8_t)sub_144dd0a60(v17) != 0) {
            return 2;
        }
    }
    if ((uint8_t)sub_144f011a0(v17, a1) != 0) {
        return 2;
    }
    if (a4 == 4 || (uint8_t)v15 != 4) {
        if ((uint8_t)v15 != 4) goto L_1417e75dc;
    } else if (((v14->f0xb0_8 & 2) != 0 || (v14->f0x34_8 & 1) == 0) && (v14->f0xb4_32 & 0x3e) == 6) {
        return 2;
    }
    if (v14->f0xc0_16 == 14) {
        return 2;
    }
L_1417e75dc:
    if ((uint8_t)sub_14203ac90(v17) != 0) {
        return 2;
    }
    v18 = a3->f0x20_32;
    v19 = (uint16_t)v18;
    v20 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v21 = ((char *)(v20)) + ((uint32_t)(uint16_t)v18 << 4);
    v22 = *(uint16_u *)(((char *)(v21)) + 8);
    if (v22 != (uint16_t)(v18 >> 16)) {
        v23 = v22;
        v24 = v18 >> 16;
    } else {
        v25 = ((struct s_1417e7410_36 *)(*(ptr_u *)v21));
        if (v25 == NULL) {
            v26 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v20)) + (v19 << 4))));
            goto L_b89;
        }
        v27 = (struct s_1417e7410_37 *)a1->f0x38_64;
        if (v27 == NULL) {
            v26 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v20)) + (v19 << 4))));
            goto L_b89;
        }
        if ((v25->f0x1a_8 & 0x20) == 0) {
            v26 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v20)) + (v19 << 4))));
            goto L_b89;
        }
        if ((void *)v27 == v25) {
            return 2;
        }
        if (v25->f0x38_64 == 0) {
            v26 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v20)) + (v19 << 4))));
            goto L_b89;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            local_b0 = (uint64_t)v27;
            sub_1455db994();
            v28 = (void *)*(uint64_t __seg_gs *)0x58;
            v29 = *(uint64_u *)v28 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v28)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v29 != 0) {
            v30 = 0xffffffff;
        } else {
            local_b0 = (uint64_t)v27;
            local_a0 = v29;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
            }
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v31 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v31 = *(uint16_u *)v31 + 1;
            v32 = (struct s_1417e7410_43 *)v25->f0x38_64;
            if (v32 == NULL) {
                v30 = 0xffffffff;
                v33 = 0;
                goto L_b61;
            }
            local_98 = (uint64_t)v32;
            v34 = v32->f0xa8_64;
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            local_90 = v34;
            v36 = ((struct s_140064630_40 *)(*(ptr_u *)v35));
            local_a8 = (uint64_t)&v36->f0x12ea_16;
            v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v35)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v38 = v37->f0x8_8;
            v30 = 0;
            v39 = ((struct s_140038110_0 *)(((char *)((void *)v36)) + 4848));
            for (;;) {
                if (v38 == 0) {
                    *(uint64_u *)local_b8 = v30;
                    sub_1455db994();
                    v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v30 = *(uint64_u *)local_b8;
                    v38 = v40->f0x8_8;
                }
                v41 = v36->f0x12ea_16;
                if (v30 >= v41) {
                    if (v38 == 0) {
                        sub_1455db994();
                        v42 = v36->f0x12ea_16;
                        v43 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        v36->f0x12ea_16 = (uint32_t)v42 + 1;
                        if (v43 != 0) {
                            v44 = v42;
                        } else {
                            sub_1455db994();
                            v44 = v42;
                        }
                    } else {
                        v36->f0x12ea_16 = v41 + 1;
                        v44 = v41;
                    }
                    v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v44 << 4);
                    v45 = (void *)v32->f0xa8_64;
                    *(ptr_u *)(v46 + 4848) = v45;
                    *(uint16_u *)(v46 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v45)) + 8)));
                    v30 = v44;
                    break;
                }
                if (v38 == 0) {
                    *(uint64_u *)local_b8 = v30;
                    sub_1455db994();
                    v47 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v30 = *(uint64_u *)local_b8;
                    v38 = v47->f0x8_8;
                }
                if (v39->f0x0_64 == v34) {
                    v39->f0x8_16 = v39->f0x8_16 + 1;
                    break;
                }
                v30 = v30 + 1;
                v39 = ((struct s_140038110_0 *)(((char *)((void *)v39)) + 16));
            }
        }
        v48 = (struct s_1417e7410_43 *)v25->f0x38_64;
        if (v48 == NULL) {
            v33 = 0;
        } else {
            v49 = (struct s_1417e7410_49 *)v27->f0x38_64;
            if (v49 == NULL) {
                v33 = 0;
            } else {
                v33 = ((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)(v48->f0xa8_64 == v49->f0xa8_64);
            }
        }
    L_b61:
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            *(uint32_u *)local_b8 = v33;
            sub_1455db994();
            v33 = *(uint32_u *)local_b8;
        }
        if (*(uint16_u *)v29 == 0) {
            if ((int32_t)v30 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v30 << 4);
                v51 = (void *)(v50 + 4856);
                v52 = *(uint16_u *)v51;
                *(uint16_u *)v51 = v52 - 1;
                if (v52 == 1) {
                    v53 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v50 + 4848)));
                    v54 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(uint64_u *)local_b8 = v53->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)v54 + 5184) != 1), 0)) {
                        v55 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        local_a8 = (uint64_t)v55;
                        v55->f0x1440_8 = 1;
                        v56 = sub_1400063f0();
                        v55->f0x1438_64 = v56;
                    } else {
                        v56 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (__builtin_expect(!!(v56 != *(uint64_u *)local_b8), 1)) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v53)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v57 = *(uint16_u *)v57 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v58 = (void *)*(uint64_t __seg_gs *)0x58;
                v59 = *(uint64_u *)v58 + 4976;
                v60 = (uint32_t)*(uint16_u *)v59 - 1;
                v61 = *(uint8_t *)(*(uint64_u *)(((char *)(v58)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v59 = v60;
                if (v61 != 0) {
                    v62 = v60;
                } else {
                    sub_1455db994();
                    v62 = *(uint16_u *)v59;
                }
            } else {
                v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v64 = (uint32_t)*(uint16_u *)v63 - 1;
                *(uint16_u *)v63 = v64;
                v62 = v64;
            }
            if (v62 == 0) {
                v65 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v66 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(ptr_u *)local_b8 = v66;
                    v66->f0x1440_8 = 1;
                    v67 = sub_1400063f0();
                    *(uint64_u *)(*(uint64_u *)local_b8 + 5176) = v67;
                } else {
                    v67 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v67 != v65) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        if ((uint8_t)v33 != 0) {
            return 2;
        }
        v68 = a3->f0x20_32;
        v20 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v23 = *(uint16_u *)(((char *)(v20)) + ((uint32_t)(uint16_t)v68 << 4) + 8);
        v24 = v68 >> 16;
        v19 = (uint16_t)v68;
    }
    if (v23 != v24) {
        v26 = NULL;
    } else {
        v26 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v20)) + (v19 << 4))));
    }
L_b89:
    if ((uint8_t)sub_1413ab740(v16, v26, v12, v12, v11, v1, v13, v10) != 0) {
        return 2;
    }
    if ((uint8_t)v15 == 4) {
        if ((uint8_t)sub_144f40600(v14->f0x9c_32) != 0 || (v14->f0x101_8 & 8) != 0) {
            return 2;
        }
    }
    if ((v14->f0x31_8 & 2) == 0) {
        return 2;
    }
    v69 = v14->f0x30_8;
    if (v69 == 3) {
        if ((uint8_t)sub_144f666d0(v14->f0x9c_32) == 0) {
            return 2;
        }
    }
    if (((v7 ^ 1) | (v16 == NULL)) == 0) {
        if ((uint8_t)sub_14205e050(v16, a1) != 0) {
            return 2;
        }
    }
    if (a1 != NULL) {
        if ((uint8_t)(a1->f0xfa_8 - 12) <= 2) {
            if (v69 != 2 || (uint8_t)(v14->f0xfa_8 - 12) > 2) {
                return 1;
            }
            if ((uint8_t)sub_14138ba40(a1, v14) != 0) {
                return 2;
            }
            return 1;
        }
    }
    if (((uint64_t)(sub_144ecd470(((struct s_14002cd70_0 *)(v14->f0x38_64))))) != (uint64_t)a1) {
        return 1;
    }
    return 2;
}

void sub_1417e7cb0(struct s_1417e7cb0_0 *a1, struct s_1417e7cb0_1 *a2, struct s_14147a440_1 *a3, void *a4, uint32_t a5)
{
    v256_t v1;
    void *v2, *v5, *v12;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v48, v49, v50,
        v51, v52, v53;
    float v40, v41, v42, v43, v44, v45, v46, v47;
    uint128_t local_d8;
    uint8_t local_c8[12];

    v1 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v2 = ((char *)((void *)a1)) + 16;
    *(v256_u *)v2 = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)a1 = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a4;
    if (a2->f0x30_8 != 2) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 7) >= 2), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1417e5360(a3, a2, a5) == 0), 1)) {
            if ((uint8_t)sub_1417e8240(a2, a3, __noarg) != 0) {
                v3 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
                v4 = *(uint128_t *)a1;
                v5 = ((char *)((void *)a1)) + 32;
                v6 = *(uint128_t *)v5;
                *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v6), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v3, v4));
                *(uint128_t *)v5 = v_fmuladd32x4(v4, u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v3, v6));
                a1->f0x38_f32 = a1->f0x38_f32 + 0.25f;
            }
            return;
        }
    }
    sub_144f7ac60(local_c8);
    v7 = *(uint32_u *)local_c8;
    v8 = *(uint128_t *)a1;
    v9 = *(uint32_u *)&local_c8[4];
    v10 = *(uint128_t *)v2;
    v11 = *(uint32_u *)&local_c8[8];
    v12 = ((char *)((void *)a1)) + 32;
    v13 = *(uint128_t *)v12;
    v14 = v_fmuladd32x4(v13, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v8, v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
    sub_144f7ac60(&local_d8);
    v15 = local_d8;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v18, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if ((v_fcmp_ugt32x4(v19, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v20 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v21 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20);
        v22 = rsqrtps(v21);
        v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v21, v_fmul32x4(v22, v22)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        v24 = v_fmul32x4(v18, v18);
        v25 = v_fmuladd32x4(v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v24, v24), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v26 = v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v27 = (uint32_t)v26;
        v28 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v20), v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v15);
        v29 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7)), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v19)), 0, 32) & v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v18, v_fmuladd32x4(v_fneg32x4(v23), v25, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v23, v25)));
        v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
        v36 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
        v37 = v_shuffle64x2(v35, v35, 1, 2);
        v38 = cosf(v34);
        v39 = sinf(v34);
        v40 = 1.0f - as_f32((uint32_t)v38);
        v41 = as_f32((uint32_t)v35) * v40;
        v42 = as_f32((uint32_t)v37) * as_f32((uint32_t)v39);
        v43 = as_f32((uint32_t)v36) * v41;
        v44 = as_f32((uint32_t)v37) * v41;
        v45 = as_f32((uint32_t)v37) * (as_f32((uint32_t)v36) * v40);
        v46 = as_f32((uint32_t)v36) * as_f32((uint32_t)v39);
        v47 = as_f32((uint32_t)v35) * as_f32((uint32_t)v39);
        v48 = (uint32_t)v8;
        v49 = v_shuffle32x4(v_shuffle32x4(insert128(v35, as_u32(f32_fma(v40, as_f32((uint32_t)v35) * as_f32((uint32_t)v35), as_f32((uint32_t)v38))), 0, 32), insert128(v36, as_u32(v43 + v42), 0, 32), 0, 4, 2, 3), insert128(v37, as_u32(v44 - v46), 0, 32), 0, 1, 4, 3);
        v50 = v_shuffle32x4(v_shuffle32x4(insert128(v36, as_u32(v43 - v42), 0, 32), insert128(v36, as_u32(f32_fma(v40, as_f32((uint32_t)v36) * as_f32((uint32_t)v36), as_f32((uint32_t)v38))), 0, 32), 0, 4, 2, 3), insert128(v37, as_u32(v45 + v47), 0, 32), 0, 1, 4, 3);
        v51 = v_shuffle32x4(v_shuffle32x4(insert128(v37, as_u32(v44 + v46), 0, 32), insert128(v37, as_u32(v45 - v47), 0, 32), 0, 4, 2, 3), insert128(v37, as_u32(f32_fma(v40, as_f32((uint32_t)v37) * as_f32((uint32_t)v37), as_f32((uint32_t)v38))), 0, 32), 0, 1, 4, 3);
        v52 = (uint32_t)v10;
        v53 = (uint32_t)v13;
        *(uint128_t *)a1 = v_fmuladd32x4(v51, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        *(uint128_t *)v2 = v_fmuladd32x4(v51, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
        *(uint128_t *)v12 = v_fmuladd32x4(v51, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v49, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
    }
    return;
}

int8_t sub_1417e8240(struct s_1417e8240_0 *a1, struct s_14147a440_1 *a2, uint64_t a3)
{
    struct s_1454ba180_0 *v1;
    struct s_1417e8240_32 *v2;
    struct s_144e409c0_0 *v3;
    float v4, v8;
    uint128_t v5, v6, v7;
    uint64_t v9;
    uint128_t local_38;

    if (a2 != NULL) {
        if ((uint8_t)sub_140560b60(a1, a2, 50) != 0) {
            return 0;
        }
        a3 = __clobbered_r8;
    }
    v1 = (struct s_1454ba180_0 *)sub_14515d910(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1454ba180(v1) != 0) goto L_b4;
        a3 = __clobbered_r8;
    }
    if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 9) >= 3), 0)) {
        if ((uint8_t)sub_144dd09f0(a1->f0x9c_32) == 0) goto L_b12;
    }
L_b4:
    v2 = (struct s_1417e8240_32 *)sub_14000b830(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144e409c0_0 *)sub_144db7a10(a1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0.0f;
    } else {
        sub_144e409c0(v3, &local_38);
        v5 = local_38;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    }
    v8 = v2->f0x10_f32;
    if (__builtin_expect(!!(v8 * v8 > v4), 1)) {
        return 0;
    }
    a3 = __clobbered_r8;
L_b12:
    v9 = sub_14147a440(a1, a2, (a3 & 0xffffffffffffff00) | 1, 0, 0);
    return (uint8_t)v9 ^ 1;
}

void sub_1417e8330(struct s_1417e8330_0 *a1, struct class_1462e6510 *a2, struct s_1417e8330_2 *a3, uint32_t a4)
{
    uint32_t v1, v4, v6, v22, v23, v76, v85, v97, v118;
    struct s_1417e8330_34 *v2;
    struct s_1417e8330_35 *v3;
    struct s_1417e8330_37 *v5;
    uint64_t v7, v8, v26, v28, v41, v48, v86, v90, v107, v108, v109, v110, v112, v121, v123, v124;
    struct s_1417e8330_38 *v9;
    struct s_1417e8330_40 *v10;
    int16_t v11, v12, v39, v40, v111, v116;
    struct s_1417e8330_36 *v13;
    float v14, v15, v16, v17, v19;
    uint128_t v18, v20, v29, v30, v31, v32, v35, v36, v37, v38, v42, v43, v44, v45, v46, v47, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v74, v75, v78, v79, v80, v81, v82, v83, v98, v99, v101, v103, v105, v122;
    struct s_1417e8330_33 *v21;
    struct s_1417e8330_41 *v24;
    struct s_1417e8330_42 *v25, *v119;
    struct s_1417e8330_43 *v27, *v102;
    struct s_1417e8330_44 *v33;
    struct s_1417e8330_46 *v34;
    void *v72, *v73, *v77, *v114;
    struct s_1417e8330_47 *v84;
    v256_t v87, v88, v89, v91, v92, v93, v94, v95, v120;
    struct s_1417e8330_48 *v96;
    struct s_14017dc60_0 *v100;
    int64_t v104;
    struct s_1417e8330_51 *v106, *v113, *v115;
    struct s_1417e8330_50 *v117;
    uint64_t local_11e8;
    uint8_t local_11e0[40];
    uint8_t local_11ac[20];
    uint8_t local_1198[64];
    uint8_t local_1158[40];
    uint8_t local_1130[1133];
    uint8_t local_cb8[176];
    uint8_t local_c08[224];
    uint8_t local_b28[572];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1320];
    uint8_t local_398[183];

    __chkstk();
    if (__builtin_expect(!!(a1->f0x9b_8 != 0), 1)) {
        return;
    }
    if (a1->f0x1c8_64 != 0) {
        return;
    }
    if (a2->f0x30_8 != 2) {
        return;
    }
    if (a1->f0x1f0_64 != 0 && (*(uint8_t *)(a2->f0x20_64 + 1041) & 1) != 0) {
        if ((uint8_t)sub_1416a1300(((struct s_1400016d0_33 *)(a1->f0xa8_64)), a3->f0xf8_32, 0) != 0) {
            return;
        }
    }
    v1 = a3->f0xf8_32;
    v2 = (struct s_1417e8330_34 *)sub_144ed5ad0(((struct s_1400016d0_33 *)(a2)), v1);
    if (v2 != NULL && v2->f0x34_32 == 4) {
        return;
    }
    v3 = (struct s_1417e8330_35 *)sub_14096f9f0(((struct s_1400016d0_33 *)(a2)), v1);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x18_32 - 4 < 3) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x8_64 + 48);
    if ((uint8_t)sub_144fd0040(((struct s_1400016d0_33 *)(a2)), v4) == 0) {
        return;
    }
    v5 = (struct s_1417e8330_37 *)sub_144e25990(a2->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    sub_144e25ab0(((struct class_146208640 *)(v5->f0x18_64)), ((struct s_1402c5990_0 *)(local_11e0)), v4);
    v6 = *(uint32_u *)local_11e0;
    if (v6 == 0) {
        return;
    }
    v7 = (uint32_t)(uint16_t)v6 << 4;
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v7;
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v6 >> 16)) {
        return;
    }
    v9 = ((struct s_1417e8330_38 *)(*(ptr_u *)v8));
    if (v9 == NULL) {
        return;
    }
    v10 = ((struct s_1417e8330_40 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
    if (v10 == NULL) {
        return;
    }
    if (v10->f0x10_8 == 6) {
        v11 = *(uint16_u *)&local_11e0[4];
        if (v11 != 0xfffe) {
            v12 = (uint16_t)sub_1403dc2f0(v9, v11);
            if (v12 == 0xffff || v12 >= v10->f0x9a_16) {
                return;
            }
            v10 = ((struct s_1417e8330_40 *)(*(ptr_u *)(v10->f0x70_64 + ((uint64_t)v12 << 3))));
            if (v10 == NULL) {
                return;
            }
        }
    }
    local_11e8 = (uint64_t)v10;
    v13 = (struct s_1417e8330_36 *)v3->f0x8_64;
    v14 = as_f32((uint32_t)sub_14000b870(v13));
    a1->f0x170_f32 = v14;
    v15 = v13->f0x10_f32;
    v16 = v15 - v14;
    a1->f0x174_f32 = v15;
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v18 = fmodf(v17 + v16, 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
    if (0.01f >= f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v20))) {
        return;
    }
    v21 = (struct s_1417e8330_33 *)a1->f0xa8_64;
    v22 = a1->f0x54_32;
    v23 = v21->f0x9c_32;
    *(ptr_u *)&local_11e0[8] = v21;
    v24 = (struct s_1417e8330_41 *)sub_144dd7540(v23);
    if ((v22 >> 24) & 1) {
        v25 = (struct s_1417e8330_42 *)local_11e8;
        if (v24 != NULL && (int32_t)v24->f0x550_32 <= -1) {
            return;
        }
    } else if (v24 == NULL || v24->f0x5f0_32 == -1) {
        v26 = sub_141951b30(((struct s_1400016d0_33 *)(*(uint64_u *)&local_11e0[8])), ((struct s_1400016d0_33 *)(a2)), a3->f0xf8_32, 1);
        v25 = (struct s_1417e8330_42 *)local_11e8;
        if (__builtin_expect(!!((uint8_t)v26 == 0), 1)) {
            if ((uint8_t)sub_1438402c0(((struct s_1400016d0_33 *)(a1->f0xa8_64)), ((struct s_1400016d0_33 *)(a2)), a3->f0xf8_32) != 0) {
                return;
            }
        }
    } else {
        v25 = (struct s_1417e8330_42 *)local_11e8;
        if ((a1->f0x63_8 & 4) != 0) {
            return;
        }
    }
    v27 = (struct s_1417e8330_43 *)sub_144f97130(40);
    if (v27 != NULL) {
        v27->f0x10_64 = 0;
        *(uint128_u *)v27 = 0;
        v27->f0x18_64 = 0x5ffffffff;
        v27->f0x20_32 = 0;
        v27->f0x24_8 = 0;
    }
    a1->f0x1c8_64 = (uint64_t)v27;
    v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v7;
    if (*(uint16_u *)(v28 + 8) != (uint16_t)(v6 >> 16)) {
        v29 = 0;
        v30 = 0x3f800000;
        v31 = 0x3f80000000000000;
        v32 = u128(0x3f800000, 0x0);
    } else {
        v33 = ((struct s_1417e8330_44 *)(*(ptr_u *)v28));
        if (v33 == NULL) {
            v29 = 0;
            v30 = 0x3f800000;
            v31 = 0x3f80000000000000;
            v32 = u128(0x3f800000, 0x0);
        } else {
            v34 = ((struct s_1417e8330_46 *)(*(ptr_u *)(v33->f0x8_64 + 32)));
            if (__builtin_expect(!!(v34 == NULL || v34->f0x10_8 != 6), 0)) {
                v35 = 0x3f800000;
                v36 = 0x3f80000000000000;
                v37 = u128(0x3f800000, 0x0);
                v38 = 0;
            } else {
                v39 = *(uint16_u *)&local_11e0[4];
                if (v39 == 0xfffe) {
                    v35 = 0x3f800000;
                    v36 = 0x3f80000000000000;
                    v37 = u128(0x3f800000, 0x0);
                    v38 = 0;
                } else {
                    v40 = (uint16_t)sub_1403dc2f0(v33, v39);
                    if (v40 == 0xffff) {
                        v35 = 0x3f800000;
                        v36 = 0x3f80000000000000;
                        v37 = u128(0x3f800000, 0x0);
                        v38 = 0;
                    } else if (v40 >= v34->f0x9a_16) {
                        v35 = 0x3f800000;
                        v36 = 0x3f80000000000000;
                        v37 = u128(0x3f800000, 0x0);
                        v38 = 0;
                    } else {
                        v41 = v34->f0x78_64 + ((uint32_t)v40 << 6);
                        v35 = *(uint128_t *)v41;
                        v36 = *(uint128_t *)(v41 + 16);
                        v37 = *(uint128_t *)(v41 + 32);
                        v38 = *(uint128_t *)(v41 + 48);
                    }
                }
            }
            v42 = *(uint128_t *)(((char *)((void *)v33)) + 128);
            v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v44 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
            v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v46 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45);
            v47 = v_fround_rtz32x4(v_fmul32x4(v44, v46));
            v48 = v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
            v49 = ((uint128_t)v48 << 64) | v48;
            v50 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v49, 0, 1, 2, 4);
            v51 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = rsqrtps(v53);
            v55 = *(uint128_t *)(((char *)((void *)v33)) + 80);
            v56 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v33)) + 96), 4, 5, 6, 3);
            v57 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v53, v_fmul32x4(v54, v54)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53);
            v58 = rcpps(v57);
            v59 = v_select32x4(v_fcmp_oeq32x4(v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58));
            v60 = v_fmul32x4(v35, v59);
            v61 = v_fmul32x4(v36, v59);
            v62 = v_fmul32x4(v37, v59);
            v63 = (uint32_t)v60;
            v64 = (uint32_t)v61;
            v65 = (uint32_t)v62;
            v66 = (uint32_t)v38;
            v67 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v33)) + 112), 4, 5, 6, 3);
            v68 = v_fmuladd32x4(v67, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v55, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v50)));
            v69 = v_shuffle32x4(v68, v49, 0, 1, 2, 4);
            v70 = v_fround_rtz32x4(v_fmul32x4(v69, v46));
            v71 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
            v29 = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v69), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v50), 0, 1, 2, 7);
            v30 = v_fmuladd32x4(v67, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v55)));
            v31 = v_shuffle32x4(v_fmuladd32x4(v67, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v55))), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmuladd32x4(v67, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v56, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v55))), 0, 0, 1, 2, 7);
            v25 = (struct s_1417e8330_42 *)local_11e8;
        }
    }
    v72 = ((char *)((void *)a1)) + 304;
    *(uint128_t *)v72 = v30;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = v31;
    v73 = ((char *)((void *)a1)) + 336;
    *(uint128_t *)v73 = v32;
    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v75 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v29);
    *(uint128_t *)(((char *)((void *)a1)) + 352) = v75;
    v76 = v3->f0x18_32;
    v77 = ((char *)((void *)a1)) + 288;
    *(uint128_t *)v77 = *(uint128_t *)(((char *)((void *)a2)) + (v76 != 1 ? (uint64_t)((uint32_t)(v76 != 2) << 4) + 80 : 64));
    *(v256_u *)local_1198 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1198[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1198 = 0x3f800000;
    *(uint32_u *)&local_1198[20] = 0x3f800000;
    *(uint32_u *)&local_1198[40] = 0x3f800000;
    *(uint128_t *)local_1158 = *(uint128_t *)v77;
    sub_145058cd0(((struct s_140822e30_0 *)(local_1198)), ((struct s_14001b8c0_0 *)(local_1158)), v20);
    v78 = *(uint128_t *)local_1198;
    v79 = *(uint128_t *)&local_1198[16];
    v80 = *(uint128_t *)&local_1198[32];
    *(uint128_t *)&local_11e0[24] = v32;
    v81 = (uint32_t)v30;
    v82 = (uint32_t)v31;
    v83 = (uint32_t)v32;
    *(uint32_u *)&local_c08[192] = 0;
    *(uint128_u *)&local_c08[200] = 0;
    *(ptr_u *)&local_c08[216] = local_b28;
    *(uint32_u *)&local_c08[208] = 6;
    *(uint64_u *)&local_b28[48] = 128;
    *(uint32_u *)&local_b28[568] = 0;
    sub_14544efc0(((struct s_14544efc0_0 *)(local_8e8)));
    v84 = ((struct s_1417e8330_47 *)(*(ptr_u *)local_8e8));
    *(uint128_t *)&local_11e0[8] = v80;
    *(uint128_t *)&local_11ac[4] = v75;
    if (v84->f0x1e_8 != 3) {
        memcpy(local_1158, local_8e8, 1552);
    } else {
        v85 = *(uint32_u *)&local_8e8[36];
        *(v256_u *)local_1158 = *(v256_u *)local_8e8;
        *(uint64_u *)&local_1158[32] = 256;
        if (v85 != 0) {
            v86 = (uint64_t)v85 << 2;
            if (v85 >= 257) {
                *(uint32_u *)&local_1158[32] = v85;
            }
            memcpy(local_1130, local_8c0, v86);
            *(uint32_u *)&local_1158[36] = v85;
            v25 = (struct s_1417e8330_42 *)local_11e8;
        }
        v87 = *(v256_u *)&local_8c0[1024];
        v88 = *(v256_u *)&local_8c0[1101];
        v89 = *(v256_u *)&local_8c0[1088];
        v90 = *(uint64_u *)&local_8c0[1176];
        *(v256_u *)&local_1130[1056] = *(v256_u *)&local_8c0[1056];
        v91 = *(v256_u *)&local_8c0[1144];
        *(v256_u *)&local_1130[1101] = v88;
        *(v256_u *)&local_1130[1088] = v89;
        *(v256_u *)&local_1130[1024] = v87;
        v92 = *(v256_u *)&local_8c0[1192];
        *(uint64_u *)&local_cb8[32] = v90;
        *(v256_u *)local_cb8 = v91;
        v93 = *(v256_u *)&local_8c0[1224];
        *(v256_u *)&local_cb8[48] = v92;
        v94 = *(v256_u *)&local_8c0[1256];
        *(v256_u *)&local_cb8[80] = v93;
        v95 = *(v256_u *)&local_8c0[1288];
        *(v256_u *)&local_cb8[112] = v94;
        *(v256_u *)&local_cb8[144] = v95;
        memcpy(local_c08, local_398, 144);
        v96 = ((struct s_1417e8330_48 *)(*(ptr_u *)&local_398[144]));
        *(ptr_u *)&local_c08[144] = v96;
        if (v96 != NULL) {
            v97 = atomic_add32((uint64_t)&v96->f0x3c_32, 1);
        }
        v98 = *(uint128_u *)&local_398[152];
        *(uint128_u *)&local_c08[167] = *(uint128_u *)&local_398[167];
        *(uint128_u *)&local_c08[152] = v98;
    }
    v99 = *(uint128_t *)&local_11e0[24];
    v100 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_398[144]));
    *(ptr_u *)local_1158 = local_cb8;
    if (v100 != NULL) {
        sub_14017dc60(v100, 1);
        v101 = *(uint128_t *)&local_11e0[24];
    } else {
        v101 = v99;
    }
    v102 = (struct s_1417e8330_43 *)a1->f0x1c8_64;
    *(ptr_u *)&local_c08[200] = v102;
    if (__builtin_expect(!!(v102 == NULL), 0)) {
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1158)), 0, 0, 0);
        v103 = *(uint128_t *)&local_11e0[8];
        v104 = 0;
        v105 = *(uint128_t *)&local_11ac[4];
    } else {
        v105 = *(uint128_t *)&local_11ac[4];
        v103 = *(uint128_t *)&local_11e0[8];
        if (__builtin_expect(!!(v102->f0x20_32 == 3), 0)) {
            sub_144e71130(v102->f0x18_32);
            v102->f0x1e_16 = 0;
            v102->f0x20_32 = 0;
            v106 = (struct s_1417e8330_51 *)v102->f0x0_64;
            if (v106 == NULL) goto L_b75;
            memset(v106, 0, (uint32_t)v102->f0x1c_16 << 6);
            if (v102->f0x1c_16 != 0) {
                v107 = 0;
                v108 = 42;
                do {
                    v107 = v107 + 1;
                    v109 = v102->f0x0_64 + v108;
                    *(uint64_u *)(v109 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v109 = 0;
                    *(uint16_u *)(v109 - 2) = 0xffff;
                    v108 = v108 + 64;
                } while (v107 < v102->f0x1c_16);
            }
        }
        v110 = v102->f0x0_64;
        if (__builtin_expect(!!(v110 == 0), 0)) {
        L_b75:
            sub_144ec6720();
            v111 = v102->f0x1c_16;
            v112 = (uint32_t)v111 << 6;
            v113 = (struct s_1417e8330_51 *)sub_144f97130(v112);
            if (__builtin_expect(!!(v111 != 0 && v113 != NULL), 1)) {
                v114 = ((char *)((void *)v113)) + v112;
                v115 = v113;
                do {
                    *(v256_u *)(((char *)((void *)v115)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v115 = v256(0, 0, 0, 0);
                    v115->f0x20_64 = 0xffffffff00000000;
                    v115->f0x28_16 = 0xffff;
                    v115 = ((struct s_1417e8330_51 *)(((char *)((void *)v115)) + 64));
                } while (v115 != v114);
            }
            v102->f0x0_64 = (uint64_t)v113;
            sub_144ec6670();
            v102->f0x24_8 = 1;
            v110 = v102->f0x0_64;
        }
        v116 = v102->f0x1c_16;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1158)), ((void *)(v110)), v116, 0);
        v104 = v116;
    }
    *(ptr_u *)(*(uint64_u *)local_1158 + 16) = v102;
    v117 = (struct s_1417e8330_50 *)sub_144febb80(local_1158);
    if (v117->f0x140_64 != (uint64_t)v25) {
        v118 = atomic_add32((uint64_t)&v25->f0x3c_32, 1);
        v119 = (struct s_1417e8330_42 *)v117->f0x140_64;
        if (__builtin_expect(!!(v119 != NULL), 0)) {
            sub_14017dc60(v119, 1);
            v104 = __clobbered_r8;
        }
        v117->f0x140_64 = (uint64_t)v25;
    }
    v120 = *(v256_u *)v73;
    *(v256_u *)(((char *)((void *)v117)) + 112) = *(v256_u *)v72;
    *(v256_u *)(((char *)((void *)v117)) + 144) = v120;
    *(uint128_t *)(((char *)((void *)v117)) + 48) = v_fmuladd32x4(v103, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)v117)) + 64) = v_fmuladd32x4(v103, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)v117)) + 80) = v_fmuladd32x4(v103, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v78, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)((void *)v117)) + 96) = v105;
    v117->f0x15c_32 = 1;
    *(uint128_t *)&local_1130[1048] = 0;
    *(uint64_u *)&local_1130[1104] = 0x800000;
    v121 = sub_14205e0b0(a2, *(uint32_u *)(a1->f0xa8_64 + 156), v104);
    *(uint64_u *)&local_1130[1096] = v121;
    *(uint64_u *)&local_1130[1112] = 0x80a00;
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1->f0xa8_64))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v122);
    *(uint32_u *)&local_1130[1120] = v122;
    v123 = a1->f0xa8_64;
    *(uint32_u *)local_11ac = 2;
    *(uint64_u *)local_8e8 = v123;
    *(ptr_u *)&local_8e8[8] = a2;
    a2->vt->vf86(a2, local_8e8, local_11ac, 256, v121, 0xffffffffffffffff, 0);
    sub_1451ae770(((struct s_140095710_0 *)(local_1158)), local_8e8, *(uint32_u *)local_11ac, 224);
    sub_1400d0610(((struct s_140095710_0 *)(local_1158)), (uint8_t)a4);
    *(uint64_u *)&local_b28[48] = 128;
    *(uint32_u *)&local_c08[212] = 0;
    v124 = *(uint64_u *)&local_c08[216];
    if ((uint64_t)local_b28 != v124 && v124 != 0) {
        sub_144d9c130(v124);
    }
    *(uint32_u *)&local_c08[208] = 6;
    *(uint64_u *)&local_c08[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1158)));
    return;
}
