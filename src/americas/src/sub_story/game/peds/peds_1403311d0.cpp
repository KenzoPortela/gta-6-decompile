#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/physics/physics_140333a20.h"
#include "americas/src/sub_story/game/system/system_140333b30.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/scene/scene_140529ca0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/camera/camera_1407f0920.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/peds/peds_140e4b9f0.h"
#include "americas/src/sub_story/game/peds/peds_141046050.h"
#include "americas/src/sub_story/game/system/system_1410fbbe0.h"
#include "americas/src/sub_story/game/task/ai_141ac1cd0.h"
#include "americas/src/sub_story/game/task/ai_141ac1e60.h"
#include "americas/src/sub_story/game/system/system_141e1d5f0.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/system/system_141fd8810.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/peds/peds_144625fb0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/stats/stats_144fc2340.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edfd0.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/script/script_14536b2e0.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1403311d0(struct s_1403311d0_0 *a1, struct s_1403315c0_0 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1403311d0_33 *v1;
    uint128_t v2, v3, v6, v8;
    struct s_144e43940_1 *v4;
    uint64_t v5, v7;
    struct s_1403311d0_35 *v9;
    uint8_t v10;
    uint32_t v11;
    uint8_t local_88[24];
    uint64_t local_70;
    uint8_t local_68[60];

    v1 = (struct s_1403311d0_33 *)a5;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if (v1 == NULL) {
        v2 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_88[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_88 = v2;
        local_70 = 0xffffffff00000000;
    } else {
        v3 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_88[16] = *(uint64_u *)&g_14ab767b0;
        v4 = (struct s_144e43940_1 *)v1->f0x38_64;
        *(uint128_t *)local_88 = v3;
        if (v4 == NULL) {
            local_70 = 0xffffffff00000000;
        } else {
            sub_144e43930(v4, ((struct s_14016a100_0 *)(&local_70)));
        }
    }
    v5 = local_70;
    v6 = *(uint128_t *)local_88;
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = a4;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = v5;
    v7 = *(uint64_u *)&local_88[16];
    *(uint128_u *)&local_68[32] = v6;
    *(uint64_u *)&local_68[48] = v7;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
    *(uint8_t *)&local_68[57] = *(uint8_t *)&local_68[57] | 0x40;
    v8 = sub_140331b00(a2);
    if ((uint8_t)sub_1403315c0(a2, ((struct s_1403315c0_1 *)(local_68)), insert128(v8, as_u32(as_f32((uint32_t)v8) * 10.0f), 0, 32)) == 0) {
        return 0;
    }
    v9 = (struct s_1403311d0_35 *)a1->f0x28_64;
    *(ptr_u *)local_88 = a3;
    *(uint64_u *)&local_88[8] = 0xffffffff00000000;
    *(uint16_u *)&local_88[16] = 1;
    v10 = v9->f0x156_8;
    if (v10 == 3 || (v9->f0x18_8 & 0x20) != 0) {
        v11 = 0;
    } else if (v10 == 1) {
        v11 = 1;
    } else {
        v11 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 97))(v9, local_88);
    }
    return v11;
}

int8_t sub_1403313a0(struct s_1403313a0_0 *a1, struct s_1403313a0_1 *a2, uint8_t a3)
{
    struct s_1403313a0_32 *v1;
    bool v2;
    uint8_t v3, v7, v9, v12, v14, v17, v18;
    struct s_1403313a0_33 *v4;
    struct s_1403313a0_34 *v5;
    struct s_1403313a0_35 *v6;
    struct s_1403313a0_36 *v8;
    int32_t v10, v11, v15, v16, v20, v21;
    uint64_t v13;
    struct s_1403313a0_37 *v19;
    uint8_t local_40[18];

    if ((a2->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1403313a0_32 *)a2->f0x48_64;
    }
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v4 = (struct s_1403313a0_33 *)sub_1450da490(v1->f0x9c_32);
        if (v4 != NULL) {
            v3 = (v4->f0x10_8 & 4) >> 2;
        } else {
            v3 = 0;
        }
    }
    v5 = (struct s_1403313a0_34 *)sub_1450f21c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (a3 == 0) {
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_1403313a0_35 *)v5->f0x28_64;
        if (v6 == NULL) {
            return 0;
        }
        if (v3 == 0) {
            *(ptr_u *)local_40 = a2;
            *(uint64_u *)&local_40[8] = 0xffffffff00000000;
            *(uint16_u *)&local_40[16] = 1;
            v7 = v6->f0x156_8;
            if (v7 == 3 || (v6->f0x18_8 & 0x20) != 0) {
                return 0;
            }
            if (v7 != 1) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 97))(v6, local_40)   == 0) {
                    return 0;
                }
            }
        }
    }
    if (v2 || v1->f0x30_8 != 4) {
        v8 = (struct s_1403313a0_36 *)sub_1451edfd0(a2);
        v9 = a2->f0x156_8;
        if (((uint8_t)(uint64_t)v8 & (v9 == 1)) == 0) {
            v10 = a2->f0x155_8;
            v11 = v10 - 11;
            v12 = v11 > 5;
            v8 = (struct s_1403313a0_36 *)(((uint64_t)v11 & 0xffffffffffffff00) | v12);
            if (__builtin_expect(!!((((v10 & 0xfffffffe) != 2) & v12) != 0 || (a2->f0xf9_8 & 0x20) == 0), 1)) {
                return 0;
            }
        }
        if (v1 == NULL) {
            if ((v9 & 0xfe) == 2) goto L_b33;
            return a2->f0x155_8 != 4;
        }
    }
    v13 = ((uint64_t)(sub_1451ee110(a1->f0x9a0_64)));
    if (__builtin_expect(!!((uint64_t)v1 == v13), 1)) {
        return 0;
    }
    v14 = a2->f0x156_8 & 0xfe;
    if (v14 == 2) {
        v15 = v1->f0x30_32;
        if (((uint32_t)28 >> (v15 & 0x1f)) & 1 && (v1->f0xee_8 & 8) != 0) {
            v16 = v1->f0x9c_32;
            if ((uint8_t)sub_144fc2340(v16) == 0) {
                return 0;
            }
            v8 = (struct s_1403313a0_36 *)sub_144dd11e0(v16);
            if ((int32_t)v8->f0x304_32 > -1) {
                return 0;
            }
            goto L_b18;
        }
        v8 = (struct s_1403313a0_36 *)(uint64_t)v15;
    L_b33:
        if ((a2->f0x18_8 & 1) == 0) {
            return 0;
        }
    } else {
        v8 = (struct s_1403313a0_36 *)((v13 & 0xffffffffffffff00) | v14);
    }
L_b18:
    v17 = a2->f0x155_8;
    v18 = v17 != 4;
    if (v2 || v17 == 4) {
        return v18;
    }
    v19 = (struct s_1403313a0_37 *)sub_1450f21c0(v1->f0x9c_32);
    if (v19 != NULL) {
        v20 = v19->f0x14_32;
        if ((int8_t)v20 < 0) {
            return 0;
        }
        v21 = (v20 >> 26) & 1;
        if ((~v3 & (uint8_t)v21) != 0) {
            return 0;
        }
        v19 = (struct s_1403313a0_37 *)(uint64_t)v21;
    }
    return 1;
}

int8_t sub_1403315c0(struct s_1403315c0_0 *a1, struct s_1403315c0_1 *a2, float a3)
{
    uint32_t v1, v13;
    struct s_1403315c0_32 *v2;
    void *v3, *v12, *v16, *v21, *v25;
    uint8_t v4;
    uint64_t v5, v17, v20;
    struct class_1463ce850 *v6;
    struct s_1403315c0_33 *v7;
    uint128_t v8, v15, v26, v27, v28, v29, v30;
    int64_t v9;
    float v10, v11, v18, v19;
    int32_t v14;
    struct s_1403315c0_34 *v22;
    struct s_1403315c0_35 *v23;
    struct s_1403315c0_36 *v24;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x38_32;
    a2->f0x38_32 = v1 & 0xfffffffe;
    v2 = (struct s_1403315c0_32 *)sub_1450f21c0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)class_1462e6510__vf36((struct class_1462e6510 *)a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192);
    if (v4 == 255) {
        return 0;
    }
    if (*(uint64_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 16) == 0) {
        return 0;
    }
    if (!((v1 >> 12) & 1)) {
        v5 = sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64)));
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            a2->f0x38_32 = v1 | 1;
            return 1;
        }
        if ((int32_t)(v2->f0x4ac_32 << 28) >= 805306369) {
            v5 = (uint64_t)v3;
            a2->f0x38_32 = v1 | 1;
            return 1;
        }
    }
    v6 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    local_69 = 1;
    v5 = v6->vt->vf29(v6, v3, 0, &local_69);
    if (__builtin_expect(!!((uint32_t)v5 != -1), 1)) {
        v7 = (struct s_1403315c0_33 *)sub_14536b330(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a9b1b48 + 40))), (uint32_t)v5);
        v5 = sub_140529ca0(v7);
        if ((uint8_t)v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_1407f0920)(v7,   &v5,   &v8);
            if (__builtin_expect(!!(as_f32((uint32_t)v8) > a3), 1)) {
                return 0;
            }
        }
        if ((a2->f0x39_8 & 0x40) != 0) {
            v9 = v7->f0x18_32;
            v10 = f32_fma(*(float_u *)&g_14abbef54, 0.25f, -5.25f);
            v11 = as_f32((uint32_t)(~insert128(0x3e800000, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_58, &local_68);
            v12 = ((char *)((void *)v7)) + 32;
            sub_140004b40(((struct s_140004b40_0 *)(v12)));
            v13 = v7->f0xc_32;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v15 = local_68;
                v16 = (void *)v7->f0x10_64;
                v17 = (uint64_t)v13 << 4;
                v18 = f32_fma(-v11, 5.0f, 5.0f);
                v19 = v18 * v18;
                v20 = 0;
                v14 = 0;
                do {
                    v21 = ((char *)(v16)) + v20;
                    if ((*(uint8_t *)(((char *)(v21)) + 8) & 2) != 0) goto continue_b24;
                    v22 = ((struct s_1403315c0_33 *)(*(ptr_u *)v21));
                    if (v22 == NULL) goto continue_b24;
                    v23 = (struct s_1403315c0_35 *)v22->f0x80_64;
                    if (v23 == NULL) goto continue_b24;
                    v24 = (struct s_1403315c0_36 *)v23->f0x40_64;
                    if (v24 == NULL) goto continue_b24;
                    v25 = (void *)v24->f0x8_64;
                    if (v25 != NULL && (v26 = *(uint128_t *)(((char *)(v25)) + 48), v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v28 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26), v15), v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7), v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v19 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))) {
                        v14 = v14 + 1;
                    }
                continue_b24:
                    v20 = v20 + 16;
                } while (v17 != v20);
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(v12)));
            if (__builtin_expect(!!(!(a3 > 0.1f)), 0)) {
                return 0;
            }
            if (v14 >= (int32_t)f32_to_i32_trunc(f32_fma(v11, (float)v9 + -2.0f, 2.0f))) {
                return 0;
            }
            v5 = 0;
            a2->f0x38_8 = a2->f0x38_8 | 1;
            return 1;
        }
    }
    if (__builtin_expect(!!(a3 > 0.1f), 0)) {
        a2->f0x38_8 = a2->f0x38_8 | 1;
        return 1;
    }
    return 0;
}

int32_t sub_140331850(struct s_140331850_0 *a1, struct s_144e4ae10_1 *a2)
{
    uint32_t v1, v2, v4, v5, v10, v12, v14;
    bool v3, v11, v16, v20;
    struct s_144e4ae10_0 *v6;
    uint64_t v7, v8, v9;
    uint64_t v13, v15, v17, v18, v19;
    uint64_t local_48;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a2 == NULL) {
                v4 = 0;
            } else {
                v5 = a1->f0x4_32;
                if (v5 == 0) {
                    v4 = 1;
                } else {
                    v6 = (struct s_144e4ae10_0 *)a1->f0x8_64;
                    v7 = (uint64_t)v5 * 2128 - 2128;
                    do {
                        v8 = sub_144e4ae10(v6, a2, 0);
                        if ((uint8_t)v8 != 0) break;
                        v6 = ((struct s_142d7d580_59 *)(((char *)((void *)v6)) + 2128));
                        v7 = v7 - 2128;
                    } while (v7 != -2128);
                    v4 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48)));
            return v4;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = a1->f0x38_64;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = a1->f0x38_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = a1->f0x38_64;
        do {
            local_48 = v18;
            for (; v18 <= 4294967295; v18 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, &local_48) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_48 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

int8_t sub_1403319a0(struct s_1403319a0_0 *a1, struct s_1403319a0_1 *a2)
{
    struct s_1403319a0_32 *v1;
    uint64_t v2;
    struct s_1403319a0_33 *v3;
    void *v4;
    uint128_t v5;
    int8_t v6, v7, v9, v11, v12;
    uint32_t v8;
    bool v10;

    if (__builtin_expect(!!(a1->f0x58d_8 == 0), 1)) {
        return 0;
    }
    if ((a2->f0x154_8 & 1) != 0) {
        v1 = (struct s_1403319a0_32 *)a2->f0x48_64;
        if (v1 != NULL) {
            v2 = ((uint64_t)(sub_144de6230(v1->f0x9c_32)));
            if (v2 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
                return 0;
            }
            if (v1->f0x30_8 == 4) {
                v3 = (struct s_1403319a0_33 *)sub_144e8f430(((void *)(v1->f0x20_64 + 16)), *(uint32_u *)&g_149e5822c);
                if (v3 != NULL) {
                    if ((int32_t)v3->f0x14_32 > 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((a1->f0x58d_8 & 1) != 0) {
        v4 = (void *)a2->f0x8_64;
        v5 = VCALL(v4, 6)(v4);
        if (20.0f > as_f32((uint32_t)v5)) {
            return 1;
        }
    }
    if (a2->f0x156_8 != 2) {
        return 0;
    }
    v6 = a2->f0x155_8;
    v7 = a1->f0x58d_8;
    v8 = (uint32_t)v6 & 0xfffffffe;
    v9 = v8 == 2;
    v10 = (uint32_t)((uint64_t)v6 - 11) < 6;
    if (__builtin_expect(!!((uint32_t)v6 - 14 > 0xfffffffd), 0)) {
        v11 = v9;
        if ((v7 & 8) == 0 || (a2->f0xfb_8 & 4) == 0) {
            return 0;
        }
        return 1;
    }
    v12 = v9 | v10;
    if (v12 == 0) {
        v11 = v12;
        if ((v7 & 8) == 0 || (a2->f0xfb_8 & 4) == 0) {
            return 0;
        }
        return 1;
    }
    v11 = 1;
    if ((v7 & 4) != 0) {
        return v11;
    }
    if ((v7 & 2) != 0) {
        if (*(float_u *)(a2->f0x1a8_64 + 188) >= 0.0f) {
            return v11;
        }
    }
    if (__builtin_expect(!!((v7 & 8) != 0 && (a2->f0xfb_8 & 4) != 0), 1)) {
        return 1;
    }
    return 0;
}

float sub_140331b00(struct s_140331b00_0 *a1)
{
    void *v1, *v43, *v73, *v78;
    uint64_t v2, v6, v8, v17, v19, v25, v26, v27, v28, v30, v31, v32, v33, v39, v41, v42, v47, v60, v62,
        v63, v64, v65, v75, v79, v82, v93, v98, v101, v102, v103, v104, v105, v113;
    bool v3, v22, v29, v34, v38, v46, v49, v54, v58, v70, v77, v81, v83, v86, v92, v97, v106;
    uint128_t v4, v5, v11, v12, v111, v112, v120, v121, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133;
    uint32_t v7, v9, v15, v20, v35, v36, v44, v45, v48, v50, v52, v66, v67, v68, v69, v71, v72, v80, v89,
        v90, v107;
    float v10, v115, v118, v119, v135, v136;
    int8_t v13, v23, v61, v87, v88, v94, v95, v109, v114, v122, v134;
    struct s_140331b00_37 *v14;
    uint16_t v16, v18, v21, v24, v37, v40, v91, v96, v99, v100;
    int64_t v51, v53, v55, v56, v57, v74, v76, v84, v85;
    struct s_140331b00_34 *v59;
    struct s_140331b00_38 *v108;
    struct s_141046050_0 *v110;
    struct s_140331b00_40 *v116;
    struct s_140331b00_41 *v117;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(ptr_u *)&g_14ab56e38;
    if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(a1->f0x20_64))) == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_145226d60(a1->f0x9c_32);
    }
    v3 = v1 == a1;
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_f8, &local_a8);
    v4 = local_a8;
    if ((v3 | (uint8_t)v2) != 0) {
        v5 = 0;
    } else {
        sub_144f2b0e0(&local_b8);
        v5 = v_fsub32x4(v4, local_b8);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v7 = *(uint32_u *)v6;
        if (__builtin_expect(!!(((uint8_t)v7 & 6) != 0), 0)) {
            v8 = 256;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint32_u *)v6;
            } else {
                v9 = v7;
            }
            v8 = (uint64_t)((v9 & 0x20) >> 5 << 7) + 128;
        }
        v10 = *(float_u *)(g_14a15e080 + v8);
        if (v10 > 0.0f) {
            v11 = (uint128_t)as_u32(1.0f / v10);
            v5 = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v5);
        }
    }
    sub_144f93c60(&local_c8);
    v12 = local_c8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v14 = (struct s_140331b00_37 *)sub_144fa1860(a1->f0x9c_32);
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = v14->f0xe40_64;
    } else if (v13 == 0) {
        v15 = v14->f0xe40_64;
    } else {
        v16 = v14->f0x20_16;
        v17 = (uint64_t)v16 & 0xff;
        if (v17 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v17 >> 6) << 3) + 5016) >> ((uint64_t)v16 & 0x3f)) & 1) {
                v15 = v14->f0xe40_64;
                goto L_b70;
            }
        }
        v18 = ((uint32_t)v16 & 0xffffff00) + v17 + 256;
        v19 = v16;
        v20 = v16;
        for (;;) {
            v21 = atomic_cas16((uint64_t)&v14->f0x20_8, (uint16_t)v19, v18);
            v22 = (uint16_t)v19 == v21;
            v19 = v22 ? v19 : (v19 & 0xffffffffffff0000) | v21;
            if (v22) break;
            v18 = (uint32_t)v19 + 256;
            v20 = v19;
        }
        *(uint32_u *)&local_118[12] = v2;
        *(ptr_u *)&local_118[24] = a1;
        if ((uint16_t)v20 > 255) {
            if ((uint8_t)v20 != 255) {
                v23 = v20;
            } else {
                do {
                    v24 = v14->f0x20_16;
                } while ((uint8_t)v24 == 255);
                v23 = v24;
            }
        } else {
            for (;;) {
            continue_140331d2a:
                v25 = *(uint64_u *)&g_14a9b3da8;
                v23 = v25 >> 32;
                if ((uint16_t)(v25 >> 32) == 64) continue;
                v26 = v25 >> 48;
                v27 = (uint32_t)(v25 + 1) | ((v26 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v26 << 1)) << 48));
                v28 = atomic_cas64((uint64_t)&g_14a9b3da8, v25, v27);
                v29 = v25 == v28;
                if (!v29) {
                    v30 = v29 ? v25 : v28;
                    for (;;) {
                        v23 = v30 >> 32;
                        if ((uint16_t)(v30 >> 32) == 64) goto continue_140331d2a;
                        v31 = v30 >> 48;
                        v32 = (uint32_t)(v30 + 1) | ((v31 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v31 << 1)) << 48));
                        v33 = atomic_cas64((uint64_t)&g_14a9b3da8, v30, v32);
                        v34 = v30 == v33;
                        if (v30 != v33) {
                            v30 = v34 ? v30 : v33;
                        } else {
                            break;
                        }
                    }
                }
                if (v23 <= 63) break;
            }
            v35 = v23;
            v36 = v20 | 0x100;
            v37 = atomic_cas16((uint64_t)&v14->f0x20_8, (uint16_t)v36, (uint16_t)(v35 | 0x100));
            v38 = (uint16_t)v36 == v37;
            v39 = v38 ? (uint64_t)v36 : ((uint64_t)v36 & 0xffffffffffff0000) | v37;
            while (!v38) {
                v40 = atomic_cas16((uint64_t)&v14->f0x20_8, (uint16_t)v39, (uint16_t)(((uint32_t)v39 & 0xffffff00) | v35));
                v38 = (uint16_t)v39 == v40;
                v39 = v38 ? v39 : (v39 & 0xffffffffffff0000) | v40;
            }
        }
        v41 = (uint64_t)v23 * 24;
        v42 = v41 + (uint64_t)g_14a9b3708;
        v43 = ((char *)((void *)g_14a9b3710)) + v41;
        v44 = *(uint32_u *)v42;
        for (;;) {
        continue_b33:
            if ((v44 & 0x1ff0000) == 0) {
                v45 = atomic_cas32(v42, v44, v44 + 1);
                v46 = v44 == v45;
                if (v44 == v45) break;
                v44 = v46 ? (uint64_t)v44 : (uint64_t)v45;
            } else {
                v47 = v44;
                v48 = atomic_cas32(v42, v44, v44 + 256);
                v49 = v44 == v48;
                if (__builtin_expect(!!(v44 != v48), 0)) {
                    v44 = v49 ? v47 : (uint64_t)v48;
                    continue;
                }
                v50 = ((uint32_t)*(uint64_u *)v43 >> 7) & 0xffffff;
                v51 = *(uint64_u *)v43;
                v52 = v50;
                while (v52 != 0) {
                    if (__builtin_expect(!!(v51 < 4294967296), 0)) {
                        pause();
                        v51 = *(uint64_u *)v43;
                    } else {
                        v53 = atomic_cas64((uint64_t)v43, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                        v54 = v51 == v53;
                        v55 = v54 ? v51 : v53;
                        if (v51 == v55) {
                            v44 = v47;
                            goto continue_b33;
                        }
                        v51 = v55;
                    }
                    v52 = v52 - 1;
                }
                v56 = *(uint64_u *)v43;
                do {
                    *(uint64_u *)local_118 = v56;
                    for (; v56 <= 4294967295; v56 = *(uint64_u *)local_118) {
                        if ((uint8_t)sub_140006180(v43, 1, local_118) != 0) {
                            v44 = v47;
                            goto continue_b33;
                        }
                    }
                    v57 = atomic_cas64((uint64_t)v43, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                    v58 = v56 == v57;
                    v56 = v58 ? v56 : v57;
                } while (*(uint64_u *)local_118 != (uint64_t)v56);
                v44 = v47;
            }
        }
        v59 = ((struct s_140331b00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v60 = (uint64_t)v59 + ((uint64_t)((uint32_t)v23 >> 6) << 3) + 5016;
        *(uint64_u *)v60 = *(uint64_u *)v60 | ((uint64_t)1 << (v23 & 0x3f));
        *(uint64_u *)&local_118[16] = v14->f0xe40_64;
        v61 = v14->f0x20_16;
        v62 = (uint64_t)v59 + ((uint64_t)((uint32_t)v61 >> 6) << 3) + 5016;
        *(uint64_u *)v62 = *(uint64_u *)v62 & rol64(0xfffffffffffffffe, v61 & 0x3f);
        v63 = (uint8_t)v14->f0x20_16;
        v64 = v63 * 24;
        v65 = v64 + (uint64_t)g_14a9b3708;
        v66 = atomic_add32(v65, 0xffffffff);
        v67 = v66 - 1;
        v2 = *(uint32_u *)&local_118[12];
        if (__builtin_expect(!!((uint8_t)v67 == 0), 1)) {
            if (__builtin_expect(!!((v67 & 0xff0000) == 0), 0)) {
                if (__builtin_expect(!!((v67 & 0xff00) != 0), 0)) {
                    v68 = *(uint32_u *)v65;
                    for (;;) {
                        v69 = atomic_cas32(v65, v68, v68 & 0xffff00ff);
                        v70 = v68 == v69;
                        v71 = v70 ? (uint64_t)v68 : (uint64_t)v69;
                        if (v68 != v69) {
                            v68 = v71;
                        } else {
                            break;
                        }
                    }
                    v72 = (v71 >> 8) & 0xff;
                    if (v72 != 0) {
                        v73 = ((char *)((void *)g_14a9b3710)) + v64;
                        v74 = *(uint64_u *)v73;
                        v75 = (uint64_t)v72 << 32;
                        *(uint64_u *)local_118 = v74;
                        for (;;) {
                            if (v74 < 0) {
                                if ((uint8_t)sub_1400062d0(v73, v72, local_118) != 0) break;
                                v74 = *(uint64_u *)local_118;
                            } else {
                                v76 = atomic_cas64((uint64_t)v73, (uint64_t)v74, v74 + v75);
                                v77 = v74 == v76;
                                v74 = v77 ? v74 : v76;
                                if (*(uint64_u *)local_118 == (uint64_t)v74) break;
                                *(uint64_u *)local_118 = v74;
                            }
                        }
                    }
                }
            } else {
                v78 = ((char *)((void *)g_14a9b3718)) + v64;
                v79 = v67;
                for (;;) {
                    if (((uint32_t)v79 & 0xff0000) == 0) break;
                    v80 = atomic_cas32(v65, (uint32_t)v79, (uint32_t)(v79 - 0x10000));
                    v81 = (uint32_t)v79 == v80;
                    v82 = v81 ? (uint64_t)(uint32_t)v79 : (uint64_t)v80;
                    v83 = (uint32_t)v79 != v80;
                    if (v83) {
                        v79 = v82;
                    } else {
                        v84 = *(uint64_u *)v78;
                        for (;;) {
                            *(uint64_u *)local_118 = v84;
                            for (;;) {
                                if (v84 > -1) {
                                    v85 = atomic_cas64((uint64_t)v78, (uint64_t)v84, (uint64_t)(v84 + 4294967296));
                                    v86 = v84 == v85;
                                    v84 = v86 ? v84 : v85;
                                    if (*(uint64_u *)local_118 == (uint64_t)v84) goto break_b66;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v78, 1, local_118) != 0) goto break_b66;
                                v84 = *(uint64_u *)local_118;
                            }
                        }
                    }
                break_b66:
                    if (!v83) break;
                }
            }
        }
        v87 = v14->f0x21_8;
        v88 = v14->f0x20_8;
        v89 = (uint64_t)v87 - 1;
        v90 = ((uint32_t)v87 << 8) | v88;
        v91 = atomic_cas16((uint64_t)&v14->f0x20_8, (uint16_t)v90, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v89 == 0) | v88) | ((uint32_t)(uint8_t)v89 << 8)));
        v92 = (uint16_t)v90 == v91;
        v93 = v92 ? (uint64_t)v90 : ((uint64_t)v90 & 0xffffffffffff0000) | v91;
        if (__builtin_expect(!!(v92), 0)) {
            v94 = v89;
        } else {
            for (;;) {
                v95 = (uint8_t)(v93 >> 8) - 1;
                v96 = atomic_cas16((uint64_t)&v14->f0x20_8, (uint16_t)v93, (uint16_t)(((uint8_t)(v93 >> 8) == 1 ? 255 : (uint32_t)v93 & 0xff) | ((uint32_t)v95 << 8)));
                v97 = (uint16_t)v93 == v96;
                if ((uint16_t)v93 != v96) {
                    v93 = v97 ? v93 : (v93 & 0xffffffffffff0000) | v96;
                } else {
                    v94 = v95;
                    break;
                }
            }
        }
        a1 = ((struct class_1462e6510 *)(*(ptr_u *)&local_118[24]));
        if (v94 == 0) {
            v98 = v63 << 32;
            v15 = *(uint64_u *)&local_118[16];
            v99 = *(uint16_u *)&g_14a9b3dac;
            v100 = *(uint16_u *)&g_14a9b3dae;
            v101 = *(uint32_u *)&g_14a9b3da8;
            do {
                v102 = v99;
                *(uint16_u *)(g_14a9b3d20 + (v63 << 1)) = v99;
                v103 = (uint32_t)v101;
                v104 = (v102 << 32) | ((uint64_t)v100 << 48) | v103;
                v105 = atomic_cas64((uint64_t)&g_14a9b3da8, v104, (v102 << 48) | v98 | v103);
                v106 = v104 == v105;
                v101 = v106 ? v104 : v105;
                v99 = v101 >> 32;
                v100 = v101 >> 48;
            } while (v104 != v105);
        } else {
            v15 = *(uint64_u *)&local_118[16];
        }
    }
L_b70:
    v107 = a1->f0x9c_32;
    v108 = (struct s_140331b00_38 *)sub_144da10f0(v107);
    if (v108 == NULL) {
        v109 = 0;
    } else {
        v110 = (struct s_141046050_0 *)sub_144f3ea40(((struct class_146628a10 *)(v108->f0x650_64)), 101);
        if (v110 == NULL) {
            v109 = 0;
        } else {
            v109 = (uint8_t)sub_141046050(v110);
        }
    }
    sub_144e44170(*(uint64_u *)(sub_1450bb780(v107) + 8), &local_d8);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_e8);
    v111 = local_d8;
    v112 = local_e8;
    v113 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1)));
    v114 = *(uint8_t *)(v113 + *(uint8_t *)&g_14a952378 + 192);
    if (v114 == 255) {
        v115 = 1.0f;
    } else {
        v116 = ((struct s_140331b00_40 *)(*(ptr_u *)(v113 + ((uint64_t)v114 << 3) + 16)));
        if (v116 == NULL) {
            v115 = 1.0f;
        } else {
            v117 = (struct s_140331b00_41 *)v116->f0x80_64;
            if (v117 == NULL) {
                v115 = 1.0f;
            } else {
                v118 = v117->f0x224_f32;
                v119 = v118 + v118;
                v115 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v119 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v119), -0.25f, 1.0f)), 0, 32)));
            }
        }
    }
    v120 = v_fsub32x4(v4, v12);
    v121 = v_fsub32x4(v112, v111);
    v122 = (uint8_t)((v15 >> 23) & 1) | v109;
    v123 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
    v125 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
    v126 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
    v127 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v129 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
    v130 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)), insert128(v129, as_u32(f32_min_x86(as_f32((uint32_t)v129), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))))), 0, 32), 4, 1, 2, 3);
    v131 = v_select32x4(v_fcmp_olt32x4(0, v130), v_fsqrt32x4(v130), v130);
    v132 = v_fmuladd32x4(v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v122)), v122, 32, 8), 31), v131, v_fmul32x4(v131, 0x3f00000040800000)), 0x3eaaaaab3ca3d70a, 0xbf2aaaabbe4ccccc);
    v133 = v_fcmp_olt32x4(v132, 0);
    v134 = movemask64x2(v_shuffle32x4(v133, v133, 0, 0, 5, 5));
    if ((v134 & 2) != 0) {
        v135 = 1.0f;
    } else {
        v135 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v132, v132, 1, 1, 3, 3))) + 1.0f;
    }
    if ((v134 & 1) != 0) {
        v136 = 1.0f;
    } else {
        v136 = f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v132)), -0.9f, 1.0f);
    }
    return v135 * v115 * v136;
}

int32_t sub_140332370(struct s_140332370_0 *a1, struct s_140332520_0 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_140332370_33 *v1;
    uint128_t v2, v3, v6;
    struct s_144e43940_1 *v4;
    uint64_t v5, v7;
    struct s_140332370_35 *v8;
    uint8_t v9;
    uint32_t v10;
    uint8_t local_88[24];
    uint64_t local_70;
    uint8_t local_68[60];

    v1 = (struct s_140332370_33 *)a5;
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    if (v1 == NULL) {
        v2 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_88[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_88 = v2;
        local_70 = 0xffffffff00000000;
    } else {
        v3 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_88[16] = *(uint64_u *)&g_14ab767b0;
        v4 = (struct s_144e43940_1 *)v1->f0x38_64;
        *(uint128_t *)local_88 = v3;
        if (v4 == NULL) {
            local_70 = 0xffffffff00000000;
        } else {
            sub_144e43930(v4, ((struct s_14016a100_0 *)(&local_70)));
        }
    }
    v5 = local_70;
    v6 = *(uint128_t *)local_88;
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = a4;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = v5;
    v7 = *(uint64_u *)&local_88[16];
    *(uint128_u *)&local_68[32] = v6;
    *(uint64_u *)&local_68[48] = v7;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
    *(uint8_t *)&local_68[57] = *(uint8_t *)&local_68[57] | 0x40;
    if ((uint8_t)sub_140332520(a2, ((struct s_1403315c0_1 *)(local_68))) == 0) {
        return 0;
    }
    v8 = (struct s_140332370_35 *)a1->f0x28_64;
    *(ptr_u *)local_88 = a3;
    *(uint64_u *)&local_88[8] = 0xffffffff00000000;
    *(uint16_u *)&local_88[16] = 1;
    v9 = v8->f0x156_8;
    if (v9 == 3 || (v8->f0x18_8 & 0x20) != 0) {
        v10 = 0;
    } else if (v9 == 1) {
        v10 = 1;
    } else {
        v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 97))(v8, local_88);
    }
    return v10;
}

int8_t sub_140332520(struct s_140332520_0 *a1, struct s_140332520_1 *a2)
{
    uint64_t v1, v8;
    uint8_t v2;
    struct s_140332520_32 *v3;
    struct s_140332520_33 *v4;
    uint128_t v5;
    uint32_t v6, v7, v12;
    struct s_140332520_34 *v9;
    void *v10, *v13;
    float v11, v14, v15;
    uint32_t local_2c;

    v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1)));
    if (v1 == 0) {
        a2->f0x38_8 = a2->f0x38_8 & 0xfe;
        return 0;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        a2->f0x38_8 = a2->f0x38_8 & 0xfe;
        return 0;
    }
    v3 = ((struct s_140332520_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        a2->f0x38_8 = a2->f0x38_8 & 0xfe;
        return 0;
    }
    v4 = (struct s_140332520_33 *)v3->f0x80_64;
    if (v4 == NULL) {
        a2->f0x38_8 = a2->f0x38_8 & 0xfe;
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_1403327e0)(a1, a2,   &v5);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v5), 0.0f) || f32_unordered(as_f32((uint32_t)v5), 0.0f)), 1)) {
        v6 = a2->f0x38_32;
        a2->f0x38_32 = v6 | 0x10000;
        if ((int16_t)v6 < 0) {
            v7 = v6 | 0x10001;
            a2->f0x38_32 = v7;
            v8 = v7;
            return 1;
        }
    }
    v9 = (struct s_140332520_34 *)sub_1450f21c0(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_14536b2e0(((struct s_1400c7c00_0 *)(v4->f0x1e0_64)), v4->f0x21c_32, 0) == 0), 0)) {
        if (v9 != NULL) {
            if ((uint8_t)sub_144ead4e0(v9->f0x8_64, ((void *)(v9->f0x28_64))) != 0 || (int32_t)(v9->f0x4ac_32 << 28) >= 805306369) goto L_1403325f9;
        }
        v10 = ((char *)((void *)v4)) + 552;
        sub_140004b40(((struct s_140004b40_0 *)(v10)));
        v11 = v4->f0x220_f32;
        local_2c = 0;
        if (!(v11 > 0.0f)) {
            if ((uint8_t)sub_140332720(a1, a2, &local_2c, 0) == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)v4)) + 552)));
                a2->f0x38_8 = a2->f0x38_8 & 0xfe;
                return 0;
            }
            v12 = local_2c;
            v13 = ((char *)((void *)a2)) + 56;
            v4->f0x220_32 = v12;
        } else if ((a2->f0x39_8 & 0x20) != 0) {
            v13 = ((char *)((void *)a2)) + 56;
        } else {
            if ((uint8_t)sub_140332720(a1, a2, &local_2c, 0) == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)v4)) + 552)));
                a2->f0x38_8 = a2->f0x38_8 & 0xfe;
                return 0;
            }
            v14 = as_f32(local_2c);
            if (!(v14 > 0.0f)) {
                v13 = ((char *)((void *)a2)) + 56;
            } else {
                v15 = f32_max_x86(v14, v4->f0x220_f32);
                v13 = ((char *)((void *)a2)) + 56;
                v4->f0x220_f32 = v15;
            }
        }
        *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v10,   &v8);
        return 1;
    }
L_1403325f9:
    if ((a2->f0x39_8 & 0x10) == 0) {
        v8 = sub_14069fe20(((struct s_1400c7c00_0 *)(v4->f0x1e0_64)), v4->f0x21c_32);
        if ((uint8_t)v8 == 0) {
            a2->f0x38_8 = a2->f0x38_8 | 1;
            return 1;
        }
    }
    v8 = sub_140332720(a1, a2, 0, 0);
    if ((uint8_t)v8 != 0) {
        a2->f0x38_8 = a2->f0x38_8 | 1;
        return 1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)v4)) + 552)));
    v4->f0x220_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)v4)) + 552)));
    a2->f0x38_8 = a2->f0x38_8 & 0xfe;
    return 0;
}

int8_t sub_140332720(struct s_1403315c0_0 *a1, struct s_1403315c0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    float v3;
    uint64_t v4;
    uint8_t v5;

    if ((uint8_t)sub_1403327c0() == 0) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_1403327e0)(a1, a2,   &v1);
    if (!(as_f32((uint32_t)v1) > 0.0f)) {
        return 0;
    }
    v2 = sub_140331b00(a1);
    v3 = as_f32((uint32_t)v2) * as_f32((uint32_t)v1);
    v4 = sub_1403315c0(a1, a2, insert128(v2, as_u32(v3), 0, 32));
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = v1;
    }
    v5 = 1;
    if (a4 == NULL) {
        return v5;
    }
    *(float_u *)a4 = v3;
    return v5;
}

uint64_t sub_1403327c0(void)
{
    struct class_1463ce850 *v1;

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    return v1->vt->vf30(v1);
}

void sub_1403327e0(struct s_1403327e0_0 *a1, struct s_1403327e0_1 *a2)
{
    uint32_t v1, v12, v17, v20, v22, v29, v45, v46, v48, v52, v69, v84, v86, v89, v91, v96, v98, v101,
        v102, v103, v104, v106, v111, v113, v116, v117, v118, v121, v126, v128, v131, v132, v133, v134,
        v137, v142, v145, v146, v147, v148, v150, v153, v154, v155;
    struct s_1403327e0_32 *v2;
    struct s_1403327e0_33 *v3;
    uint16_t v4, v7, v24, v34, v35, v36;
    struct s_1403327e0_34 *v5;
    uint8_t v6, v25;
    struct s_1403327e0_35 *v8, *v10;
    bool v9, v37, v50, v83, v157;
    struct s_144fb8950_0 *v11;
    struct s_1403327e0_38 *v13;
    struct s_1403327e0_36 *v14;
    struct s_1403327e0_37 *v15;
    uint128_t v16, v21, v38, v39, v40, v41, v42, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v71, v74, v75, v76, v77, v78, v79, v80, v158;
    uint64_t v18, v19, v26, v30, v31, v43, v51, v70, v73, v95, v99, v110, v114, v119, v125, v129, v135,
        v140, v143;
    struct class_1466597a0 *v23;
    struct s_144e43940_1 *v27;
    struct s_144e43940_1 *v28;
    struct s_1403327e0_43 *v32;
    struct s_1403327e0_45 *v33;
    struct s_1403327e0_46 *v44;
    struct s_1403327e0_52 *v47;
    struct s_1403327e0_48 *v49;
    struct s_1403327e0_58 *v53;
    struct s_14026e850_1 *v72;
    void *v81, *v88, *v92, *v93, *v94, *v107, *v108, *v109, *v122, *v123, *v124, *v138, *v139;
    struct s_1403327e0_49 *v82;
    struct s_1403327e0_50 *v85;
    struct s_1403327e0_51 *v87;
    int32_t v90, v97, v105, v112, v120, v127, v136, v141, v149;
    struct s_1403327e0_55 *v100;
    struct s_1403327e0_56 *v115;
    struct s_1403327e0_60 *v130;
    struct s_1403327e0_61 *v144;
    struct s_1403327e0_62 *v151;
    struct s_1403327e0_63 *v152;
    float v156;
    uint8_t local_378[16];
    uint64_t local_360;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[24];
    uint8_t local_238[24];
    uint8_t local_218[24];
    uint8_t local_1f8[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1403327e0_32 *)sub_1450f21c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1403327e0_33 *)v2->f0x28_64;
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x38_32;
    if (!((v4 >> 12) & 1)) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v3) != 0) {
            return;
        }
        if ((int32_t)(v2->f0x4ac_32 << 28) > 805306368) {
            return;
        }
    }
    v5 = (struct s_1403327e0_34 *)v3->f0x1a8_64;
    if (v5->f0x36_16 < 2) {
        return;
    }
    if ((a1->f0xe8_8 & 2) != 0) {
        return;
    }
    if (((uint8_t)v4 & 0x10) == 0) {
        if ((v2->f0x15_8 & 4) != 0 || (a1->f0x36_8 & 6) != 0) {
            return;
        }
        v6 = a1->f0x31_8;
        if ((v6 & 1) != 0) {
            return;
        }
        v7 = v2->f0x10_32;
        if ((v4 >> 14) & 1) {
            if ((v7 >> 14) & 1) goto L_b16;
        } else if ((v7 >> 12) & 1) goto L_b16;
        if ((v6 & 0x40) != 0) {
            return;
        }
    }
L_b16:
    v8 = (struct s_1403327e0_35 *)sub_1410fbbe0(a2->f0x10_32);
    v9 = v8 == NULL;
    if (v9 || v8->f0x30_8 != 2) {
        v10 = NULL;
    } else if ((uint8_t)(v8->f0xfa_8 - 9) > 2) {
        v10 = v8;
    } else {
        v11 = (struct s_144fb8950_0 *)sub_144fab120(v1);
        if (v11 == NULL) {
            v10 = v8;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_144eadaa0(v11) != 0), 0)) {
                return;
            }
            v10 = v8;
        }
    }
    if ((v3->f0x18_8 & 0x20) != 0) {
        return;
    }
    if ((uint8_t)sub_1450f0660(((struct s_1401f2f70_45 *)(v5)), v3->f0x1b8_8) != 0) {
        return;
    }
    v12 = a2->f0x8_32;
    if (v12 - 29 > 1) {
        if (__builtin_expect(!!(v12 == 34 && (a1->f0xec_32 & 0x100) != 0 && (v2->f0x18_8 & 4) == 0), 1)) {
            return;
        }
        if (__builtin_expect(!!(v12 != 44), 0)) {
            if ((v2->f0x1c_32 & 1) != 0) {
                return;
            }
        }
        v13 = (struct s_1403327e0_38 *)sub_144dd1230(v1);
        if (v12 == 17) {
            if (((v13 == NULL) | ((uint8_t)sub_144e23920(v1) ^ 1)) == 0 && (v13->f0x10_8 & 1) != 0) {
                return;
            }
        }
    }
    v14 = (struct s_1403327e0_36 *)sub_144e63d10(v1);
    v15 = (struct s_1403327e0_37 *)v14->f0x928_64;
    if (v15 == NULL) {
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v14->f0x8_64,   &v16);
        v17 = a2->f0x8_32;
    } else {
        v17 = v12;
        v16 = v15->f0x20_32;
    }
    if (v17 == 20 && (v14->f0xb79_8 & 8) != 0) {
        v18 = v14->f0x688_64;
        v19 = ((uint64_t)(sub_1450021b0(v18)));
        if (((v19 != (uint64_t)v8) | (v19 == 0)) == 0 && v8->f0x30_8 == 3) {
            v20 = *(uint32_u *)(((char *)(sub_1450021b0(v18))) + 156);
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v20) + 8),   &v21);
            if (as_f32((uint32_t)v16) + as_f32((uint32_t)v16) > as_f32((uint32_t)v21)) {
                return;
            }
        }
    }
    if ((uint8_t)class_1462e6510__vf107((struct class_1462e6510 *)a1) == 0) {
        return;
    }
    if ((a1->f0xa4_32 & 0xfffe) == 0x7ffe || v2->f0x4ac_32 << 28 < 0x10000001) {
        return;
    }
    v22 = a2->f0x8_32 - 1;
    if (v22 <= 47) {
        switch ((uint64_t)v22) {
        case 0: case 6: case 31: case 39: case 45: case 46:
            *(uint64_u *)&local_218[16] = a2->f0x30_64;
            *(uint128_t *)local_218 = *(uint128_u *)(((char *)((void *)a2)) + 32);
            local_268 = 0;
            local_278 = 0;
            local_288 = 0;
            v23 = (struct class_1466597a0 *)sub_141ac1e60(a1, v8, &local_288, &local_278, ((uint64_t)(&local_268)), ((uint64_t)(local_218)), 0xffffffff00000000, 0xffffffff, 0);
            break;
        case 1:
            *(uint64_u *)&local_258[16] = a2->f0x30_64;
            *(uint128_t *)local_258 = *(uint128_u *)(((char *)((void *)a2)) + 32);
            local_2b8 = 0;
            local_2c8 = 0;
            local_2d8 = 0;
            v23 = (struct class_1466597a0 *)sub_144630f20(a1, v8, &local_2d8, &local_2c8, ((uint64_t)(&local_2b8)), ((uint64_t)(local_258)), 0xffffffff00000000, 0xffffffff);
            break;
        case 2: case 38:
            *(uint64_u *)&local_238[16] = a2->f0x30_64;
            *(uint128_t *)local_238 = *(uint128_u *)(((char *)((void *)a2)) + 32);
            local_298 = 0;
            local_2a8 = 0;
            v23 = (struct class_1466597a0 *)sub_141ac1cd0(a1, v8, &local_2a8, &local_298, ((uint64_t)(local_238)), 0xffffffff00000000, 0xffffffff, 0xffffffff, 0);
            break;
        case 3:
            v24 = *(uint16_u *)(((uint64_t (*)(FD_ANYARGS))sub_144e59150)(a1->f0x9c_32, 152)   + 348);
            v25 = (*(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144ef6450)(v24, 152)))   + 96) & 8) >> 3;
            sub_140019da0(a2->f0x24_32, local_1f8);
            v23 = (struct class_1466597a0 *)sub_144630cd0(v8, *(uint32_u *)local_1f8, 0.0, v25, 0xffffffff);
            break;
        case 4:
            v23 = (struct class_1466597a0 *)sub_1446310d0(0xffffffff, 0xffffffff, -1.0f, 0);
            break;
        case 5:
            v23 = (struct class_1466597a0 *)((struct class_14665a270 * (*)(FD_ANYARGS))sub_144631920)(0xffffffff, 152);
            break;
        case 7:
            v26 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(a1->f0x9c_32, 152);
            if ((int8_t)v2->f0x10_8 >= 0 && (v26 == 0 || ((*(uint8_t *)(v26 + 24) & 0x10) == 0 && (*(uint8_t *)(v26 + 164) & 0x10) == 0))) goto L_b78;
            return;
        case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 19: case 21: case 33: case 47:
            v27 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144e25990)(a1->f0x9c_32, 152)))   + 24)));
            sub_144e43930(v27, ((struct s_14016a100_0 *)(local_378)));
            v28 = (struct s_144e43940_1 *)sub_14507deb0(a2->f0x10_32);
            v29 = *(uint32_u *)local_378;
            v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v29 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16)), 0)) {
                v31 = 0;
            } else {
                v32 = ((struct s_1403327e0_43 *)(*(ptr_u *)v30));
                if (v32 == NULL) {
                    v31 = 0;
                } else {
                    v33 = ((struct s_14010e990_37 *)(*(ptr_u *)(v32->f0x8_64 + 32)));
                    if (v33 == NULL) {
                        v31 = 0;
                    } else {
                        if (v33->f0x10_8 == 6) {
                            v34 = *(uint16_u *)&local_378[4];
                            if (v34 != 0xfffe) {
                                v35 = (uint16_t)sub_1403dc2f0(v32, v34);
                                if (v35 == 0xffff) {
                                    v31 = 0;
                                    goto L_b62;
                                }
                                if (v35 >= v33->f0x9a_16) {
                                    v31 = 0;
                                    goto L_b62;
                                }
                                v33 = ((struct s_14010e990_37 *)(*(ptr_u *)(v33->f0x70_64 + ((uint64_t)v35 << 3))));
                                if (v33 == NULL) {
                                    v31 = 0;
                                    goto L_b62;
                                }
                            }
                        }
                        v36 = *(uint16_u *)&local_378[6];
                        v31 = VCALL(v33, 9)(v33, v36 != 0xffff ? (uint32_t)v36 : 0);
                    L_b62:;
                    }
                }
            }
            v37 = v28 == NULL;
            if (v37) {
                v38 = 0;
            } else {
                v39 = *(uint128_t *)(((char *)((void *)v28)) + 128);
                v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v38 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
            }
            local_338 = v38;
            local_348 = u128(0x3f800000, 0x0);
            v41 = *(uint128_t *)(((char *)((void *)v27)) + 128);
            v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_358 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
            if (v37) {
                local_360 = 0xffffffff00000000;
            } else {
                sub_144e43930(v28, ((struct s_14016a100_0 *)(&local_360)));
            }
            ((struct class_14641c978 *)((struct class_14641c978 *)local_1f8))->ctor(*(uint64_u *)local_378, local_360, &local_358, ((uint64_t)(&local_348)), ((uint64_t)(&local_338)), v31, 0);
            v23 = (struct class_1466597a0 *)sub_1446311d0(((struct s_1406b78b0_1 *)(local_1f8)), 0xffffffff, 0);
            break;
        case 17: case 18: case 20: case 25: case 26: case 28: case 29: case 32: case 34: case 35: case 36: case 37: case 40: case 41: case 42: case 43: case 44:
            goto L_b78;
        case 22: case 23: case 24: case 27:
            v23 = (struct class_1466597a0 *)sub_144631d70(0, 0xffffffff, v10, 0xffffffff, 0xffffffff);
            break;
        case 30:
            sub_140019da0(a2->f0x24_32, local_1f8);
            v23 = (struct class_1466597a0 *)sub_144630e00(v8, *(uint32_u *)local_1f8, 0xffffffff, 0xffffffff);
            break;
        default:
            __unreachable();
        }
        v23->f0x20_8 = (a2->f0x38_8 & 2) | (v23->f0x20_8 & 0xfd);
        v43 = sub_144626d50(a1, ((struct class_146659830 *)(v23)));
        v23->vt->vf0(v23, 1);
        if ((uint8_t)v43 == 0) goto L_b80;
        return;
    }
L_b78:
    if ((a2->f0x38_8 & 2) == 0) {
        if ((uint8_t)sub_144627680(a1, 0) != 0) {
            return;
        }
    }
L_b80:
    if ((uint8_t)sub_140528a10(a1) != 0 && (v14->f0xb79_8 & 8) != 0) {
        v44 = (struct s_1403327e0_46 *)sub_1450021b0(v14->f0x688_64);
        if (v44 != NULL && v44->f0x30_8 == 3) {
            return;
        }
    }
    v45 = a2->f0x8_32;
    v46 = v45 - 9;
    if (v46 > 9) {
        if (__builtin_expect(!!(v45 != 48), 1)) {
            sub_14319aa70(a1, a2);
            return;
        }
    } else {
        switch ((uint64_t)v46) {
        case 0: case 2:
            goto L_b86;
        case 1:
            v47 = (struct s_1403327e0_52 *)sub_144dd7540(a1->f0x9c_32);
            if (v47 == NULL) goto L_b86;
            if ((uint8_t)sub_140006170(v47->f0xb0c_32) == 0) goto L_b86;
            a2->f0x18_32 = 0x447a0000;
            sub_14319aa70(a1, a2);
            return;
        case 3:
            sub_14319aa70(a1, a2);
            return;
        case 4:
            goto L_b101;
        case 5:
            break;
        case 6: case 7:
            v48 = a1->f0x9c_32;
            v49 = (struct s_1403327e0_48 *)sub_144dd7540(v48);
            if (__builtin_expect(!!(v49 == NULL), 1)) {
                if (v9) {
                    return;
                }
            } else {
                v50 = v49->f0x8e8_64 != 0;
                if (v9) {
                    return;
                }
                if (((v49->f0x11_8 >> 3) & v50) != 0) {
                    return;
                }
            }
            if (v8->f0x30_8 != 3) {
                return;
            }
            if ((uint8_t)sub_144e238f0(v48) != 0) {
                return;
            }
            if ((uint8_t)sub_144e23920(v48) != 0) {
                return;
            }
            v51 = sub_141fd8810(v2->f0x8_64, v2->f0x10_32);
            v52 = v8->f0x9c_32;
            if ((uint8_t)v51 != 0) {
                if ((uint8_t)sub_144e238f0(v52) != 0) {
                    a2->f0x18_32 = 0x47c35000;
                    goto L_b125;
                }
            }
            v53 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(sub_1450f21c0(v52))) + 40)));
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v52))), local_1f8);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_2e8);
            v54 = *(uint128_t *)local_1f8;
            v55 = v_fsub32x4(v54, local_2e8);
            local_318 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_318, local_378);
            local_328 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            sub_144dc3790(&local_328, &local_2f8);
            v56 = v_fsub32x4(*(uint128_t *)local_378, local_2f8);
            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = rsqrtps(v59);
            v61 = v_fcmp_olt32x4(0, v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
            if (v53->f0x156_8 != 1) {
                v62 = 0;
            } else {
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v63);
                sub_1409b4560(local_378, v53, (uint32_t)(uint16_t)v63 | 0x10000);
                v54 = *(uint128_t *)local_1f8;
                v62 = *(uint128_t *)local_378;
            }
            v64 = v_shuffle32x4(v_fmul32x4(v61, v_fsub32x4(v54, v62)), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)))) {
                return;
            }
            v66 = v_shuffle32x4(v_fmul32x4(v61, v55), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(v8->f0x9c_32) + 8),   &v68);
            a2->f0x18_f32 = as_f32((uint32_t)v68) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
            goto L_b125;
        case 8: case 9:
            sub_140198500(a2->f0x10_64, local_378);
            v69 = *(uint32_u *)local_378;
            v70 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v69 << 4);
            if (*(uint16_u *)(v70 + 8) != (uint16_t)(v69 >> 16)) {
                v71 = 0;
            } else {
                v72 = ((struct s_14002cd70_0 *)(*(ptr_u *)v70));
                if (v72 == NULL) {
                    v71 = 0;
                } else {
                    v73 = *(uint64_u *)local_378;
                    v74 = *(uint128_t *)(v2->f0x28_64 + 128);
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v75);
                    v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    local_308 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v74);
                    sub_14026e850(local_1f8, v72, v73, ((uint64_t)(&local_308)), (uint32_t)(uint16_t)v75 | 0x10000);
                    v71 = *(uint128_t *)local_1f8;
                }
            }
            v77 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = rsqrtps(v79);
            if (v9) {
                v81 = (void *)&g_149e39388;
            } else if ((uint8_t)sub_1450ed730(v8->f0x9c_32) == 0) {
                v81 = (void *)&g_149e39388;
            } else {
                v81 = (void *)&g_149e39384;
            }
            if (*(float_u *)v81 > as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v79))) {
                return;
            }
            if ((uint8_t)sub_144e23920(a1->f0x9c_32) == 0) goto L_b125;
            a2->f0x18_32 = 0x447a0000;
            goto L_b125;
        default:
            __unreachable();
        }
    }
    v82 = (struct s_1403327e0_49 *)sub_144dd7540(a1->f0x9c_32);
    if (v82 != NULL) {
        v83 = v82->f0x8e8_64 != 0;
        if (v9) {
            return;
        }
        if (((v82->f0x11_8 >> 3) & v83) != 0) {
            return;
        }
    }
L_b101:
    if (v9) {
        return;
    }
    if (v8->f0x30_8 != 3) {
        return;
    }
    if (v45 == 13) {
        v84 = v8->f0x9c_32;
        if ((uint8_t)sub_144e72530(v84) == 0) {
            return;
        }
        v85 = (struct s_1403327e0_50 *)sub_144fab120(v84);
        if ((uint8_t)sub_140333a20(v85->f0x8_64, ((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32) == 0) {
            return;
        }
    }
    v86 = v8->f0x9c_32;
    v87 = (struct s_1403327e0_51 *)sub_144da10f0(v86);
    v88 = ((char *)((void *)v87)) + 288;
    v89 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v88)), 139);
    if (v89 != -1) {
        v90 = v87->f0x1a4_32;
        if (v90 >= 1) {
            v91 = v89 & 0xffff0000;
            v92 = ((char *)((void *)v87)) + 424;
            v93 = ((char *)((void *)v87)) + 428;
            v94 = v93;
            v95 = 0;
            for (;;) {
                if ((*(uint32_u *)(((char *)(v94)) - 4) ^ v91) > 255) goto continue_1403330f6;
                v96 = *(uint32_u *)v94;
                if ((v96 & 0x7fffffff) != 0x4210d548) goto continue_1403330f6;
                v97 = v96;
            L_b141:
                if (v97 < 0) break;
                v98 = *(uint32_u *)(((char *)(v92)) + (v95 << 4) + 8);
                v99 = (uint64_t)v98 & 0x1ffff;
                if (v99 == 0x1ffff) break;
                v100 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v98 >> 17) & 0x1f) << 3))));
                if (v100 == NULL) break;
                v101 = *(uint32_u *)(v100->f0x28_64 + (v99 << 2));
                if (((v101 >> 17) & 0x3ff) != v98 >> 22) break;
                v102 = v100->f0x30_32;
                if ((v101 & v102) != v102) break;
                if ((uint32_t)v99 * v100->f0x8_32 + v100->f0x0_64 != (uint64_t)a1) break;
                return;
            continue_1403330f6:
                v95 = v95 + 1;
                if ((uint64_t)v90 != v95) {
                    v94 = ((char *)(v94)) + 16;
                } else {
                    v95 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(((char *)(v93)) - 4) ^ v91) <= 255) {
                            v103 = *(uint32_u *)v93;
                            if ((v103 & 0x7fffffff) == 0x6f175677) {
                                v97 = v103;
                                goto L_b141;
                            }
                        }
                        v95 = v95 + 1;
                        if ((uint64_t)v90 == v95) goto break_b147;
                        v93 = ((char *)(v93)) + 16;
                    }
                }
            }
        }
    }
break_b147:
    v104 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v88)), 132);
    if (v104 != -1) {
        v105 = v87->f0x1a4_32;
        if (v105 >= 1) {
            v106 = v104 & 0xffff0000;
            v107 = ((char *)((void *)v87)) + 424;
            v108 = ((char *)((void *)v87)) + 428;
            v109 = v108;
            v110 = 0;
            for (;;) {
                if ((*(uint32_u *)(((char *)(v109)) - 4) ^ v106) > 255) goto continue_140333471;
                v111 = *(uint32_u *)v109;
                if ((v111 & 0x7fffffff) != 0x4210d548) goto continue_140333471;
                v112 = v111;
            L_b158:
                if (v112 < 0) break;
                v113 = *(uint32_u *)(((char *)(v107)) + (v110 << 4) + 8);
                v114 = (uint64_t)v113 & 0x1ffff;
                if (v114 == 0x1ffff) break;
                v115 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v113 >> 17) & 0x1f) << 3))));
                if (v115 == NULL) break;
                v116 = *(uint32_u *)(v115->f0x28_64 + (v114 << 2));
                if (((v116 >> 17) & 0x3ff) != v113 >> 22) break;
                v117 = v115->f0x30_32;
                if ((v116 & v117) != v117) break;
                if ((uint32_t)v114 * v115->f0x8_32 + v115->f0x0_64 != (uint64_t)a1) break;
                return;
            continue_140333471:
                v110 = v110 + 1;
                if ((uint64_t)v105 != v110) {
                    v109 = ((char *)(v109)) + 16;
                } else {
                    v110 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(((char *)(v108)) - 4) ^ v106) <= 255) {
                            v118 = *(uint32_u *)v108;
                            if ((v118 & 0x7fffffff) == 0x6f175677) {
                                v112 = v118;
                                goto L_b158;
                            }
                        }
                        v110 = v110 + 1;
                        if ((uint64_t)v105 == v110) goto break_b164;
                        v108 = ((char *)(v108)) + 16;
                    }
                }
            }
        }
    }
break_b164:
    v119 = sub_144e92640(((struct s_1404e0980_0 *)(v88)), 137);
    if ((uint32_t)v119 != -1 && (((uint32_t)(int8_t)v119 & 0xffffff00) | (uint8_t)v119) == 10) {
        v120 = v87->f0x1a4_32;
        if (v120 >= 1) {
            v121 = (uint32_t)v119 & 0xffff0000;
            v122 = ((char *)((void *)v87)) + 424;
            v123 = ((char *)((void *)v87)) + 428;
            v124 = v123;
            v125 = 0;
            for (;;) {
                if ((*(uint32_u *)(((char *)(v124)) - 4) ^ v121) > 255) goto continue_1403335a4;
                v126 = *(uint32_u *)v124;
                if ((v126 & 0x7fffffff) != 0x4210d548) goto continue_1403335a4;
                v127 = v126;
            L_b180:
                if (v127 < 0) break;
                v128 = *(uint32_u *)(((char *)(v122)) + (v125 << 4) + 8);
                v129 = (uint64_t)v128 & 0x1ffff;
                if (v129 == 0x1ffff) break;
                v130 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v128 >> 17) & 0x1f) << 3))));
                if (v130 == NULL) break;
                v131 = *(uint32_u *)(v130->f0x28_64 + (v129 << 2));
                if (((v131 >> 17) & 0x3ff) != v128 >> 22) break;
                v132 = v130->f0x30_32;
                if ((v131 & v132) != v132) break;
                if ((uint32_t)v129 * v130->f0x8_32 + v130->f0x0_64 != (uint64_t)a1) break;
                return;
            continue_1403335a4:
                v125 = v125 + 1;
                if ((uint64_t)v120 != v125) {
                    v124 = ((char *)(v124)) + 16;
                } else {
                    v125 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(((char *)(v123)) - 4) ^ v121) <= 255) {
                            v133 = *(uint32_u *)v123;
                            if ((v133 & 0x7fffffff) == 0x6f175677) {
                                v127 = v133;
                                goto L_b180;
                            }
                        }
                        v125 = v125 + 1;
                        if ((uint64_t)v120 == v125) goto break_b186;
                        v123 = ((char *)(v123)) + 16;
                    }
                }
            }
        }
    }
break_b186:
    v134 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v88)), 387);
    if (v134 == -1) {
        v135 = __clobbered_r9;
    } else {
        v136 = v87->f0x1a4_32;
        if (v136 < 1) {
            v135 = __clobbered_r9;
        } else {
            v137 = v134 & 0xffff0000;
            v138 = ((char *)((void *)v87)) + 424;
            v139 = ((char *)((void *)v87)) + 428;
            v135 = (uint64_t)v139;
            v140 = 0;
            for (;;) {
                if ((*(uint32_u *)(v135 - 4) ^ v137) > 255) goto continue_140333844;
                v141 = *(uint32_u *)v135;
                if (((uint32_t)v141 & 0x7fffffff) != 0x4210d548) goto continue_140333844;
                if (v141 <= -1) break;
            L_b200:
                v142 = *(uint32_u *)(((char *)(v138)) + (v140 << 4) + 8);
                v143 = (uint64_t)v142 & 0x1ffff;
                if (v143 == 0x1ffff) break;
                v144 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v142 >> 17) & 0x1f) << 3))));
                if (v144 == NULL) break;
                v145 = *(uint32_u *)(v144->f0x28_64 + (v143 << 2));
                v146 = (v145 >> 17) & 0x3ff;
                if (v146 != v142 >> 22) {
                    v135 = v146;
                    break;
                }
                v147 = v144->f0x30_32;
                if ((v145 & v147) != v147) {
                    v135 = v146;
                    break;
                }
                if ((uint32_t)v143 * v144->f0x8_32 + v144->f0x0_64 != (uint64_t)a1) {
                    v135 = v146;
                    break;
                }
                return;
            continue_140333844:
                v140 = v140 + 1;
                if ((uint64_t)v136 == v140) {
                    v140 = 0;
                    do {
                        v148 = *(uint32_u *)(((char *)(v139)) - 4) ^ v137;
                        if (v148 > 255) {
                            v135 = v148;
                            goto continue_b195;
                        }
                        v149 = *(uint32_u *)v139;
                        if (((uint32_t)v149 & 0x7fffffff) == 0x6f175677) {
                            if (v149 < 0) {
                                v135 = (uint32_t)v149;
                                goto break_b205;
                            }
                            v135 = (uint32_t)v149;
                            goto L_b200;
                        }
                        v135 = (uint32_t)v149;
                    continue_b195:
                        v140 = v140 + 1;
                        v139 = ((char *)(v139)) + 16;
                    } while ((uint64_t)v136 != v140);
                    break;
                }
                v135 = v135 + 16;
            }
        }
    }
break_b205:
    v150 = a1->f0x9c_32;
    v151 = (struct s_1403327e0_62 *)sub_144eda820(v150);
    v152 = (struct s_1403327e0_63 *)sub_144eda820(v86);
    if (a2->f0x8_32 == 13) {
        if ((uint8_t)sub_144ed25d0(v86) != 0) {
            v153 = *(uint32_u *)(((char *)(sub_144f03110(v86))) + 80);
            if ((uint8_t)sub_14296bbb0(v153) != 0) goto L_b86;
            v135 = __clobbered_r9;
        }
        if (v151 != NULL) {
            v154 = v151->f0x14_32;
            if (((uint8_t)((v154 & 2) >> 1) | (uint8_t)sub_145478b60(v151->f0x10_32, v154, 0, 0, 1)) != 0) {
                return;
            }
            v135 = 0;
        }
        if (__builtin_expect(!!(v152 == NULL), 1)) {
            v155 = v150;
        } else {
            v135 = (v135 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1453d8250(((struct s_1453d8250_0 *)(v152)), 0, 0, 1) != 0) {
                return;
            }
            if ((v152->f0x14_8 & 2) != 0) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e72530)(v86, 0, 0)   == 0) {
                    return;
                }
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140333b30)(*(uint64_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144fab120)(v86, 0, 0)))   + 8), 0, 0)   == 0) {
                    return;
                }
                v155 = a1->f0x9c_32;
                v135 = __clobbered_r9;
            } else {
                v155 = v150;
            }
        }
        if ((uint8_t)sub_144eb1320(v155) != 0) {
            return;
        }
        if ((uint8_t)sub_144eb1320(v8->f0x9c_32) != 0) {
            return;
        }
        if ((uint8_t)sub_144fe0120(((struct s_1400016d0_33 *)(a1)), v8, 1, (v135 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return;
        }
    }
L_b86:
    v156 = a2->f0x18_f32;
    v157 = f32_unordered(v156, 0.0f);
    if (!f32_lessgreater(v156, 0.0f) && !v157) {
        sub_141e92620(a1, a2, 0, 0, 0xffffffff00000000, 0xffffffff00000000);
    }
L_b125:
    v158 = sub_141e1d5f0(a1, a2);
    if (__builtin_expect(!!(as_f32((uint32_t)v158) > a2->f0x18_f32), 0)) {
        return;
    }
    sub_14319aa70(a1, a2);
    return;
}
