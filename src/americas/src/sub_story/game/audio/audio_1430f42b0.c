#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/system/system_140062b10.h"
#include "americas/src/sub_story/game/task/ai_140062b50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025f0d0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/network/network_140283410.h"
#include "americas/src/sub_story/game/network/network_140302fd0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_14040cd10.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049fdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0c20.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_1404a4b10.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/system/system_140513ea0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/task/ai_1405722a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d65d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/peds/peds_1406d2c10.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/camera/camera_140a556a0.h"
#include "americas/src/sub_story/game/system/system_140b06dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69310.h"
#include "americas/src/sub_story/game/audio/audio_140c92d40.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/control/control_1412140a0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/weapons/weapons_141508d70.h"
#include "americas/src/sub_story/game/task/ai_14152d0c0.h"
#include "americas/src/sub_story/game/peds/peds_141702a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"
#include "americas/src/sub_story/game/audio/audio_1418acc10.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/network/network_141a27300.h"
#include "americas/src/sub_story/game/system/system_141b50000.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7f30.h"
#include "americas/src/sub_story/game/system/system_141ff94d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1c400.h"
#include "americas/src/sub_story/game/renderer/BULLDOZER.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1430ecc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1430f3e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ebdc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_144e92910.h"
#include "americas/src/sub_story/game/audio/audio_144ea2d70.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/audio/audio_144f1b3a0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b590.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/task/ai_1450cb3e0.h"
#include "americas/src/sub_story/game/system/system_145122010.h"
#include "americas/src/sub_story/game/audio/audio_1451e7c90.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/peds/peds_1452984a0.h"
#include "americas/src/sub_story/game/peds/peds_145298520.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/system/system_1452e7320.h"
#include "americas/src/sub_story/game/scene/scene_14542a130.h"
#include "americas/src/sub_story/game/audio/audio_14545bd70.h"
#include "americas/src/sub_story/game/network/network_14553d710.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b93b0.h"
#include "americas/src/sub_story/game/physics/physics_1455b9420.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de4b0.h"
#include "americas/src/sub_story/game/network/network_145b2d2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145bb0e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2ce10.h"

void sub_1430f42b0(struct s_1430f42b0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        do {
            sub_1430f42f0(*(uint64_u *)(a1->f0x0_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x8_16);
    }
    return;
}

void sub_1430f42f0(struct s_1430f42f0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x10_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14025f410(a1->f0x8_64 + v1, 1);
            v2 = v2 + 1;
            v1 = v1 + 28;
        } while (v2 < a1->f0x10_16);
    }
    return;
}

void sub_1430f4330(void *a1)
{
    uint32_t v1, v6, v7;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = *(uint32_u *)&g_14a951cbc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a951cc0;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a1) {
        if (v4 == 8) {
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    v6 = v5 >> 3;
    if ((uint32_t)(v5 >> 3) != -1) {
        v7 = v1 - 1;
        if (__builtin_expect(!!(v7 != (uint32_t)(v5 >> 3)), 0)) {
            *(uint64_u *)(v2 + ((uint64_t)(uint32_t)(v5 >> 3) << 3)) = *(uint64_u *)(v2 + ((uint64_t)v7 << 3));
            v6 = *(uint32_u *)&g_14a951cbc - 1;
        }
        *(uint32_u *)&g_14a951cbc = v6;
    }
    return;
}

void sub_1430f43a0(struct s_1430f43a0_0 *a1, float a2)
{
    uint64_t v1;

    if (!(a2 * 0.25f > a1->f0x100_f32) || *(uint32_u *)&g_14a951cec != 0) {
        return;
    }
    if (a1->f0x8_16 != 0) {
        v1 = 0;
        do {
            sub_1430f42f0(*(uint64_u *)(a1->f0x0_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x8_16);
    }
    a1->f0xee_8 = 0;
    sub_141ff94d0(a1); return;
}

void sub_1430f4410(struct s_1430f4410_0 *a1)
{
    sub_140470d50(a1);
    sub_1430f42b0(a1);
    a1->f0x113_32 = 0;
    a1->f0xf0_32 = 0x7f7fffff;
    a1->f0xed_16 = 257;
    a1->f0xc8_32 = 0;
    a1->f0x122_64 = 0;
    a1->f0x10c_32 = 0x7f7fffff;
    a1->f0x110_16 = 0;
    a1->f0x12a_8 = 0;
    a1->f0x117_8 = 1;
    a1->f0x118_64 = 0;
    return;
}

int8_t sub_1430f4480(struct s_1430f4480_0 *a1, struct s_144eb41a0_0 *a2, int32_t a3)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    if (a1->f0x8_16 <= a3) {
        return 0;
    }
    local_88 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_88, &local_78);
    sub_1450cb3e0(a2, local_68);
    v1 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(uint32_t)a3 << 3));
    local_98 = local_78;
    v2 = (uint8_t)a1->f0xbc_32 & 1;
    v3 = VCALL(v1, 11)(v1, &local_98, v2);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    local_98 = *(uint128_t *)local_68;
    v3 = VCALL(v1, 11)(v1, &local_98, v2);
    if ((uint8_t)v3 == 0) {
        local_98 = *(uint128_t *)&local_68[16];
        v3 = VCALL(v1, 11)(v1, &local_98, v2);
        if ((uint8_t)v3 == 0) {
            local_98 = *(uint128_t *)&local_68[32];
            v3 = VCALL(v1, 11)(v1, &local_98, v2);
            if ((uint8_t)v3 == 0) {
                local_98 = *(uint128_t *)&local_68[48];
                v3 = VCALL(v1, 11)(v1, &local_98, v2);
                if ((uint8_t)v3 == 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

void sub_1430f45b0(struct s_1430f45b0_0 *a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v11, v12;
    uint128_t v5, v7, v8;
    float v9, v10;
    uint128_t local_38;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        if ((uint8_t)sub_1418acd90(*(uint64_u *)(v2 + v4)) != 0) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return;
        }
    }
    v5 = *(uint128_t *)((void *)a1 + 160);
    v6 = *(ptr_u *)&g_14a9e88c0;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    local_38 = *(uint128_t *)((void *)a1 + 128);
    if ((uint8_t)sub_14545bd70(v6, &local_38, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32)) != 0) {
        v11 = (uint32_t)v1 << 3;
        v12 = 0;
        do {
            sub_1418acc10(*(uint64_u *)(v2 + v12));
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    return;
}

int8_t sub_1430f4690(struct s_1430f4690_0 *a1, struct s_1430f4690_1 *a2)
{
    uint8_t v1, v2;
    void *v3, *v5, *v8, *v9, *v10, *v11, *v12;
    uint64_t v4, v6;
    uint32_t v7;

    v1 = a1->f0x2c_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1;
    } else {
        v3 = *(ptr_u *)&g_14a9e88c0;
        v4 = (int16_t)a1->f0x26_16;
        v5 = *(ptr_u *)(*(uint64_u *)(v3 + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16);
        v6 = 0;
        v2 = 0;
        do {
            v7 = *(uint32_u *)(v5 + ((uint64_t)(uint32_t)(v4 + v6) << 5) + 4);
            v8 = *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v7 << 3) + 3120);
            if (v8 == NULL) goto continue_1430f46f4;
            v9 = *(ptr_u *)v8;
            if (v9 == NULL) goto continue_1430f46f4;
            v10 = v9 + (uint64_t)(v7 >> 16) * 52;
            v11 = v10 + 43;
            if (*(uint8_t *)v11 >= 5) goto continue_1430f46f4;
            *(uint32_u *)a2->f0x40_64 = *(uint32_u *)(v10 + 20);
            v12 = (void *)a2->f0x60_64;
            if (v12 == NULL || (*(uint8_t *)v11 >= 2 && (*(uint8_t *)(v10 + 14) & 0x42) == 0)) break;
            *(uint8_t *)v12 = 1;
            return v2 & 1;
        continue_1430f46f4:
            v6 = v6 + 1;
            v2 = v6 >= v1;
        } while (v6 != v1);
    }
    return v2 & 1;
}

void *sub_1430f4730(struct s_1430f4730_0 *a1, struct s_1430f4730_1 *a2, uint64_t a3, uint8_t a4, uint32_t a5)
{
    int16_t v1;
    float v2, v4, v9, v10;
    uint64_t v3, v5;
    struct s_1430f4730_32 *v6;
    uint128_t v7, v8;
    uint8_t local_b8[32];

    v1 = a1->f0x8_16;
    *(uint64_u *)&local_b8[24] = a3;
    if (v1 == 0) {
        v2 = 3.4028235e38f;
        v3 = 0;
    } else {
        v4 = as_f32(a5);
        v5 = 0;
        v2 = 3.4028235e38f;
        v3 = 0;
        do {
            v6 = *(ptr_u *)(a1->f0x0_64 + (v5 << 3));
            if (v6 == NULL) goto continue_b9;
            if (a4 != 0 && (v6->f0x18_8 & 0x40) == 0) goto continue_b9;
            VCALL(v6, 7)(v6, local_b8);
            v7 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)a2);
            v8 = v_fmul32x4(v7, v7);
            VCALL(v6, 7)(v6, local_b8);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            if ((a1->f0xbc_8 & 1) != 0) {
                if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_b8[8] - a2->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 3.0f) {
                    VCALL(v6, 7)(v6, local_b8);
                    v10 = (*(float_u *)&local_b8[8] - a2->f0x8_f32) * v4;
                    v9 = f32_fma(v10, v10, v9);
                }
            }
            v3 = v2 > v9 ? (uint64_t)v6 : v3;
            v2 = f32_min_x86(v9, v2);
        continue_b9:
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    *(float_u *)*(uint64_u *)&local_b8[24] = v2;
    return (void *)v3;
}

void sub_1430f48a0(struct s_1430f48a0_0 *a1, uint8_t a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    uint8_t v1, v8, v11;
    int32_t v2, v7, v9, v10;
    float v3, v6;
    int64_t v4;
    uint64_t v5, v12, v13, v15, v16;
    uint16_t v14;
    uint32_t v17;
    uint32_t local_2a4;
    uint32_t local_2a0;

    if (a1->f0xed_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x114_8 != 0), 0)) {
        return;
    }
    if (a1->f0x113_8 == 1) {
        v1 = a1->f0xee_8;
        if (__builtin_expect(!!(a2 == 0), 0)) {
            if (((v1 ^ 1) | (uint8_t)a3) == 0) {
                sub_1430f43a0(a1, a4);
                a3 = (uint32_t)a3;
            }
        } else if (v1 != 0) {
            a3 = (uint32_t)a3;
            if ((uint32_t)sub_145298520(a1) == 0) {
                if (as_f32((uint32_t)a4) > a1->f0x100_f32) {
                    a1->f0xee_8 = 0;
                    sub_141ff94d0(a1);
                }
            } else if ((uint8_t)sub_1430f4bf0(a1) != 0) {
                if (*(uint64_u *)&g_147f0ad28 == 0) {
                    if (as_f32((uint32_t)a4) > a1->f0x100_f32) {
                        v2 = a5;
                        v3 = (float)(int32_t)sub_145298520(a1);
                        v4 = f32_to_i64_trunc(as_f32((uint32_t)sub_140062b50(a1)) * v3);
                        v5 = sub_1408ac850((uint32_t)(v4 + 20), 0, 1, 1);
                        v6 = a1->f0x10c_f32;
                        v7 = (uint32_t)v4 - v2;
                        v8 = ((int32_t)v5 > 0) & (f32_lessgreater(v6, 3.4028235e38f) | f32_unordered(v6, 3.4028235e38f) | ((int32_t)v4 <= v2));
                        if (!(as_f32((uint32_t)a4) * 0.25f > a1->f0x100_f32) || v8 != 0 || *(uint32_u *)&g_14a951cec != 0) {
                            if (v8 == 0) {
                                sub_1430f43a0(a1, a4);
                                goto L_b15;
                            }
                        } else {
                            v9 = (uint32_t)v4 - (uint32_t)v5;
                            v10 = v7 > v9 ? v7 : v9;
                            local_2a4 = v10;
                            sub_140470e60(a1, &local_2a0);
                            sub_145122010(a1, (uint32_t)v10, &local_2a0, &local_2a4);
                        }
                        if (a1->f0x28_16 == 0) {
                            v11 = 0;
                        } else {
                            v12 = sub_14040cd10(6);
                            v11 = (uint8_t)v12 ^ 1;
                        }
                        if (a1->f0x8_16 != 0) {
                            v13 = 0;
                            for (;;) {
                                if ((uint8_t)sub_141ff96d0(*(uint64_u *)(a1->f0x0_64 + (v13 << 3)), v11) == 0) goto L_b15;
                                v14 = a1->f0x8_16;
                                v13 = v13 + 1;
                                if (v13 >= v14) {
                                    if (((v11 ^ 1) | (v14 == 0)) != 0) break;
                                    v15 = 0;
                                    for (;;) {
                                        sub_141ff9770(*(uint64_u *)(a1->f0x0_64 + (v15 << 3)));
                                        v15 = v15 + 1;
                                        if (v15 >= a1->f0x8_16) goto break_b43;
                                    }
                                }
                            }
                        }
                    break_b43:
                        if ((a1->f0xbc_8 & 1) != 0) {
                            sub_1430f3e30(a1);
                            return;
                        }
                        a1->f0x114_8 = 1;
                        *(ptr_u *)&g_147f0ad28 = a1;
                        return;
                    }
                }
            }
        }
    }
L_b15:
    if (a1->f0xee_8 != 1) {
        sub_1430f45b0(a1);
        if (a1->f0x113_8 != 1) {
            if ((uint8_t)a3 != 0) {
                sub_140470dc0(a1);
            }
        } else {
            if ((uint8_t)sub_1430f52a0((uint16_t)a1->f0xb8_32, 10) != 0) {
                if (a1->f0x8_16 != 0) {
                    v16 = 0;
                    do {
                        sub_14553d710(*(uint64_u *)(a1->f0x0_64 + (v16 << 3)));
                        v16 = v16 + 1;
                    } while (v16 < a1->f0x8_16);
                }
            }
            v17 = (uint32_t)sub_1452984a0(a1, 1.0f);
            a1->f0x115_8 = (int32_t)v17 > (int32_t)((uint32_t)(a1->f0x120_16 < 11) - 1);
            a1->f0x116_8 = v17 >> 31;
            if ((int32_t)v17 < 0) {
                sub_141ff97e0(a1);
            } else {
                sub_1455b93b0(a1);
            }
        }
    } else if (*(uint64_u *)&g_147f0ad30 != (uint64_t)a1) {
        local_2a0 = 0x7fffffff;
        sub_140283410(a1, &local_2a0);
    }
    return;
}

int32_t sub_1430f4bf0(struct s_1430f4bf0_0 *a1)
{
    void *v1, *v25, *v30;
    uint8_t v2, v3, v4, v5, v7, v16, v38, v65, v69, v74, v78;
    bool v6, v11, v42, v48, v53, v57, v60, v82, v87, v91;
    uint32_t v8, v10, v13, v14, v17, v23, v24, v26, v28, v29, v32, v33, v34, v35, v36, v37, v40, v43,
        v45, v47, v49, v51, v58, v59, v81, v83, v85;
    uint64_t v9, v15, v18, v21, v22, v39, v41, v44, v62, v66, v67, v68, v70, v71, v75, v76, v77, v79,
        v80;
    uint16_t v12, v19, v61, v63, v72;
    struct s_1430f4bf0_35 *v20;
    uint128_t v27, v31;
    struct s_145560970_0 *v46;
    uint64_t v50, v52, v54, v55, v56, v84, v86, v88, v89, v90;
    struct s_1430f4bf0_34 *v64;
    struct s_1430f4bf0_33 *v73;
    uint8_t local_268[44];
    uint8_t local_23c[4];
    uint8_t local_238[40];
    uint8_t local_210[9];
    uint8_t local_200[8];
    uint8_t local_1f8[200];
    uint8_t local_130[40];

    v1 = *(ptr_u *)&g_147f0ad30;
    v2 = *(uint8_t *)&g_147f0ad38;
    v3 = v1 == a1;
    if (__builtin_expect(!!((v2 & v3) != 0), 1)) {
        return 0;
    }
    v4 = a1->f0x12c_8;
    v5 = *(uint8_t *)&g_147f0ad39;
    v6 = v5 == v4;
    v7 = v6;
    if (!v6 && a1->f0x111_8 == 0) {
        if (*(uint8_t *)&g_147f0ad3a != a1->f0x12b_8) {
            return 0;
        }
    }
    if (__builtin_expect(!!(((v2 | *(uint8_t *)&g_147f0ad3b) & 1) == 0), 0)) {
        if (__builtin_expect(!!((v3 | (v1 == NULL)) != 0), 0)) {
            *(uint64_u *)local_200 = 25;
            *(uint64_u *)&local_130[32] = 25;
            v8 = *(uint32_u *)&g_14a9522f8;
            for (;;) {
            continue_b55:
                v9 = v8;
                if ((v8 & 0x1ff0000) == 0) {
                    v10 = atomic_cas32((uint64_t)&g_14a9522f8, v8, v8 + 1);
                    v11 = v8 == v10;
                    if (v8 != v10) {
                        v8 = v11 ? v9 : (uint64_t)v10;
                        continue;
                    }
                    v12 = a1->f0x8_16;
                    v13 = *(uint32_u *)&local_200[4];
                    v14 = *(uint32_u *)&local_130[36];
                    if (v12 == 0) {
                        v15 = v14;
                        v16 = 0;
                    } else {
                        v17 = *(uint32_u *)local_200;
                        *(uint32_u *)&local_268[36] = v14;
                        v18 = 0;
                        v19 = v12;
                        do {
                            v20 = *(ptr_u *)(a1->f0x0_64 + (v18 << 3));
                            if (v20->f0x5c_8 == 0) goto continue_b100;
                            v21 = 0;
                            do {
                                v22 = v20->f0x8_64 + (v21 * 9 + v21 * 18 + v21);
                                if ((*(uint8_t *)(v22 + 24) & 0xfe) != 2) goto continue_b90;
                                v23 = *(uint32_u *)&g_14a9522b0;
                                v24 = *(uint32_u *)v22;
                                if (v23 != 0) {
                                    v25 = *(ptr_u *)&g_14a9522b8;
                                    v26 = v23 - 1;
                                    v27 = (uint8_t)v24 & 0x7f;
                                    v28 = v24 >> 7;
                                    for (;;) {
                                        v29 = v28 & v26;
                                        v30 = v25 + (uint64_t)v29 * 80;
                                        v31 = *(uint128_t *)v30;
                                        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v32 != 0), 0)) {
                                            v33 = (uint16_t)v32;
                                            for (;;) {
                                                v34 = ctz32(v33);
                                                *(uint32_u *)&local_268[40] = v33;
                                                v35 = *(uint32_u *)(v30 + ((uint64_t)v34 << 2) + 16);
                                                if (__builtin_expect(!!(v35 != -1 && v35 == v24), 1)) {
                                                    if ((v34 | (v29 << 4)) != -1) goto continue_b90;
                                                    goto break_b87;
                                                }
                                                v36 = *(uint32_u *)&local_268[40];
                                                v37 = (v36 - 1) & v36;
                                                if (v37 == 0) break;
                                                v33 = v37;
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                                        v28 = v29 + 1;
                                    }
                                }
                            break_b87:
                                v38 = *(uint8_t *)(v22 + 25);
                                if ((v38 & 0x40) != 0) {
                                    if (v5 != v4) {
                                        if ((v38 & 2) != 0 || a1->f0x111_8 == 0) goto continue_b90;
                                    } else if ((v38 & 2) != 0) goto continue_b90;
                                    v39 = sub_14542a130(v24);
                                    if (v39 == 0) goto continue_b90;
                                    if ((uint8_t)sub_144f16110(*(uint32_u *)v39) != 0) goto continue_b90;
                                    if (v13 == v17) {
                                        v13 = v17;
                                        v16 = 1;
                                        v15 = *(uint32_u *)&local_268[36];
                                        goto L_b105;
                                    }
                                    v40 = *(uint32_u *)&local_268[36];
                                    *(uint32_u *)&local_268[36] = v40 + 1;
                                    *(uint64_u *)(local_268 + ((uint64_t)v40 << 3) + 352) = v22;
                                    *(uint64_u *)(local_268 + ((uint64_t)v13 << 3) + 112) = v22;
                                    v13 = v13 + 1;
                                } else {
                                    if (v13 == v17) {
                                        v13 = v17;
                                        v16 = 1;
                                        v15 = *(uint32_u *)&local_268[36];
                                        goto L_b105;
                                    }
                                    *(uint64_u *)(local_268 + ((uint64_t)v13 << 3) + 112) = v22;
                                    v13 = v13 + 1;
                                }
                            continue_b90:
                                v21 = v21 + 1;
                            } while (v21 < v20->f0x5c_8);
                            v19 = a1->f0x8_16;
                        continue_b100:
                            v18 = v18 + 1;
                        } while (v18 < v19);
                        v16 = 0;
                        v15 = *(uint32_u *)&local_268[36];
                    }
                L_b105:
                    sub_140323580(&g_14a9522f8);
                    if ((uint32_t)v15 != 0) {
                        v15 = (uint32_t)v15;
                        v41 = 0;
                        do {
                            sub_14094fe30(*(uint64_u *)(local_268 + (v41 << 3) + 352));
                            v41 = v41 + 1;
                        } while (v15 != v41);
                    }
                    v42 = v13 == 0;
                    v43 = (v15 & 0xffffffffffffff00) | (uint8_t)v42;
                    if (v42) {
                        if (*(uint64_u *)&g_147f0ad30 != (uint64_t)a1) {
                            return v43;
                        }
                        *(uint64_u *)&g_147f0ad30 = 0;
                        return v43;
                    }
                    *(ptr_u *)&g_147f0ad30 = a1;
                    *(uint8_t *)&g_147f0ad3b = 1;
                    *(uint8_t *)&g_147f0ad38 = 1;
                    if (__builtin_expect(!!(*(int32_u *)&g_147f0ae10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_147f0ae10);
                        if (*(uint32_u *)&g_147f0ae10 == -1) {
                            *(uint64_u *)&g_147f0ad40 = 25;
                            atexit(sub_1430f52c0);
                            sub_1455db934(&g_147f0ae10);
                        }
                    }
                    v44 = (uint64_t)v13 << 3;
                    if (*(uint32_u *)&g_147f0ad40 < v13) {
                        *(uint32_u *)&g_147f0ad40 = v13;
                    }
                    memcpy(&g_147f0ad48, local_1f8, v44);
                    *(uint32_u *)&g_147f0ad44 = v13;
                    *(uint64_u *)local_238 = 0;
                    *(uint64_u *)&local_238[16] = 0x400000005;
                    v45 = *(uint32_u *)&g_147f0ae14;
                    *(uint32_u *)&local_238[24] = 4;
                    *(uint64_u *)&local_238[32] = 0;
                    v46 = *(ptr_u *)&g_14a210cb0;
                    *(ptr_u *)local_210 = a1;
                    *(uint8_t *)&local_210[8] = v16;
                    *(ptr_u *)local_130 = local_210;
                    *(uint32_u *)&local_238[8] = 12;
                    *(ptr_u *)&local_130[8] = (void *)sub_1430f52d0;
                    *(ptr_u *)&local_130[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_130[24] = (void *)sub_140004380;
                    *(uint32_u *)&local_238[12] = v45;
                    sub_1400548c0(v46, local_23c, local_130, local_238);
                    return v43;
                }
                v47 = atomic_cas32((uint64_t)&g_14a9522f8, v8, v8 + 256);
                v48 = v8 == v47;
                if (v8 != v47) {
                    v8 = v48 ? v9 : (uint64_t)v47;
                    continue;
                }
                v49 = ((uint32_t)*(uint64_u *)&g_14a952300 >> 7) & 0xffffff;
                v50 = *(uint64_u *)&g_14a952300;
                v51 = v49;
                while (v51 != 0) {
                    if (__builtin_expect(!!(v50 < 4294967296), 0)) {
                        pause();
                        v50 = *(uint64_u *)&g_14a952300;
                    } else {
                        v52 = atomic_cas64((uint64_t)&g_14a952300, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                        v53 = v50 == v52;
                        v54 = v53 ? v50 : v52;
                        if (v50 == v54) {
                            v8 = v9;
                            goto continue_b55;
                        }
                        v50 = v54;
                    }
                    v51 = v51 - 1;
                }
                v55 = *(uint64_u *)&g_14a952300;
                do {
                    *(uint64_u *)local_238 = v55;
                    for (; v55 <= 4294967295; v55 = *(uint64_u *)local_238) {
                        if ((uint8_t)sub_140006180(&g_14a952300, 1, local_238) != 0) {
                            v8 = v9;
                            goto continue_b55;
                        }
                    }
                    v56 = atomic_cas64((uint64_t)&g_14a952300, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                    v57 = v55 == v56;
                    v55 = v57 ? v55 : v56;
                } while (*(uint64_u *)local_238 != (uint64_t)v55);
                v8 = v9;
            }
        }
    }
    v58 = *(uint32_u *)&g_14a9522f8;
    for (;;) {
    continue_b9:
        if (__builtin_expect(!!((v58 & 0x1ff0000) == 0), 0)) {
            v59 = atomic_cas32((uint64_t)&g_14a9522f8, v58, v58 + 1);
            v60 = v58 == v59;
            if (v58 != v59) {
                v58 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                continue;
            }
            v61 = a1->f0x8_16;
            if (v61 == 0) {
                v43 = 0x4a952301;
                sub_140323580(&g_14a9522f8);
                return v43;
            }
            if (__builtin_expect(!!(v5 != v4), 0)) {
                v62 = 0;
                v63 = v61;
                do {
                    v64 = *(ptr_u *)(a1->f0x0_64 + (v62 << 3));
                    v65 = v64->f0x5c_8;
                    v7 = v65;
                    if (v65 == 0) goto continue_b50;
                    v66 = 25;
                    v67 = 0;
                    do {
                        v68 = v64->f0x8_64 + v66;
                        if ((*(uint8_t *)(v68 - 1) & 0xfe) != 2) goto continue_b48;
                        v69 = *(uint8_t *)v68;
                        if ((v69 & 0x40) == 0) {
                            v43 = 0;
                            sub_140323580(&g_14a9522f8);
                            return v43;
                        }
                        if ((v69 & 2) != 0 || a1->f0x111_8 == 0) goto continue_b48;
                        v70 = sub_14542a130(*(uint32_u *)(v68 - 25));
                        if (v70 == 0) goto continue_b48;
                        if ((uint8_t)sub_144f16110(*(uint32_u *)v70) == 0) {
                            v43 = 0;
                            sub_140323580(&g_14a9522f8);
                            return v43;
                        }
                        v7 = v64->f0x5c_8;
                    continue_b48:
                        v67 = v67 + 1;
                        v66 = v66 + 28;
                    } while (v67 < v7);
                    v63 = a1->f0x8_16;
                continue_b50:
                    v62 = v62 + 1;
                } while (v62 < v63);
                v43 = 0x4a952301;
            } else {
                v71 = 0;
                v72 = v61;
                do {
                    v73 = *(ptr_u *)(a1->f0x0_64 + (v71 << 3));
                    v74 = v73->f0x5c_8;
                    v7 = v74;
                    if (v74 == 0) goto continue_b37;
                    v75 = 25;
                    v76 = 0;
                    do {
                        v77 = v73->f0x8_64 + v75;
                        if ((*(uint8_t *)(v77 - 1) & 0xfe) != 2) goto continue_b35;
                        v78 = *(uint8_t *)v77;
                        if ((v78 & 0x40) == 0) {
                            v43 = 0;
                            sub_140323580(&g_14a9522f8);
                            return v43;
                        }
                        if ((v78 & 2) != 0) goto continue_b35;
                        v79 = sub_14542a130(*(uint32_u *)(v77 - 25));
                        if (v79 == 0) goto continue_b35;
                        if ((uint8_t)sub_144f16110(*(uint32_u *)v79) == 0) {
                            v43 = 0;
                            sub_140323580(&g_14a9522f8);
                            return v43;
                        }
                        v7 = v73->f0x5c_8;
                    continue_b35:
                        v76 = v76 + 1;
                        v75 = v75 + 28;
                    } while (v76 < v7);
                    v72 = a1->f0x8_16;
                continue_b37:
                    v71 = v71 + 1;
                } while (v71 < v72);
                v43 = 0x4a952301;
            }
            sub_140323580(&g_14a9522f8);
            return v43;
        }
        v80 = v58;
        v81 = atomic_cas32((uint64_t)&g_14a9522f8, v58, v58 + 256);
        v82 = v58 == v81;
        if (v58 != v81) {
            v58 = v82 ? v80 : (uint64_t)v81;
            continue;
        }
        v83 = ((uint32_t)*(uint64_u *)&g_14a952300 >> 7) & 0xffffff;
        v84 = *(uint64_u *)&g_14a952300;
        v85 = v83;
        while (v85 != 0) {
            if (__builtin_expect(!!(v84 < 4294967296), 0)) {
                pause();
                v84 = *(uint64_u *)&g_14a952300;
            } else {
                v86 = atomic_cas64((uint64_t)&g_14a952300, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
                v87 = v84 == v86;
                v88 = v87 ? v84 : v86;
                if (v84 == v88) {
                    v58 = v80;
                    goto continue_b9;
                }
                v84 = v88;
            }
            v85 = v85 - 1;
        }
        v89 = *(uint64_u *)&g_14a952300;
        do {
            *(uint64_u *)local_200 = v89;
            for (; v89 <= 4294967295; v89 = *(uint64_u *)local_200) {
                if ((uint8_t)sub_140006180(&g_14a952300, 1, local_200) != 0) {
                    v58 = v80;
                    goto continue_b9;
                }
            }
            v90 = atomic_cas64((uint64_t)&g_14a952300, (uint64_t)v89, (uint64_t)(v89 + -4294967296));
            v91 = v89 == v90;
            v89 = v91 ? v89 : v90;
        } while (*(uint64_u *)local_200 != (uint64_t)v89);
        v58 = v80;
    }
}

int8_t sub_1430f52a0(uint16_t a1, uint32_t a2)
{
    return (uint32_t)(a1 % (uint64_t)a2) == *(uint32_u *)&g_14abbef44 % a2;
}

void sub_1430f52c0(void)
{
    *(uint64_u *)&g_147f0ad40 = 25;
    return;
}

void sub_1430f52d0(struct s_1430f52d0_0 *a1)
{
    struct s_1430f52d0_32 *v1;
    void *v2;
    uint8_t v3;
    struct s_1430f52d0_33 *v4;
    uint32_t v5, v13, v14, v15, v21, v24, v26, v27, v29;
    uint16_t v6, v8;
    uint64_t v7, v17, v18, v22, v23, v28, v30, v31, v32, v33, v34;
    struct s_1430f52d0_34 *v9;
    struct s_1430f52d0_35 *v10;
    int32_t v11, v16, v25;
    struct s_1430f52d0_36 *v12;
    int64_t v19, v20;
    uint8_t local_1a18[44];
    uint32_t local_19ec;
    uint128_t local_19e8;
    uint8_t local_19d8[4144];
    uint8_t local_9a8[2405];

    __chkstk();
    v1 = (struct s_1430f52d0_32 *)a1->f0x0_64;
    v2 = (void *)v1 + 128;
    v3 = v1->f0xbc_32;
    *(uint8_t *)&g_147f0bfc6 = (v3 & 2) == 0;
    *(uint8_t *)&g_147f0bfc7 = (v3 >> 1) & 1;
    *(uint128_t *)local_19d8 = *(uint128_t *)v2;
    v4 = (struct s_1430f52d0_33 *)sub_141702a90(local_19d8, 0);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x14_32;
    }
    v1->f0xcc_32 = v5;
    *(uint64_u *)&local_19d8[24] = 32;
    *(ptr_u *)&local_19d8[4136] = local_9a8;
    *(uint64_u *)&local_19d8[4128] = 300;
    *(uint8_t *)&local_9a8[2404] = 0;
    *(uint32_u *)&local_9a8[2400] = 0;
    local_19e8 = *(uint128_t *)v2;
    sub_1452afb50(&local_19e8, 0, &g_147f0d300);
    *(uint64_u *)&g_147f0d328 = 0;
    if ((uint8_t)sub_14522f190(*(uint16_u *)&g_147f0d308) == 0) {
        *(uint8_t *)&g_147f0ad38 = 0;
        *(uint8_t *)&g_147f0ad3b = 1;
    }
    *(uint32_u *)&g_147f0c954 = 0;
    v6 = v1->f0x28_16;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(ptr_u *)(v1->f0x20_64 + (v7 << 3));
            if (v9->f0x4_32 != 0) goto continue_b6;
            v10 = *(ptr_u *)&g_14a9ec8e0;
            v11 = (uint32_t)sub_1452afef0(v10, 2, v9->f0x0_32);
            if (v11 < 0) goto continue_b6;
            v12 = *(ptr_u *)(v10->f0x90_64 + ((uint64_t)(uint32_t)v11 << 3));
            if (v12->f0x18_16 == 0) goto continue_b6;
            v13 = 0;
            do {
                sub_144f52410(v12->f0x10_64, &local_19ec, v13);
                v14 = local_19ec;
                if ((~v14 & 0x3fffff) != 0) {
                    sub_140058f30(&g_147f0c950, v14);
                }
                v15 = v13 + 1;
                v13 = v15;
            } while (v13 < v12->f0x18_16);
            v8 = v1->f0x28_16;
        continue_b6:
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v16 = *(uint32_u *)&g_147f0ad44;
    if (v16 != 0) {
        v17 = *(uint64_u *)&g_146df5b88;
        v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        v19 = (uint32_t)v18 & 0x7fff;
        v20 = v19 / v16;
        if ((int32_t)v20 != v20) __trap("de");
        v21 = v19 % v16;
        v22 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        *(uint64_u *)&g_146df5b88 = v22;
        if (((uint8_t)v22 & 0x10) != 0) {
            v23 = 0;
            do {
                sub_14094f5e0(*(uint64_u *)(g_147f0ad48 + ((uint64_t)(uint32_t)((int32_t)(v21 + v23) % v16) << 3)), v1);
                v24 = (uint32_t)v23 + 1;
                v23 = v24;
            } while (v24 < *(uint32_u *)&g_147f0ad44);
        } else {
            v25 = v21 + v16;
            v26 = 0;
            do {
                sub_14094f5e0(*(uint64_u *)(g_147f0ad48 + ((uint64_t)(uint32_t)(v25 % v16) << 3)), v1);
                v27 = v26 + 1;
                v25 = v25 - 1;
                v26 = v27;
            } while (v26 < *(uint32_u *)&g_147f0ad44);
        }
    }
    if (a1->f0x8_8 == 0) {
        *(uint64_u *)&g_147f0ad30 = 0;
    }
    *(uint32_u *)&local_19d8[4132] = 0;
    *(uint8_t *)&g_147f0ad38 = 0;
    *(uint8_t *)&g_147f0ad3b = 1;
    v28 = *(uint64_u *)&local_19d8[4136];
    if (__builtin_expect(!!((uint64_t)local_9a8 != v28 && v28 != 0), 0)) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_19d8[4128] = 300;
    *(uint64_u *)&local_19d8[4136] = 0;
    v29 = *(uint32_u *)&local_19d8[28];
    if (v29 == 0) {
        return;
    }
    v30 = (uint64_t)v29 << 7;
    v31 = 0;
    do {
        v32 = (uint64_t)local_1a18 + v31;
        *(uint64_u *)(v32 + 152) = 16;
        *(uint32_u *)(v32 + 140) = 0;
        v33 = v32 + 144;
        v34 = *(uint64_u *)v33;
        if (__builtin_expect(!!(v34 != 0), 0)) {
            sub_144d9c130(v34);
        }
        *(uint32_u *)(v32 + 136) = 0;
        *(uint64_u *)v33 = 0;
        v31 = v31 + 128;
    } while (v30 != v31);
    return;
}

void sub_1430f55f0(void *a1, void *a2, struct s_1430f55f0_2 *a3)
{
    struct s_1430f55f0_32 *v1;
    void *v2;
    uint64_t v3, v5, v6, v7;
    uint32_t v4;
    uint8_t local_9b0[16];
    uint8_t local_9a0[2400];

    if (a3->f0x21_8 != 0) {
        return;
    }
    if ((a3->f0x22_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_14522f190(*(uint16_u *)&g_14a1e8a20) == 0) {
        return;
    }
    if (*(uint32_u *)&g_14a1e8a34 == 0) {
        return;
    }
    v1 = (struct s_1430f55f0_32 *)a3->f0x1378_64;
    if (v1->f0x197c_8 == 0) {
        v2 = (void *)v1 + 4104;
        v1->f0x197c_8 = 1;
        sub_140004b40(&g_149f13f48);
        *(ptr_u *)&local_9b0[8] = local_9a0;
        *(uint64_u *)local_9b0 = 300;
        sub_1452578f0(local_9b0, &g_149f13f68);
        sub_144d9dab0(&g_149f13f48);
        sub_1452578f0(v2, local_9b0);
        *(uint32_u *)&local_9b0[4] = 0;
        v3 = *(uint64_u *)&local_9b0[8];
        if (__builtin_expect(!!((uint64_t)local_9a0 != v3 && v3 != 0), 1)) {
            sub_144d9c130(v3);
        }
        sub_144e92910(v2);
        sub_1404a4b10(v2, 0x40000);
        if (v1->f0x100c_32 == 0 && a3->f0x1b_8 != 0) {
            return;
        }
        sub_1452b0820(a3, *(uint32_u *)&g_14a1e8a34, *(uint64_u *)&g_14a1e8a38);
    } else {
        v4 = v1->f0x4_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 7;
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = 0;
            do {
                v6 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                *(uint32_u *)((void *)v1 + v7 + 40) = (uint32_t)v6 & 0x7fff;
                v7 = v7 + 128;
            } while (v5 != v7);
            *(uint64_u *)&g_146df5b88 = v6;
        }
    }
    if ((a3->f0x1b_8 != 1 || v1->f0x100c_32 != 0) && v1->f0x4_32 != 0) {
        sub_1452aff60(a3->f0x20_8, a3->f0x1378_64);
        sub_1452b02c0(a1, a2, a3);
    }
    return;
}

struct s_1430f57b0_16 *sub_1430f57b0(void *a1)
{
    struct s_1430f57b0_16 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0x1378_64 = 0;
    return v1;
}

void sub_1430f57c0(void *a1, int64_t a2, uint64_t a3, struct s_1430f57c0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7, v52;
    uint64_t v5, v8, v11, v21, v28, v29, v33, v38, v45, v46, v50, v60, v67, v68, v72, v76, v81, v82, v84,
        v85;
    void *v9, *v17, *v18, *v19, *v20, *v22, *v23, *v25, *v27, *v30, *v31, *v32, *v34, *v35, *v36, *v37,
        *v39, *v40, *v42, *v44, *v47, *v48, *v49, *v53, *v57, *v58, *v59, *v61, *v62, *v64, *v66, *v69,
        *v70, *v71, *v73, *v74, *v75, *v77, *v80, *v83;
    float v10, v12, v14, v15, v51, v54, v55, v56;
    bool v13;
    uint8_t v16;
    uint32_t v24, v26, v41, v43, v63, v65, v78, v79;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v8 = v7 << 7;
            v9 = a1 + (v6 << 7);
            v10 = *(float_u *)(v9 + 16);
            v11 = (uint64_t)a1 + v8;
            v12 = *(float_u *)(v11 + 16);
            if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v10 - v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                v13 = !(v12 > v10);
            } else {
                v14 = *(float_u *)(v9 + 12);
                v15 = *(float_u *)(v11 + 12);
                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v14 - v15) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v16 = *(int32_u *)(v9 + 32) < *(int32_u *)(v11 + 32);
                    goto L_b8;
                }
                v8 = v11;
                v13 = !(v14 > v15);
            }
            v16 = !v13;
        L_b8:
            v3 = v16 != 0 ? v7 : v6;
            v17 = a1 + (v3 << 7);
            v18 = a1 + (v4 << 7);
            *(uint32_u *)(v18 + 32) = *(uint32_u *)(v17 + 32);
            *(v256_u *)v18 = *(v256_u *)v17;
            if (v3 == v4) goto continue_b14;
            v19 = v18 + 44;
            *(uint32_u *)v19 = 0;
            v20 = v18 + 48;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                local_78 = (uint64_t)a1;
                local_80 = a3;
                sub_144d9c130(v21);
            }
            v22 = v18 + 40;
            *(uint32_u *)v22 = 0;
            v23 = v17 + 44;
            v24 = *(uint32_u *)v23;
            v25 = v17 + 40;
            v26 = *(uint32_u *)v25;
            if (((v26 != 0) | (v24 == 0)) != 1) {
                local_78 = (uint64_t)a1;
                local_70 = a2;
                *(uint64_u *)v20 = 0;
                local_80 = a3;
                *(uint32_u *)v22 = 0;
                v27 = (void *)sub_144d9c140(4, ((uint64_t)v24 << 2) + ((uint64_t)v24 << 3));
                *(ptr_u *)v20 = v27;
                if (v27 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v22 = v24;
                v28 = *(uint32_u *)v23;
                memcpy(v27, *(uint64_u *)(v17 + 48), (v28 << 2) + (v28 << 3));
                v29 = *(uint64_u *)v20;
                *(uint64_u *)v25 = 0;
                *(uint64_u *)v22 = *(uint64_u *)v25;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
            } else {
                *(uint32_u *)v22 = v26;
                *(uint32_u *)v19 = v24;
                *(uint32_u *)v23 = 0;
            }
            *(uint64_u *)v20 = 0;
            v30 = v17 + 48;
            *(uint64_u *)v30 = 0;
            *(uint64_u *)v20 = *(uint64_u *)v30;
            *(uint32_u *)v25 = 0;
            v31 = v18 + 56;
            *(uint64_u *)v31 = 16;
            v32 = v17 + 56;
            v33 = *(uint64_u *)v32;
            if (__builtin_expect(!!((((uint32_t)v33 > 16) | ((uint32_t)(v33 >> 32) == 0)) == 0), 0)) {
                local_80 = a3;
                local_70 = a2;
                if ((uint32_t)(v33 >> 32) >= 17) {
                    *(uint32_u *)v31 = (uint32_t)(v33 >> 32);
                }
                memcpy(v18 + 64, v17 + 64, (uint64_t)(uint32_t)(v33 >> 32) << 2);
                v33 = *(uint64_u *)v32;
            }
            *(uint64_u *)v31 = v33;
            *(uint64_u *)v32 = 16;
        continue_b14:
            v4 = v3;
        } while (v4 < v2);
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 1) == 0 && v3 == v2), 0)) {
        v35 = a1 + (v2 << 7);
        v34 = a1 + (v1 << 7);
        *(uint32_u *)(v35 + 32) = *(uint32_u *)(v34 + 32);
        *(v256_u *)v35 = *(v256_u *)v34;
        if (__builtin_expect(!!(v1 != v2), 1)) {
            v36 = v35 + 44;
            *(uint32_u *)v36 = 0;
            v37 = v35 + 48;
            v38 = *(uint64_u *)v37;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            v39 = v35 + 40;
            *(uint32_u *)v39 = 0;
            v40 = v34 + 44;
            v41 = *(uint32_u *)v40;
            v42 = v34 + 40;
            v43 = *(uint32_u *)v42;
            if (((v43 != 0) | (v41 == 0)) != 1) {
                *(uint64_u *)v37 = 0;
                *(uint32_u *)v39 = 0;
                v44 = (void *)sub_144d9c140(4, ((uint64_t)v41 << 2) + ((uint64_t)v41 << 3));
                *(ptr_u *)v37 = v44;
                if (v44 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v39 = v41;
                v45 = *(uint32_u *)v40;
                memcpy(v44, *(uint64_u *)(v34 + 48), (v45 << 2) + (v45 << 3));
                v46 = *(uint64_u *)v37;
                *(uint64_u *)v39 = *(uint64_u *)v42;
                *(uint64_u *)v42 = 0;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
            } else {
                *(uint32_u *)v39 = v43;
                *(uint32_u *)v36 = v41;
                *(uint32_u *)v40 = 0;
            }
            *(uint64_u *)v37 = 0;
            v47 = v34 + 48;
            *(uint64_u *)v47 = 0;
            *(uint64_u *)v37 = *(uint64_u *)v47;
            *(uint32_u *)v42 = 0;
            v48 = v35 + 56;
            *(uint64_u *)v48 = 16;
            v49 = v34 + 56;
            v50 = *(uint64_u *)v49;
            if ((((uint32_t)v50 > 16) | ((uint32_t)(v50 >> 32) == 0)) == 0) {
                if ((uint32_t)(v50 >> 32) >= 17) {
                    *(uint32_u *)v48 = (uint32_t)(v50 >> 32);
                }
                memcpy(v35 + 64, v34 + 64, (uint64_t)(uint32_t)(v50 >> 32) << 2);
                v50 = *(uint64_u *)v49;
            }
            *(uint64_u *)v48 = v50;
            *(uint64_u *)v49 = 16;
        }
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v51 = a4->f0x10_f32;
            v52 = (v3 - 1) >> 1;
            v53 = a1 + (v52 << 7);
            v54 = *(float_u *)(v53 + 16);
            if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v54 - v51) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                if (!(v51 > v54)) break;
            } else {
                v55 = *(float_u *)(v53 + 12);
                v56 = a4->f0xc_f32;
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v55 - v56) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    if (!(v55 > v56)) break;
                } else if (*(int32_u *)(v53 + 32) >= (int32_t)a4->f0x20_32) break;
            }
            v57 = a1 + (v3 << 7);
            *(uint32_u *)(v57 + 32) = *(uint32_u *)(v53 + 32);
            *(v256_u *)v57 = *(v256_u *)v53;
            if (v52 == v3) goto continue_b48;
            v58 = v57 + 44;
            *(uint32_u *)v58 = 0;
            v59 = v57 + 48;
            v60 = *(uint64_u *)v59;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            v61 = v57 + 40;
            *(uint32_u *)v61 = 0;
            v62 = v53 + 44;
            v63 = *(uint32_u *)v62;
            v64 = v53 + 40;
            v65 = *(uint32_u *)v64;
            if (__builtin_expect(!!(((v65 != 0) | (v63 == 0)) != 1), 1)) {
                *(uint32_u *)v61 = 0;
                *(uint64_u *)v59 = 0;
                v66 = (void *)sub_144d9c140(4, ((uint64_t)v63 << 2) + ((uint64_t)v63 << 3));
                *(ptr_u *)v59 = v66;
                if (v66 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v61 = v63;
                v67 = *(uint32_u *)v62;
                memcpy(v66, *(uint64_u *)(v53 + 48), (v67 << 2) + (v67 << 3));
                v68 = *(uint64_u *)v59;
                *(uint64_u *)v64 = 0;
                *(uint64_u *)v61 = *(uint64_u *)v64;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
            } else {
                *(uint32_u *)v61 = v65;
                *(uint32_u *)v58 = v63;
                *(uint32_u *)v62 = 0;
            }
            *(uint64_u *)v59 = 0;
            v69 = v53 + 48;
            *(uint64_u *)v69 = 0;
            *(uint64_u *)v59 = *(uint64_u *)v69;
            *(uint32_u *)v64 = 0;
            v70 = v57 + 56;
            *(uint64_u *)v70 = 16;
            v71 = v53 + 56;
            v72 = *(uint64_u *)v71;
            if ((((uint32_t)v72 > 16) | ((uint32_t)(v72 >> 32) == 0)) == 0) {
                if ((uint32_t)(v72 >> 32) >= 17) {
                    *(uint32_u *)v70 = (uint32_t)(v72 >> 32);
                }
                memcpy(v57 + 64, v53 + 64, (uint64_t)(uint32_t)(v72 >> 32) << 2);
                v72 = *(uint64_u *)v71;
            }
            *(uint64_u *)v70 = v72;
            *(uint64_u *)v71 = 16;
        continue_b48:
            if (v52 <= a2) goto L_b59;
            v3 = v52;
        }
    }
    v52 = v3;
L_b59:
    v73 = a1 + (v52 << 7);
    *(uint32_u *)(v73 + 32) = a4->f0x20_32;
    *(v256_u *)v73 = *(v256_u *)a4;
    if (__builtin_expect(!!(v73 == a4), 1)) {
        return;
    }
    v74 = v73 + 44;
    *(uint32_u *)v74 = 0;
    v75 = v73 + 48;
    v76 = *(uint64_u *)v75;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    *(uint64_u *)v75 = 0;
    v77 = v73 + 40;
    *(uint32_u *)v77 = 0;
    v78 = a4->f0x2c_32;
    v79 = a4->f0x28_32;
    if (__builtin_expect(!!(((v79 != 0) | (v78 == 0)) != 1), 1)) {
        v80 = (void *)sub_144d9c140(4, ((uint64_t)v78 << 2) + ((uint64_t)v78 << 3));
        *(ptr_u *)v75 = v80;
        if (v80 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v77 = v78;
        v81 = a4->f0x2c_32;
        memcpy(v80, a4->f0x30_64, (v81 << 2) + (v81 << 3));
        v82 = *(uint64_u *)v75;
        *(uint64_u *)v77 = a4->f0x28_64;
        a4->f0x28_64 = 0;
        if (v82 != 0) {
            sub_144d9c130(v82);
        }
    } else {
        *(uint32_u *)v77 = v79;
        *(uint32_u *)v74 = v78;
        a4->f0x2c_32 = 0;
    }
    *(uint64_u *)v75 = a4->f0x30_64;
    *(uint64_u *)v75 = 0;
    a4->f0x30_64 = 0;
    a4->f0x28_32 = 0;
    v83 = v73 + 56;
    *(uint64_u *)v83 = 16;
    v84 = a4->f0x38_64;
    if ((((uint32_t)v84 > 16) | ((uint32_t)(v84 >> 32) == 0)) == 0) {
        if ((uint32_t)(v84 >> 32) >= 17) {
            *(uint32_u *)v83 = (uint32_t)(v84 >> 32);
        }
        memcpy(v73 + 64, (void *)a4 + 64, (uint64_t)(uint32_t)(v84 >> 32) << 2);
        v85 = a4->f0x38_64;
    } else {
        v85 = v84;
    }
    *(uint64_u *)v83 = v85;
    a4->f0x38_64 = 16;
    return;
}

void sub_1430f60a0(struct s_1430f60a0_0 *a1, struct s_1430f60a0_1 *a2, struct s_1430f60a0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = a2->f0x10_f32;
    v2 = a1->f0x10_f32;
    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v1 - v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        if (!(v2 > v1)) {
            v3 = v1;
        } else {
            sub_1430f6200(a2, a1);
            v3 = a2->f0x10_f32;
        }
    } else {
        v4 = a2->f0xc_f32;
        v5 = a1->f0xc_f32;
        if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v4 - v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            if (v4 > v5) {
                sub_1430f6200(a2, a1);
                v3 = a2->f0x10_f32;
            } else {
                v3 = v1;
            }
        } else if ((int32_t)a2->f0x20_32 < (int32_t)a1->f0x20_32) {
            sub_1430f6200(a2, a1);
            v3 = a2->f0x10_f32;
        } else {
            v3 = v1;
        }
    }
    v6 = a3->f0x10_f32;
    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v6 - v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        v7 = v6;
    } else {
        v8 = a3->f0xc_f32;
        v9 = a2->f0xc_f32;
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v8 - v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if ((int32_t)a3->f0x20_32 < (int32_t)a2->f0x20_32) goto L_b11;
            return;
        }
        v3 = v8;
        v7 = v9;
    }
    if (!(v3 > v7)) {
        return;
    }
L_b11:
    sub_1430f6200(a3, a2);
    v10 = a2->f0x10_f32;
    v11 = a1->f0x10_f32;
    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v10 - v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        if (!(v11 > v10)) {
            return;
        }
    } else {
        v12 = a2->f0xc_f32;
        v13 = a1->f0xc_f32;
        if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v12 - v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            if (!(v12 > v13)) {
                return;
            }
        } else if ((int32_t)a2->f0x20_32 >= (int32_t)a1->f0x20_32) {
            return;
        }
    }
    sub_1430f6200(a2, a1); return;
}

void sub_1430f6200(struct s_1430f6200_0 *a1, struct s_1430f6200_1 *a2)
{
    uint32_t v1, v2, v6, v7, v9, v10, v12, v13;
    void *v3, *v8, *v14, *v21;
    bool v4;
    uint64_t v5, v15, v16, v17, v18, v19, v20, v22;
    uint8_t v11;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint32_t local_88;
    uint8_t local_80[64];

    local_88 = a1->f0x20_32;
    *(v256_u *)local_a8 = *(v256_u *)a1;
    v1 = a1->f0x2c_32;
    v2 = a1->f0x28_32;
    if (__builtin_expect(!!(((v2 != 0) | (v1 == 0)) != 1), 0)) {
        v3 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3));
        v4 = v3 == NULL;
        if (v4) {
            __trap("bp");
        }
        v5 = a1->f0x2c_32;
        memcpy(v3, a1->f0x30_64, (v5 << 2) + (v5 << 3));
        v6 = a1->f0x28_32;
        v7 = a1->f0x2c_32;
        a1->f0x28_64 = 0;
        if (!v4) {
            sub_144d9c130(v3);
        }
    } else {
        a1->f0x2c_32 = 0;
        v7 = v1;
        v6 = v2;
    }
    v8 = (void *)a1->f0x30_64;
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    v9 = a1->f0x3c_32;
    v10 = a1->f0x38_32;
    v11 = (v10 > 16) | (v9 == 0);
    if (__builtin_expect(!!(v11 == 0), 1)) {
        memcpy(local_80, (void *)a1 + 64, (uint64_t)v9 << 2);
    }
    a1->f0x38_64 = 16;
    *(v256_u *)a1 = *(v256_u *)a2;
    a1->f0x20_32 = a2->f0x20_32;
    if ((void *)a2 != a1) {
        *(uint128_u *)&a1->f0x28_32 = 0;
        v12 = a2->f0x2c_32;
        v13 = a2->f0x28_32;
        if (__builtin_expect(!!(((v13 != 0) | (v12 == 0)) != 1), 0)) {
            local_b0 = (uint64_t)v8;
            v14 = (void *)sub_144d9c140(4, ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3));
            a1->f0x30_64 = (uint64_t)v14;
            if (v14 == NULL) {
                __trap("bp");
            }
            a1->f0x28_32 = v12;
            v15 = a2->f0x2c_32;
            memcpy(v14, a2->f0x30_64, (v15 << 2) + (v15 << 3));
            v16 = a1->f0x30_64;
            v8 = (void *)local_b0;
            a1->f0x28_64 = a2->f0x28_64;
            a2->f0x28_64 = 0;
            if (v16 != 0) {
                sub_144d9c130(v16);
                v8 = (void *)local_b0;
            }
        } else {
            a1->f0x28_32 = v13;
            a1->f0x2c_32 = v12;
            a2->f0x2c_32 = 0;
        }
        a1->f0x30_64 = 0;
        a1->f0x30_64 = a2->f0x30_64;
        a2->f0x30_64 = 0;
        a2->f0x28_32 = 0;
        a1->f0x38_64 = 16;
        v17 = a2->f0x38_64;
        if (__builtin_expect(!!((((uint32_t)v17 > 16) | ((uint32_t)(v17 >> 32) == 0)) == 0), 0)) {
            if ((uint32_t)(v17 >> 32) >= 17) {
                a1->f0x38_32 = (uint32_t)(v17 >> 32);
            }
            memcpy((void *)a1 + 64, (void *)a2 + 64, (uint64_t)(uint32_t)(v17 >> 32) << 2);
            v17 = a2->f0x38_64;
        }
        a1->f0x38_64 = v17;
        a2->f0x38_64 = 16;
    }
    a2->f0x20_32 = local_88;
    *(v256_u *)a2 = *(v256_u *)local_a8;
    a2->f0x2c_32 = 0;
    v18 = a2->f0x30_64;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        sub_144d9c130(v18);
    }
    if (__builtin_expect(!!(((v6 != 0) | (v7 == 0)) != 1), 0)) {
        v19 = v7;
        a2->f0x30_64 = 0;
        a2->f0x28_32 = 0;
        v20 = (v19 << 2) + (v19 << 3);
        v21 = (void *)sub_144d9c140(4, v20);
        a2->f0x30_64 = (uint64_t)v21;
        if (v21 == NULL) {
            __trap("bp");
        }
        a2->f0x28_32 = v7;
        memcpy(v21, v8, v20);
        v22 = a2->f0x30_64;
        a2->f0x28_32 = 0;
        a2->f0x2c_32 = v7;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    } else {
        a2->f0x28_32 = v6;
        a2->f0x2c_32 = v7;
    }
    a2->f0x30_64 = (uint64_t)v8;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        memcpy((void *)a2 + 64, local_80, (uint64_t)v9 << 2);
    }
    a2->f0x38_32 = v10;
    a2->f0x3c_32 = v9;
    return;
}

void sub_1430f6570(void *a1, int64_t a2, uint64_t a3, struct s_1430f6570_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7, v42;
    uint64_t v5, v12, v19, v20, v24, v29, v36, v37, v41, v47, v54, v55, v59, v63, v68, v69, v71, v72;
    void *v8, *v9, *v10, *v11, *v13, *v14, *v16, *v18, *v21, *v22, *v23, *v25, *v26, *v27, *v28, *v30,
        *v31, *v33, *v35, *v38, *v39, *v40, *v43, *v44, *v45, *v46, *v48, *v49, *v51, *v53, *v56, *v57,
        *v58, *v60, *v61, *v62, *v64, *v67, *v70;
    uint32_t v15, v17, v32, v34, v50, v52, v65, v66;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = *(float_u *)(a1 + (v7 << 7) + 16) > *(float_u *)(a1 + (v6 << 7) + 16) ? v7 : v6;
            v8 = a1 + (v3 << 7);
            v9 = a1 + (v4 << 7);
            *(uint32_u *)(v9 + 32) = *(uint32_u *)(v8 + 32);
            *(v256_u *)v9 = *(v256_u *)v8;
            if (v3 == v4) goto continue_b8;
            v10 = v9 + 44;
            *(uint32_u *)v10 = 0;
            v11 = v9 + 48;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                local_50 = (uint64_t)a1;
                local_58 = a3;
                sub_144d9c130(v12);
            }
            v13 = v9 + 40;
            *(uint32_u *)v13 = 0;
            v14 = v8 + 44;
            v15 = *(uint32_u *)v14;
            v16 = v8 + 40;
            v17 = *(uint32_u *)v16;
            if (((v17 != 0) | (v15 == 0)) != 1) {
                local_50 = (uint64_t)a1;
                local_48 = a2;
                *(uint64_u *)v11 = 0;
                local_58 = a3;
                *(uint32_u *)v13 = 0;
                v18 = (void *)sub_144d9c140(4, ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3));
                *(ptr_u *)v11 = v18;
                if (v18 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v13 = v15;
                v19 = *(uint32_u *)v14;
                memcpy(v18, *(uint64_u *)(v8 + 48), (v19 << 2) + (v19 << 3));
                v20 = *(uint64_u *)v11;
                *(uint64_u *)v16 = 0;
                *(uint64_u *)v13 = *(uint64_u *)v16;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            } else {
                *(uint32_u *)v13 = v17;
                *(uint32_u *)v10 = v15;
                *(uint32_u *)v14 = 0;
            }
            *(uint64_u *)v11 = 0;
            v21 = v8 + 48;
            *(uint64_u *)v21 = 0;
            *(uint64_u *)v11 = *(uint64_u *)v21;
            *(uint32_u *)v16 = 0;
            v22 = v9 + 56;
            *(uint64_u *)v22 = 16;
            v23 = v8 + 56;
            v24 = *(uint64_u *)v23;
            if ((((uint32_t)v24 > 16) | ((uint32_t)(v24 >> 32) == 0)) == 0) {
                local_58 = a3;
                local_48 = a2;
                if ((uint32_t)(v24 >> 32) >= 17) {
                    *(uint32_u *)v22 = (uint32_t)(v24 >> 32);
                }
                memcpy(v9 + 64, v8 + 64, (uint64_t)(uint32_t)(v24 >> 32) << 2);
                v24 = *(uint64_u *)v23;
            }
            *(uint64_u *)v22 = v24;
            *(uint64_u *)v23 = 16;
        continue_b8:
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v25 = a1 + (v1 << 7);
        v26 = a1 + (v2 << 7);
        *(uint32_u *)(v26 + 32) = *(uint32_u *)(v25 + 32);
        *(v256_u *)v26 = *(v256_u *)v25;
        if (v1 != v2) {
            v27 = v26 + 44;
            *(uint32_u *)v27 = 0;
            v28 = v26 + 48;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            v30 = v26 + 40;
            *(uint32_u *)v30 = 0;
            v31 = v25 + 44;
            v32 = *(uint32_u *)v31;
            v33 = v25 + 40;
            v34 = *(uint32_u *)v33;
            if (((v34 != 0) | (v32 == 0)) != 1) {
                *(uint64_u *)v28 = 0;
                *(uint32_u *)v30 = 0;
                v35 = (void *)sub_144d9c140(4, ((uint64_t)v32 << 2) + ((uint64_t)v32 << 3));
                *(ptr_u *)v28 = v35;
                if (v35 == NULL) {
                    __trap("bp");
                }
                v36 = *(uint32_u *)v31;
                *(uint32_u *)v30 = v32;
                memcpy(v35, *(uint64_u *)(v25 + 48), (v36 << 2) + (v36 << 3));
                v37 = *(uint64_u *)v28;
                *(uint64_u *)v30 = *(uint64_u *)v33;
                *(uint64_u *)v33 = 0;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
            } else {
                *(uint32_u *)v30 = v34;
                *(uint32_u *)v27 = v32;
                *(uint32_u *)v31 = 0;
            }
            *(uint64_u *)v28 = 0;
            v38 = v25 + 48;
            *(uint64_u *)v38 = 0;
            *(uint64_u *)v28 = *(uint64_u *)v38;
            *(uint32_u *)v33 = 0;
            v39 = v26 + 56;
            *(uint64_u *)v39 = 16;
            v40 = v25 + 56;
            v41 = *(uint64_u *)v40;
            if ((((uint32_t)v41 > 16) | ((uint32_t)(v41 >> 32) == 0)) == 0) {
                if ((uint32_t)(v41 >> 32) >= 17) {
                    *(uint32_u *)v39 = (uint32_t)(v41 >> 32);
                }
                memcpy(v26 + 64, v25 + 64, (uint64_t)(uint32_t)(v41 >> 32) << 2);
                v41 = *(uint64_u *)v40;
            }
            *(uint64_u *)v39 = v41;
            *(uint64_u *)v40 = 16;
        }
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v42 = (v3 - 1) >> 1;
            v43 = a1 + (v42 << 7);
            if (!(a4->f0x10_f32 > *(float_u *)(v43 + 16))) break;
            v44 = a1 + (v3 << 7);
            *(uint32_u *)(v44 + 32) = *(uint32_u *)(v43 + 32);
            *(v256_u *)v44 = *(v256_u *)v43;
            if (v42 == v3) goto continue_b36;
            v45 = v44 + 44;
            *(uint32_u *)v45 = 0;
            v46 = v44 + 48;
            v47 = *(uint64_u *)v46;
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
            v48 = v44 + 40;
            *(uint32_u *)v48 = 0;
            v49 = v43 + 44;
            v50 = *(uint32_u *)v49;
            v51 = v43 + 40;
            v52 = *(uint32_u *)v51;
            if (((v52 != 0) | (v50 == 0)) != 1) {
                *(uint32_u *)v48 = 0;
                *(uint64_u *)v46 = 0;
                v53 = (void *)sub_144d9c140(4, ((uint64_t)v50 << 2) + ((uint64_t)v50 << 3));
                *(ptr_u *)v46 = v53;
                if (v53 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v48 = v50;
                v54 = *(uint32_u *)v49;
                memcpy(v53, *(uint64_u *)(v43 + 48), (v54 << 2) + (v54 << 3));
                v55 = *(uint64_u *)v46;
                *(uint64_u *)v51 = 0;
                *(uint64_u *)v48 = *(uint64_u *)v51;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
            } else {
                *(uint32_u *)v48 = v52;
                *(uint32_u *)v45 = v50;
                *(uint32_u *)v49 = 0;
            }
            *(uint64_u *)v46 = 0;
            v56 = v43 + 48;
            *(uint64_u *)v56 = 0;
            *(uint64_u *)v46 = *(uint64_u *)v56;
            *(uint32_u *)v51 = 0;
            v57 = v44 + 56;
            *(uint64_u *)v57 = 16;
            v58 = v43 + 56;
            v59 = *(uint64_u *)v58;
            if ((((uint32_t)v59 > 16) | ((uint32_t)(v59 >> 32) == 0)) == 0) {
                if ((uint32_t)(v59 >> 32) >= 17) {
                    *(uint32_u *)v57 = (uint32_t)(v59 >> 32);
                }
                memcpy(v44 + 64, v43 + 64, (uint64_t)(uint32_t)(v59 >> 32) << 2);
                v59 = *(uint64_u *)v58;
            }
            *(uint64_u *)v57 = v59;
            *(uint64_u *)v58 = 16;
        continue_b36:
            if (v42 <= a2) goto L_b47;
            v3 = v42;
        }
    }
    v42 = v3;
L_b47:
    v60 = a1 + (v42 << 7);
    *(uint32_u *)(v60 + 32) = a4->f0x20_32;
    *(v256_u *)v60 = *(v256_u *)a4;
    if (v60 == a4) {
        return;
    }
    v61 = v60 + 44;
    *(uint32_u *)v61 = 0;
    v62 = v60 + 48;
    v63 = *(uint64_u *)v62;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    *(uint64_u *)v62 = 0;
    v64 = v60 + 40;
    *(uint32_u *)v64 = 0;
    v65 = a4->f0x2c_32;
    v66 = a4->f0x28_32;
    if (__builtin_expect(!!(((v66 != 0) | (v65 == 0)) != 1), 1)) {
        v67 = (void *)sub_144d9c140(4, ((uint64_t)v65 << 2) + ((uint64_t)v65 << 3));
        *(ptr_u *)v62 = v67;
        if (__builtin_expect(!!(v67 == NULL), 0)) {
            __trap("bp");
        }
        *(uint32_u *)v64 = v65;
        v68 = a4->f0x2c_32;
        memcpy(v67, a4->f0x30_64, (v68 << 2) + (v68 << 3));
        v69 = *(uint64_u *)v62;
        *(uint64_u *)v64 = a4->f0x28_64;
        a4->f0x28_64 = 0;
        if (v69 != 0) {
            sub_144d9c130(v69);
        }
    } else {
        *(uint32_u *)v64 = v66;
        *(uint32_u *)v61 = v65;
        a4->f0x2c_32 = 0;
    }
    *(uint64_u *)v62 = a4->f0x30_64;
    *(uint64_u *)v62 = 0;
    a4->f0x30_64 = 0;
    a4->f0x28_32 = 0;
    v70 = v60 + 56;
    *(uint64_u *)v70 = 16;
    v71 = a4->f0x38_64;
    if ((((uint32_t)v71 > 16) | ((uint32_t)(v71 >> 32) == 0)) == 0) {
        if ((uint32_t)(v71 >> 32) >= 17) {
            *(uint32_u *)v70 = (uint32_t)(v71 >> 32);
        }
        memcpy(v60 + 64, (void *)a4 + 64, (uint64_t)(uint32_t)(v71 >> 32) << 2);
        v72 = a4->f0x38_64;
    } else {
        v72 = v71;
    }
    *(uint64_u *)v70 = v72;
    a4->f0x38_64 = 16;
    return;
}

void sub_1430f6d80(struct s_1430f6d80_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6, v9;
    struct s_1430f6d80_32 *v4;
    void *v7;
    struct s_1430f6d80_33 *v8;

    if (a1->f0x113_8 != 1) {
        return;
    }
    if (a1->f0x114_8 != 0) {
        return;
    }
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        if (v4->f0x5c_8 == 0) goto continue_b18;
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)(v4->f0x8_64 + v5);
            if ((*(uint8_t *)(v7 + 24) & 0xfe) != 2) goto continue_b16;
            v8 = (struct s_1430f6d80_33 *)sub_144eae890(*(uint32_u *)(v7 + 4));
            if (v8 == NULL) {
                v9 = sub_14094ffe0(*(uint32_u *)v7);
                if (v9 == 0) goto continue_b16;
                if ((uint32_t)sub_145024890(*(uint32_u *)&g_14a1ee92c, *(uint64_u *)&g_14a1ee930, *(uint32_u *)v9) == -1) goto continue_b16;
            } else {
                if ((v8->f0xe8_32 & 0x380000) == 0x180000) goto continue_b16;
                if (*(uint8_t *)(sub_144f855e0(v8->f0x9c_32) + 480) != 12) goto continue_b16;
                if ((uint32_t)sub_145024890(*(uint32_u *)&g_14a1ee92c, *(uint64_u *)&g_14a1ee930, *(uint32_u *)(v8->f0x20_64 + 92)) == -1) goto continue_b16;
                if ((uint8_t)sub_1430f6ed0(v8) != 0) goto continue_b16;
                sub_1409ea7e0(v8, 0);
            }
            sub_14025f410(v7, 0);
        continue_b16:
            v6 = v6 + 1;
            v5 = v5 + 28;
        } while (v6 < v4->f0x5c_8);
        v3 = a1->f0x8_16;
    continue_b18:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

uint64_t sub_1430f6ed0(struct s_1430f6ed0_0 *a1)
{
    uint64_t v1, v4;
    struct s_1430f6ed0_33 *v2;
    uint128_t v3, v5, v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_145024890(*(uint32_u *)&g_14a1ee92c, *(uint64_u *)&g_14a1ee930, *(uint32_u *)(a1->f0x20_64 + 92));
    if ((uint32_t)v1 == -1) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_1430f6ed0_33 *)sub_144f855e0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = *(uint128_t *)((void *)a1 + 112);
        v4 = (v2->f0x14_8 & 2) == 0;
        local_78 = v3;
        sub_144dc3790(&local_78, &local_48);
        local_88 = v3;
        sub_144dc3790(&local_88, &local_68);
        local_98 = local_68;
        sub_144f1b410(&local_58, &local_98);
        v5 = v_fsub32x4(local_48, local_58);
        v6 = v_fmul32x4(v5, v5);
        if (*(float_u *)(g_14616b868 + (v4 << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return 0x14616b801;
        }
    }
    v1 = sub_1456de4b0(a1);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_1430f6fc0(void *a1, uint16_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!((int32_t)v2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > v2), 1)) {
            v3 = *(ptr_u *)(a1 + ((uint64_t)v2 << 3));
            VCALL(v3, 2)(v3, a3, a4, v1, 0, 0);
            return;
        }
    }
    *(uint32_u *)a3 = 0xffffffff;
    return;
}

int32_t sub_1430f7010(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2, v3;
    struct s_1430f7010_32 *v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a2 - 1;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a1 + (v3 << 3));
            v1 = sub_1430f7060(v4->f0x8_64, v4->f0x10_16, a3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (!(v2 != v3)) {
                break;
            } else {
                v3 = v3 + 1;
            }
        }
    }
    return v1;
}

int32_t sub_1430f7060(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    int32_t v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = v1 * 9 + v1 * 18 + v1;
    v3 = 0;
    v4 = 0;
    do {
        if (sub_144eae890(*(uint32_u *)(a1 + v3 + 4)) != a3) goto continue_b4;
        if (v4 > 0) {
            return 1;
        }
        v4 = 1;
    continue_b4:
        v3 = v3 + 28;
    } while (v2 != v3);
    return 0;
}

void sub_1430f70c0(struct s_1430f70c0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        do {
            sub_1417e2bb0(*(uint64_u *)(a1->f0x0_64 + (v1 << 3)), (uint8_t)a2);
            v1 = v1 + 1;
        } while (v1 < a1->f0x8_16);
    }
    return;
}

uint64_t sub_1430f7100(struct s_1430f7100_0 *a1, struct s_1412c4880_1 *a2)
{
    uint64_t v1, v3, v7;
    uint16_t v2;
    uint32_t v4, v5;
    struct s_1412c3120_0 *v6;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0x8_16;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    if (v2 == 0) {
        return 0;
    }
    v4 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
    v5 = v2;
    do {
        v6 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v4 << 3));
        if (v6 != NULL) {
            v7 = sub_1412c3120(v6, 0, 1, a2);
            if (v7 != 0) {
                return v7;
            }
        }
        v4 = (int32_t)(v4 + 1) % v2;
        v5 = v5 - 1;
    } while (v5 != 0);
    return 0;
}

void sub_1430f71a0(void)
{
    sub_140cf2580(&g_147f0ae20);
    sub_140cf2580(&g_147f0ae90);
    sub_140cf2580(&g_147f0af00);
    sub_140cf2580(&g_147f0af70);
    sub_140cf2580(&g_147f0afe0);
    sub_140cf2580(&g_147f0b050);
    sub_140cf2580(&g_147f0b0c0);
    sub_140cf2580(&g_147f0b130);
    sub_140cf2580(&g_147f0b1a0);
    sub_140cf2580(&g_147f0b210);
    sub_140cf2580(&g_147f0b280);
    sub_140cf2580(&g_147f0b2f0);
    sub_140cf2580(&g_147f0b360);
    sub_140cf2580(&g_147f0b3d0);
    sub_140cf2580(&g_147f0b440);
    sub_140cf2580(&g_147f0b4b0); return;
}

int8_t sub_1430f7270(void)
{
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0ae28, *(uint8_t *)&g_147f0ae2c) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0ae98, *(uint8_t *)&g_147f0ae9c) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0af08, *(uint8_t *)&g_147f0af0c) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0af78, *(uint8_t *)&g_147f0af7c) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0afe8, *(uint8_t *)&g_147f0afec) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b058, *(uint8_t *)&g_147f0b05c) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b0c8, *(uint8_t *)&g_147f0b0cc) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b138, *(uint8_t *)&g_147f0b13c) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b1a8, *(uint8_t *)&g_147f0b1ac) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b218, *(uint8_t *)&g_147f0b21c) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b288, *(uint8_t *)&g_147f0b28c) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b2f8, *(uint8_t *)&g_147f0b2fc) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b368, *(uint8_t *)&g_147f0b36c) == 0) {
        if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b3d8, *(uint8_t *)&g_147f0b3dc) == 0) {
            if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b448, *(uint8_t *)&g_147f0b44c) == 0) {
                return sub_14116e0b0(*(uint32_u *)&g_147f0b4b8, *(uint8_t *)&g_147f0b4bc);
            }
        }
    }
    return 1;
}

void sub_1430f73f0(uint32_t a1)
{
    uint32_t v1, v2, v6, v10, v14;
    uint64_t v3, v5, v7, v9, v12, v16, v17;
    struct s_144e510e0_0 *v4;
    struct s_1430f73f0_32 *v8;
    struct s_144e510e0_0 *v11;
    struct s_1430f73f0_33 *v13;
    void *v15, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33;

    if (__builtin_expect(!!(a1 != 32), 1)) {
        return;
    }
    if (*(uint32_u *)&g_14a951d58 == -1) {
        sub_1430f7720();
    }
    sub_145bb0f30(&g_147f0b670, 12, 6);
    if (*(uint32_u *)&g_14a952330 * 1392 <= 0x18fff) {
        sub_141ff7f30(1024);
    }
    v1 = *(uint32_u *)&g_146ab428c;
    v2 = *(uint32_u *)&g_14a951d64;
    if (v2 >= v1) {
        if (v2 > v1) {
            v3 = (uint64_t)v1 << 7;
            v4 = (struct s_144e510e0_0 *)(v3 + *(uint64_u *)&g_14a951d68 + 72);
            v5 = ((uint64_t)v2 << 7) - v3;
            do {
                sub_144e510e0(v4);
                v4 = (void *)v4 + 128;
                v5 = v5 - 128;
            } while (v5 != 0);
        }
    } else {
        if (__builtin_expect(!!(*(uint32_u *)&g_14a951d60 < v1), 0)) {
            sub_145d2ce10(v1);
            v6 = *(uint32_u *)&g_14a951d64;
        } else {
            v6 = v2;
        }
        if (v6 != v1) {
            v7 = (uint64_t)v6 << 7;
            v8 = (struct s_1430f73f0_32 *)(*(uint64_u *)&g_14a951d68 + v7);
            v9 = ((uint64_t)v1 << 7) - v7;
            do {
                if (v8 != NULL) {
                    *(v256_u *)((void *)v8 + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v8 + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v8 = v256(0, 0, 0, 0);
                    v8->f0x60_64 = 0x1ffffffff;
                    v8->f0x68_32 = 0;
                    v8->f0x6c_8 = 0;
                    v8->f0x70_32 = 0;
                    v8->f0x74_8 = 0;
                }
                v8 = (void *)v8 + 128;
                v9 = v9 - 128;
            } while (v9 != 0);
        }
    }
    *(uint32_u *)&g_14a951d64 = v1;
    v10 = *(uint32_u *)&g_14a951d94;
    if (v10 > 9) {
        if (v10 != 10) {
            v11 = (struct s_144e510e0_0 *)&g_14a9522e8;
            v12 = ((uint64_t)v10 << 7) - 1280;
            do {
                sub_144e510e0(v11);
                v11 = (void *)v11 + 128;
                v12 = v12 - 128;
            } while (v12 != 0);
        }
    } else {
        v13 = (void *)&g_14a951da0 + ((uint64_t)v10 << 7);
        do {
            *(v256_u *)((void *)v13 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            v13->f0x60_64 = 0x1ffffffff;
            v13->f0x68_32 = 0;
            v13->f0x6c_8 = 0;
            v13->f0x70_32 = 0;
            v13->f0x74_8 = 0;
            v13 = (void *)v13 + 128;
        } while ((void *)v13 != &g_14a9522a0);
    }
    *(uint32_u *)&g_14a951d94 = 10;
    v14 = *(uint32_u *)&g_14a9522b0;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_14a9522b8;
        v16 = ((uint64_t)v14 << 4) + ((uint64_t)v14 << 6);
        v17 = 0;
        do {
            v18 = v15 + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v18 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v18 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v18 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v18 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v18 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v18 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v18 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v18 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v18 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v18 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v18 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v18 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v18 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v18 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v18 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v17 = v17 + 80;
        } while (v16 != v17);
    }
    *(uint32_u *)&g_14a9522b4 = 0;
    *(uint8_t *)&g_147f0bfc5 = 1;
    *(uint32_u *)&g_147f0d2c0 = 1;
    *(uint8_t *)&g_147f0bfcc = 0;
    sub_14049fdc0(&g_147f0d2e0, 0x79fbb0c5);
    sub_14049fdc0(&g_147f0d2e0, 0xc703db5f);
    sub_14049fdc0(&g_147f0d2e0, 0x220720c0);
    sub_1432ebdc0(&g_147f0d2e0, &g_148fe68b0);
    *(uint16_u *)&g_147f0bfd0 = 257;
    *(uint8_t *)&g_147f0bfd2 = 1;
    return;
}

void sub_1430f7720(void)
{
    struct s_1430f7720_32 *v1;
    uint32_t v2, v4, v11, v17, v19, v23, v25, v26, v29, v30, v31, v32, v33;
    uint64_t v3, v7, v12, v13, v15, v18, v20, v22, v34, v35, v36;
    struct s_1430f7720_33 *v5;
    void *v6, *v10, *v14, *v16, *v27, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52;
    uint16_t v8, v9;
    struct s_1430f7720_34 *v21;
    uint128_t v24, v28;
    uint8_t local_f8[16];
    uint8_t local_e8[128];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff000001a1;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 417) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b2d2c0(v5);
    }
    v8 = *(uint16_u *)&g_14a951d20;
    *(uint128_t *)local_f8 = 0;
    if (*(uint32_u *)&g_14a951d2c >= v8) {
        v9 = v8;
    } else if (*(uint32_u *)&g_14a951d28 >= v8) {
        v9 = v8;
    } else {
        v10 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v11 = *(uint32_u *)&g_14a951d2c;
        if (v11 != 0) {
            memcpy(v10, *(uint64_u *)&g_14a951d30, (uint64_t)v11 << 2);
        }
        v12 = *(uint64_u *)&g_14a951d30;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(ptr_u *)&g_14a951d30 = v10;
        *(uint32_u *)&g_14a951d28 = v8;
        v9 = *(uint16_u *)&g_14a951d20;
    }
    *(uint32_u *)&g_14a951d2c = v8;
    if (v9 == 0) {
        v13 = 0;
        v14 = NULL;
    } else {
        v15 = 0;
        do {
            v16 = *(ptr_u *)(*(uint64_u *)&g_14a951d18 + (v15 << 3));
            sub_1406d2c10(local_f8, local_e8, v16);
            if (*(uint8_t *)&local_e8[16] == 1) {
                v17 = *(uint32_u *)&local_e8[12];
                v18 = (uint64_t)(v17 >> 4) * 144 + *(uint64_u *)local_e8 + ((uint64_t)(v17 & 0xf) << 3);
                *(uint32_u *)(v18 + 16) = *(uint32_u *)v16;
                *(uint32_u *)(v18 + 20) = v15;
            }
            v15 = v15 + 1;
        } while (v15 < *(uint16_u *)&g_14a951d20);
        v14 = *(ptr_u *)&local_f8[8];
        v13 = *(uint32_u *)local_f8;
    }
    if (*(uint16_u *)&g_14a951d10 != 0) {
        v19 = v13 - 1;
        v20 = 0;
        do {
            v21 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + (v20 << 3));
            if ((uint32_t)v13 == 0) {
                v22 = *(uint64_u *)&g_14a951d30;
            } else {
                v23 = v21->f0xb4_32;
                v24 = (uint8_t)v23 & 0x7f;
                v25 = v23 >> 7;
                for (;;) {
                    v26 = v25 & v19;
                    v27 = v14 + (uint64_t)v26 * 144;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v29 != 0) {
                        v30 = (uint16_t)v29;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint32_u *)(v27 + ((uint64_t)v31 << 3) + 16) != v23) goto continue_1430f7944;
                            v32 = (v26 << 4) | v31;
                            if (v32 == -1) {
                                v22 = *(uint64_u *)&g_14a951d30;
                                goto continue_b33;
                            }
                            v22 = ((uint64_t)*(uint32_u *)(v14 + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 20) << 2) + *(uint64_u *)&g_14a951d30;
                            goto continue_b33;
                        continue_1430f7944:
                            v33 = (v30 - 1) & v30;
                            v30 = v33;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                    v25 = v26 + 1;
                }
                v22 = *(uint64_u *)&g_14a951d30;
            }
        continue_b33:
            v21->f0xd0_64 = v22;
            sub_1412140a0(v21, (uint32_t)v20 | 0xffff0000);
            v20 = v20 + 1;
        } while (v20 < *(uint16_u *)&g_14a951d10);
    }
    *(uint32_u *)&g_14a951d58 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)v13 == 0) {
        if (v14 == NULL) {
            return;
        }
        sub_144d9c130(v14); return;
    }
    v34 = (uint32_t)v13;
    v35 = (v34 << 4) + (v34 << 7);
    v36 = 0;
    do {
        v37 = v14 + v36;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = v37 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = v37 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = v37 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = v37 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = v37 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = v37 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = v37 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v37 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v37 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v37 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v37 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v37 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v37 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v37 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v37 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v36 = v36 + 144;
    } while (v35 != v36);
    if (v14 == NULL) {
        return;
    }
    sub_144d9c130(v14); return;
}

void sub_1430f7ad0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_1430f7c30();
        sub_1430f7cb0();
        sub_142e1c400(&g_147f0b670); return;
    }
    if (__builtin_expect(!!(a1 != 1), 0)) {
        return;
    }
    sub_1430f7b10(); return;
}

void sub_1430f7b10(void)
{
    uint16_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v8, v9, v10, v11, v12;
    struct s_140c93460_0 *v5;

    sub_1430f7cb0();
    v1 = *(uint16_u *)&g_14a951d10;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a951d08;
        v3 = (uint64_t)v1 + 1;
        do {
            v4 = v3 << 3;
            sub_1411208f0(*(uint64_u *)(v2 + v4 - 16));
            v2 = *(ptr_u *)&g_14a951d08;
            v5 = *(ptr_u *)(v2 + v4 - 16);
            if (v5 != NULL) {
                sub_140c93460(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
                v2 = *(ptr_u *)&g_14a951d08;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
    }
    v6 = *(uint16_u *)&g_14a951d20;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14a951d18;
        v8 = (uint64_t)v6 + 1;
        do {
            v9 = *(uint64_u *)(v7 + (v8 << 3) - 16);
            if (v9 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
                v7 = *(ptr_u *)&g_14a951d18;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    }
    v10 = *(uint64_u *)&g_14a951d08;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&g_14a951d08 = 0;
    *(uint32_u *)&g_14a951d10 = 0;
    v11 = *(uint64_u *)&g_14a951d18;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint64_u *)&g_14a951d18 = 0;
    *(uint32_u *)&g_14a951d20 = 0;
    *(uint32_u *)&g_14a951d2c = 0;
    v12 = *(uint64_u *)&g_14a951d30;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&g_14a951d30 = 0;
    *(uint32_u *)&g_14a951d28 = 0;
    return;
}

void sub_1430f7c30(void)
{
    struct s_140c69450_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_10;

    v1 = *(ptr_u *)&g_14a210cb0;
    v2 = sub_144f4b590(v1, *(uint32_u *)&g_147f0ae14);
    local_10 = v2;
    if (v2 != 0) {
        sub_140c69310(v1, &local_10);
    }
    if ((uint8_t)sub_1430f7270() == 0) {
        return;
    }
    sub_1430f71a0();
    if (*(uint32_u *)&g_148ef7c20 != 0) {
        v3 = atomic_add32((uint64_t)&g_148ef7c20, 0x80000000);
        if (v3 != 0) {
            sub_1401784d0(*(uint64_u *)&g_148ef7c28);
        }
        *(uint32_u *)&g_148ef7c20 = 0;
    }
    return;
}

void sub_1430f7cb0(void)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v20, v21, v40, v41, v60, v61, v80,
        v81, v100, v101, v120, v121, v140, v141;
    void *v4, *v11, *v12, *v13, *v19, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v36, *v37, *v39, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51,
        *v52, *v53, *v54, *v55, *v56, *v57, *v59, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70,
        *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v79, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89,
        *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v99, *v102, *v103, *v104, *v105, *v106, *v107,
        *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v119, *v122, *v123, *v124,
        *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v139,
        *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155,
        *v156, *v157;
    uint32_t v18, v38, v58, v78, v98, v118, v138;

    if (*(uint32_u *)&g_14a951d94 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 7;
            *(uint64_u *)(g_14a951de0 + v2) = 0;
            *(uint8_t *)(g_14a951e14 + v2) = 0;
            sub_144e71130(*(uint32_u *)(g_14a951e00 + v2));
            *(uint16_u *)(g_14a951e06 + v2) = 0;
            *(uint32_u *)(g_14a951e08 + v2) = 0;
            v3 = v2 + (uint64_t)g_14a951de8;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b6;
            v5 = v2 + (uint64_t)g_14a951e04;
            memset(v4, 0, (uint32_t)*(uint16_u *)v5 << 6);
            if (*(uint16_u *)v5 == 0) goto continue_b6;
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = *(uint64_u *)v3 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < *(uint16_u *)v5);
        continue_b6:
            *(uint32_u *)(g_14a951e10 + v2) = 0;
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_14a951d94);
    }
    if (*(uint32_u *)&g_14a951d64 != 0) {
        v9 = 0;
        do {
            v10 = *(uint64_u *)&g_14a951d68 + (v9 << 7);
            *(uint64_u *)(v10 + 64) = 0;
            *(uint8_t *)(v10 + 116) = 0;
            sub_144e71130(*(uint32_u *)(v10 + 96));
            *(uint16_u *)(v10 + 102) = 0;
            *(uint32_u *)(v10 + 104) = 0;
            v11 = (void *)(v10 + 72);
            v12 = *(ptr_u *)v11;
            if (v12 == NULL) goto continue_b13;
            v13 = (void *)(v10 + 100);
            memset(v12, 0, (uint32_t)*(uint16_u *)v13 << 6);
            if (*(uint16_u *)v13 == 0) goto continue_b13;
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = *(uint64_u *)v11 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < *(uint16_u *)v13);
        continue_b13:
            *(uint32_u *)(v10 + 112) = 0;
            v9 = v9 + 1;
        } while (v9 < *(uint32_u *)&g_14a951d64);
    }
    if (*(uint16_u *)&g_14a951d10 != 0) {
        v17 = 0;
        do {
            sub_1430f4410(*(uint64_u *)(*(uint64_u *)&g_14a951d08 + (v17 << 3)));
            v17 = v17 + 1;
        } while (v17 < *(uint16_u *)&g_14a951d10);
    }
    v18 = *(uint32_u *)&g_14a9522b0;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_14a9522b8;
        v20 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6);
        v21 = 0;
        do {
            v22 = v19 + v21;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v22 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v22 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v22 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v22 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v22 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v22 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v22 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v22 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v22 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v22 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v22 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v22 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v22 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v22 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v22 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v21 = v21 + 80;
        } while (v20 != v21);
    }
    *(uint32_u *)&g_14a9522b4 = 0;
    *(uint32_u *)&g_14a951cfc = 0;
    *(uint32_u *)&g_14a951cdc = 0;
    *(uint32_u *)&g_14a951ccc = 0;
    *(uint32_u *)&g_14a951cbc = 0;
    *(uint32_u *)&g_14a951cec = 0;
    v38 = *(uint32_u *)&g_14a951d70;
    if (v38 != 0) {
        v39 = *(ptr_u *)&g_14a951d78;
        v40 = ((uint64_t)v38 << 4) + ((uint64_t)v38 << 6);
        v41 = 0;
        do {
            v42 = v39 + v41;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v42 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v42 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v42 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v42 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v42 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v42 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v42 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v42 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v42 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v42 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v42 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v42 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v42 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v42 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v42 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v41 = v41 + 80;
        } while (v40 != v41);
    }
    *(uint32_u *)&g_14a951d74 = 0;
    v58 = *(uint32_u *)&g_14a9522a0;
    if (v58 != 0) {
        v59 = *(ptr_u *)&g_14a9522a8;
        v60 = (uint64_t)v58 * 272;
        v61 = 0;
        do {
            v62 = v59 + v61;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v62 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v62 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v62 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v62 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v62 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v62 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v62 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v62 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v62 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v62 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v62 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v62 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v62 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v62 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v62 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v61 = v61 + 272;
        } while (v60 != v61);
    }
    *(uint32_u *)&g_14a9522a4 = 0;
    v78 = *(uint32_u *)&g_14a952310;
    if (v78 != 0) {
        v79 = *(ptr_u *)&g_14a952318;
        v80 = (uint64_t)v78 * 272;
        v81 = 0;
        do {
            v82 = v79 + v81;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v82 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v82 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v82 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v82 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v82 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v82 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v82 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v82 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v82 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v82 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v82 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v82 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = v82 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v82 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v82 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v81 = v81 + 272;
        } while (v80 != v81);
    }
    *(uint32_u *)&g_14a952314 = 0;
    v98 = *(uint32_u *)&g_14a952320;
    if (v98 != 0) {
        v99 = *(ptr_u *)&g_14a952328;
        v100 = (uint64_t)v98 * 272;
        v101 = 0;
        do {
            v102 = v99 + v101;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = v102 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v102 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v102 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v102 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v102 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v102 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = v102 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v102 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v102 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v102 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v102 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v102 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v102 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v102 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v102 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v101 = v101 + 272;
        } while (v100 != v101);
    }
    *(uint32_u *)&g_14a952324 = 0;
    v118 = *(uint32_u *)&g_14a951d80;
    if (v118 != 0) {
        v119 = *(ptr_u *)&g_14a951d88;
        v120 = (uint64_t)v118 * 272;
        v121 = 0;
        do {
            v122 = v119 + v121;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v122 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v122 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v122 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v122 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v122 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v122 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v122 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v122 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v122 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v122 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v122 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = v122 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v122 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v122 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v122 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v121 = v121 + 272;
        } while (v120 != v121);
    }
    *(uint32_u *)&g_14a951d84 = 0;
    v138 = *(uint32_u *)&g_14a952330;
    if (v138 != 0) {
        v139 = *(ptr_u *)&g_14a952338;
        v140 = (uint64_t)v138 * 1808;
        v141 = 0;
        do {
            v142 = v139 + v141;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v142 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v142 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v142 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v142 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v142 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v142 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v142 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v142 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v142 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v142 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v142 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v142 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v142 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v142 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v142 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v141 = v141 + 1808;
        } while (v140 != v141);
    }
    *(uint32_u *)&g_14a952334 = 0;
    *(uint32_u *)&g_14a951d3c = 0;
    *(uint16_u *)&g_14a951ca0 = 0;
    *(uint32_u *)&g_14a952340 = 0;
    *(uint8_t *)&g_14a952344 = 0;
    *(uint64_u *)&g_147f0ad28 = 0;
    *(uint64_u *)&g_147f0ad30 = 0;
    *(uint8_t *)&g_147f0ad3b = 0;
    *(uint8_t *)&g_147f0ad38 = 0;
    *(uint64_u *)&g_14a951c90 = 0x3f800000;
    *(uint64_u *)&g_14a951ca4 = 0xffffffff;
    *(uint32_u *)&g_14a951cac = 0;
    *(uint32_u *)&g_14a951cb4 = 0;
    return;
}

int8_t sub_1430f8620(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t v5;

    v1 = *(uint32_u *)&g_147f4ac7c;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (*(uint8_t *)&g_147f4ac85 != 0) {
            return 1;
        }
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint8_t *)(g_147f4ac8d + (v3 << 3)) == 1) break;
            v3 = v4;
        }
        v5 = v4 < v1;
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_1430f8670(void)
{
    uint64_t rbx;
    float v1, v16, v18, v20, v31, v37;
    uint128_t v2, v88, v92, v108, v112;
    uint8_t v3, v6, v8, v10, v11, v39, v40;
    uint32_t v4, v17, v22, v25, v26, v41, v42, v45, v47, v49, v56, v58, v60, v62, v64, v71, v73, v74,
        v75, v80, v82, v83, v84, v85, v86, v89, v90, v93, v94, v95, v96, v97, v98, v101, v102, v103, v105,
        v107, v109, v110, v113, v114, v115, v116, v117, v119, v120, v124, v125, v127, v129, v130, v131,
        v134, v135, v142, v143, v144, v145, v146, v148, v151, v156, v157, v160, v162, v164, v171, v175;
    struct s_1430f8670_32 *v5;
    struct s_1430f8670_33 *v7;
    struct s_1430f8670_34 *v9;
    uint32_t v12, v28, v30, v149, v155;
    int64_t v13, v48, v50, v52, v53, v54, v63, v65, v67, v68, v69, v150, v163, v165, v167, v168, v169;
    void *v14, *v23, *v29, *v33, *v36, *v72, *v81, *v87, *v91, *v106, *v111, *v121, *v128, *v138, *v153,
        *v172, *v174, *v176;
    struct s_1430f8670_35 *v15;
    uint16_t v19, v27;
    uint64_t v21, v32, v34, v35, v38, v44, v57, v76, v77, v78, v79, v99, v118, v122, v123, v132, v139,
        v140, v141, v147, v154, v159, v173;
    struct s_140470fa0_0 *v24;
    bool v43, v46, v51, v55, v59, v61, v66, v70, v104, v126, v158, v161, v166, v170;
    struct s_1430f96a0_0 *v100;
    struct s_1430f8670_36 *v133;
    struct s_1430f8670_37 *v136;
    struct s_1430f8670_38 *v137;
    struct s_1430f8670_39 *v152;
    uint8_t local_c0[40];
    uint32_t local_98;
    uint8_t local_94[28];
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = as_f32((uint32_t)sub_140513ea0());
    v2 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), 0x420c000044160000);
    v3 = *(uint8_t *)&g_14a210c78;
    v4 = (rbx & 0xffffffffffffff00) | v3;
    v5 = *(ptr_u *)&g_14ab56e38;
    *(uint64_u *)&g_14a951c98 = v_fmul32x4(v2, v2);
    *(uint8_t *)&g_14a951ca1 = v3;
    v6 = *(uint8_t *)&g_14a951ca1;
    v7 = (struct s_1430f8670_33 *)sub_144dd7540(v5->f0x9c_32);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
    } else {
        v9 = (struct s_1430f8670_34 *)v7->f0x898_64;
        if (((v9 == NULL) | ((v7->f0x10_8 & 0x20) == 0)) == 0) {
            v10 = v9->f0xfa_8;
            v8 = (v10 == 1) | ((uint8_t)((((uint64_t)v9 & 0xffffffffffffff00) | v10) - 5) < 2);
        } else {
            v8 = 0;
        }
    }
    *(uint8_t *)&g_14a951ca2 = v8;
    v11 = v4;
    if (v6 != v3) {
        if ((v3 & 1) != 0) {
            v12 = *(uint32_u *)&g_14a951ccc - 1;
            if (v12 >= 0) {
                v13 = (uint64_t)(uint32_t)v12 + 1;
                for (;;) {
                    v14 = *(ptr_u *)&g_14a951cd0;
                    v15 = *(ptr_u *)(v14 + (v13 << 3) - 8);
                    if (v15->f0xee_8 == 0) {
                        ((void (*)(FD_ANYARGS))sub_141ff9560)(v15,   &v14);
                    }
                    if (*(uint64_u *)&g_147f0ad28 != (uint64_t)v15) {
                        ((void (*)(FD_ANYARGS))sub_14152d0c0)(v15,   &v14);
                    }
                    if (v13 > 1) {
                        v13 = v13 - 1;
                    } else {
                        break;
                    }
                }
                v11 = *(uint8_t *)&g_14a951ca1;
            }
        }
    }
    if ((v11 & 1) == 0) {
        v16 = v1 + 25.0f;
        v17 = *(uint32_u *)&g_147f0d330;
        if (v6 == v3) {
            v18 = *(float_u *)&g_14a951c94;
            if (v18 == v1) goto L_1430f87a9;
        }
        *(float_u *)&g_14a951c94 = v1;
        *(uint8_t *)&g_14a951ca0 = 1;
        *(uint32_u *)&g_14a951ca4 = v17;
    L_1430f87a9:
        v19 = *(uint16_u *)&g_14a951d10;
        v20 = v16 * v16;
        v21 = v17;
        v22 = 201;
        do {
            *(uint32_u *)&g_147f0d330 = v21 + 1;
            v23 = *(ptr_u *)&g_14a951d08;
            v24 = *(ptr_u *)(v23 + ((uint64_t)(uint32_t)v21 << 3));
            local_78 = *(uint128_t *)((void *)v24 + 128);
            sub_144f1b3a0(local_68, &local_78);
            sub_140470fa0(v24, local_68, *(uint32_u *)&g_14a951c98, *(uint32_u *)&g_14a951c9c, v20, *(uint8_t *)&g_14a951ca0);
            v25 = *(uint32_u *)&g_147f0d330;
            if (v25 != v19) {
                v21 = v25;
            } else {
                *(uint32_u *)&g_147f0d330 = 0;
                v21 = 0;
            }
            if (*(uint32_u *)&g_14a951ca4 == (uint32_t)v21) {
                *(uint8_t *)&g_14a951ca0 = 0;
                *(uint32_u *)&g_14a951ca4 = 0xffffffff;
            }
            v26 = v22 - 1;
            v22 = v26;
        } while (v22 > 1);
    }
    v27 = *(uint16_u *)&g_14a951d20;
    if (v27 != 0) {
        v28 = *(uint32_u *)&g_14ab5cdd0;
        v30 = v28 / 2;
        v29 = *(ptr_u *)&g_14a951d30;
        v31 = (float)(int32_t)((-((uint32_t)v28 & 1) & 0x3c) + *(uint32_u *)&g_14ab5cdd4) * 0.008333334f;
        v32 = (int64_t)(v30 + 1) * 715827883;
        v33 = *(ptr_u *)&g_14a951d18;
        v34 = (uint32_t)((uint32_t)v30 + (uint64_t)(((uint32_t)(v32 >> 33) + (uint32_t)(v32 >> 63)) * 0xfffffff4) + 1);
        v35 = 0;
        do {
            v36 = *(ptr_u *)(v33 + (v35 << 3));
            v37 = *(float_u *)(v36 + ((uint64_t)(uint32_t)v30 << 2) + 4);
            *(float_u *)(v29 + (v35 << 2)) = f32_fma(v31, *(float_u *)(v36 + (v34 << 2) + 4) - v37, v37);
            v35 = v35 + 1;
        } while (v27 != v35);
    }
    sub_144ea2d70();
    v38 = sub_1452e7320();
    v39 = *(uint8_t *)&g_147f0ad38;
    *(uint32_u *)&g_14a951cac = v38;
    if (v39 == 0) {
        *(uint8_t *)&g_147f0bfdc = 0;
        v40 = *(uint8_t *)&g_14a952342;
        *(uint8_t *)&g_147f0ad3b = 0;
        if (v40 == 1) {
            *(uint8_t *)&g_14a952342 = 0;
            *(uint32_u *)&g_14a951ca8 = 0;
            sub_1430f9230(&g_147f4b650);
            v41 = *(uint32_u *)&g_147f4b650;
            for (;;) {
            continue_b31:
                if (__builtin_expect(!!((v41 & 0x10000ff) == 0), 1)) {
                    v42 = atomic_cas32((uint64_t)&g_147f4b650, v41, v41 | 0x1000000);
                    v43 = v41 == v42;
                    if (v41 == v42) break;
                    v41 = v43 ? (uint64_t)v41 : (uint64_t)v42;
                } else {
                    v44 = v41;
                    v45 = atomic_cas32((uint64_t)&g_147f4b650, v41, v41 + 0x10000);
                    v46 = v41 == v45;
                    if (v41 != v45) {
                        v41 = v46 ? v44 : (uint64_t)v45;
                        continue;
                    }
                    v47 = ((uint32_t)*(uint64_u *)&g_147f4b660 >> 7) & 0xffffff;
                    v48 = *(uint64_u *)&g_147f4b660;
                    v49 = v47;
                    while (v49 != 0) {
                        if (__builtin_expect(!!(v48 < 4294967296), 0)) {
                            pause();
                            v48 = *(uint64_u *)&g_147f4b660;
                        } else {
                            v50 = atomic_cas64((uint64_t)&g_147f4b660, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                            v51 = v48 == v50;
                            v52 = v51 ? v48 : v50;
                            if (v48 == v52) {
                                v41 = v44;
                                goto continue_b31;
                            }
                            v48 = v52;
                        }
                        v49 = v49 - 1;
                    }
                    v53 = *(uint64_u *)&g_147f4b660;
                    do {
                        *(uint64_u *)local_c0 = v53;
                        for (; v53 <= 4294967295; v53 = *(uint64_u *)local_c0) {
                            if (__builtin_expect(!!((uint8_t)sub_140006180(&g_147f4b660, 1, local_c0) != 0), 0)) {
                                v41 = v44;
                                goto continue_b31;
                            }
                        }
                        v54 = atomic_cas64((uint64_t)&g_147f4b660, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                        v55 = v53 == v54;
                        v53 = v55 ? v53 : v54;
                    } while (*(uint64_u *)local_c0 != (uint64_t)v53);
                    v41 = v44;
                }
            }
            v56 = *(uint32_u *)&g_14a9522f8;
            for (;;) {
            continue_b48:
                v57 = v56;
                if (__builtin_expect(!!((v56 & 0x1ff0000) == 0), 1)) {
                    v58 = atomic_cas32((uint64_t)&g_14a9522f8, v56, v56 + 1);
                    v59 = v56 == v58;
                    if (v56 == v58) break;
                    v56 = v59 ? v57 : (uint64_t)v58;
                } else {
                    v60 = atomic_cas32((uint64_t)&g_14a9522f8, v56, v56 + 256);
                    v61 = v56 == v60;
                    if (v56 != v60) {
                        v56 = v61 ? v57 : (uint64_t)v60;
                        continue;
                    }
                    v62 = ((uint32_t)*(uint64_u *)&g_14a952300 >> 7) & 0xffffff;
                    v63 = *(uint64_u *)&g_14a952300;
                    v64 = v62;
                    while (v64 != 0) {
                        if (__builtin_expect(!!(v63 < 4294967296), 0)) {
                            pause();
                            v63 = *(uint64_u *)&g_14a952300;
                        } else {
                            v65 = atomic_cas64((uint64_t)&g_14a952300, (uint64_t)v63, (uint64_t)(v63 + -4294967296));
                            v66 = v63 == v65;
                            v67 = v66 ? v63 : v65;
                            if (v63 == v67) {
                                v56 = v57;
                                goto continue_b48;
                            }
                            v63 = v67;
                        }
                        v64 = v64 - 1;
                    }
                    v68 = *(uint64_u *)&g_14a952300;
                    do {
                        *(uint64_u *)local_c0 = v68;
                        for (; v68 <= 4294967295; v68 = *(uint64_u *)local_c0) {
                            if (__builtin_expect(!!((uint8_t)sub_140006180(&g_14a952300, 1, local_c0) != 0), 0)) {
                                v56 = v57;
                                goto continue_b48;
                            }
                        }
                        v69 = atomic_cas64((uint64_t)&g_14a952300, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
                        v70 = v68 == v69;
                        v68 = v70 ? v68 : v69;
                    } while (*(uint64_u *)local_c0 != (uint64_t)v68);
                    v56 = v57;
                }
            }
            v71 = *(uint32_u *)&g_14a952330;
            v72 = *(ptr_u *)&g_14a952338;
            v73 = v71 << 4;
            if (v73 == 0) {
                v74 = 0;
            } else {
                v74 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)(v74 >> 4) * 1808 + (v74 & 0xf)))) break;
                    v75 = v74 + 1;
                    if (v73 == v75) {
                        v74 = v73;
                        break;
                    }
                    v74 = v75;
                }
            }
            v76 = (uint64_t)(v71 & 0xfffffff) * 1808;
            v77 = (uint64_t)(v74 >> 4) * 1808 + (v74 & 0xf) * 112;
            if (__builtin_expect(!!(v77 != v76), 1)) {
                v78 = v76 + 16;
                *(uint64_u *)&local_94[4] = v78;
                v79 = v77 + 16;
                do {
                    v80 = *(uint32_u *)&g_14a951d70;
                    if (__builtin_expect(!!(v80 != 0), 1)) {
                        v81 = v72 + v79;
                        v82 = *(uint16_u *)v81;
                        v83 = v80 - 1;
                        v84 = v82 * 0x85ebca6b;
                        v85 = ((v84 >> 13) ^ v84) * 0xc2b2ae35;
                        v86 = (v85 >> 16) ^ v85;
                        v87 = *(ptr_u *)&g_14a951d78;
                        v88 = (uint8_t)v86 & 0x7f;
                        v89 = v86 >> 7;
                        for (;;) {
                            v90 = v89 & v83;
                            v91 = v87 + (uint64_t)v90 * 80;
                            v92 = *(uint128_t *)v91;
                            v93 = movemask8x16(v_eq8x16(v92, v_shuffle8x16(v88, v88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v93 != 0) {
                                v94 = (uint16_t)v93;
                                do {
                                    v95 = ctz32(v94);
                                    if (*(uint32_u *)(v91 + ((uint64_t)v95 << 2) + 16) != v82) goto continue_1430f8c0c;
                                    if ((v95 | (v90 << 4)) == -1) goto break_b96;
                                    v96 = (*(uint32_u *)(v81 + 16) << 16) | *(uint16_u *)(v81 + 12);
                                    if (v96 == -49152) goto break_b96;
                                    v97 = *(uint32_u *)(v81 + 4);
                                    *(uint32_u *)local_94 = v96;
                                    local_98 = v97;
                                    sub_1455b9420(&g_147f4b670, local_c0, local_94);
                                    v98 = *(uint32_u *)&local_c0[12];
                                    v99 = (uint64_t)(v98 & 0xf) * 336 + ((uint64_t)(v98 >> 4) * 5392 + *(uint64_u *)local_c0);
                                    v100 = (struct s_1430f96a0_0 *)(v99 + 32);
                                    v101 = *(uint32_u *)v100;
                                    if (v101 == 0) {
                                        v102 = v97;
                                    } else {
                                        *(uint32_u *)&local_c0[28] = v97;
                                        *(ptr_u *)&local_94[20] = v100;
                                        v103 = v97 & 0x3fffff;
                                        v104 = v103 == 0x3fffff;
                                        v105 = v104 ? 0xffffffff : v103;
                                        *(uint8_t *)&local_c0[32] = v103 != 0x3fffff;
                                        v106 = *(ptr_u *)(v99 + 48);
                                        v107 = v101 - 1;
                                        *(ptr_u *)&local_94[12] = v106;
                                        v108 = (uint8_t)v105 & 0x7f;
                                        v109 = v105 >> 7;
                                        for (;;) {
                                            v110 = v109 & v107;
                                            v111 = v106 + (uint64_t)v110 * 144;
                                            v112 = *(uint128_t *)v111;
                                            v113 = movemask8x16(v_eq8x16(v112, v_shuffle8x16(v108, v108, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v113 != 0) {
                                                v114 = (uint16_t)v113;
                                                do {
                                                    v115 = ctz32(v114);
                                                    v116 = *(uint32_u *)(v111 + ((uint64_t)v115 << 3) + 16) & 0x3fffff;
                                                    if ((uint8_t)(v116 != 0x3fffff ? (uint32_t)((v103 == v116) & *(uint8_t *)&local_c0[32]) : (uint32_t)v104) == 0) goto continue_1430f8d4e;
                                                    v78 = *(uint64_u *)&local_94[4];
                                                    v117 = (v110 << 4) | v115;
                                                    if (v117 == -1) {
                                                        v100 = *(ptr_u *)&local_94[20];
                                                        v102 = *(uint32_u *)&local_c0[28];
                                                        goto break_b92;
                                                    }
                                                    v118 = *(uint64_u *)&local_94[12] + (uint64_t)(v117 >> 4) * 144 + ((uint64_t)(v115 & 0xf) << 3) + 20;
                                                    *(uint32_u *)v118 = *(uint32_u *)v118 + 1;
                                                    *(uint32_u *)&g_14a951ca8 = *(uint32_u *)&g_14a951ca8 + 1;
                                                    goto break_b96;
                                                continue_1430f8d4e:
                                                    v119 = (v114 - 1) & v114;
                                                    v114 = v119;
                                                } while (v114 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0)) != 0) {
                                                v100 = *(ptr_u *)&local_94[20];
                                                v102 = *(uint32_u *)&local_c0[28];
                                                v78 = *(uint64_u *)&local_94[4];
                                                break;
                                            }
                                            v109 = v110 + 1;
                                            v106 = *(ptr_u *)&local_94[12];
                                        }
                                    }
                                break_b92:
                                    sub_1430f96a0(v100, local_c0, &local_98);
                                    v120 = *(uint32_u *)&local_c0[12];
                                    v121 = *(ptr_u *)local_c0;
                                    v122 = v120 & 0xf;
                                    v123 = v120 >> 4;
                                    if (*(uint8_t *)&local_c0[16] != 1) {
                                        *(uint32_u *)(v121 + v123 * 144 + (v122 << 3) + 20) = 1;
                                        *(uint32_u *)&g_14a951ca8 = *(uint32_u *)&g_14a951ca8 + 1;
                                        goto break_b96;
                                    }
                                    *(uint32_u *)(v121 + v123 * 144 + (v122 << 3) + 16) = v102;
                                    *(uint32_u *)(v121 + v123 * 144 + (v122 << 3) + 20) = 1;
                                    *(uint32_u *)&g_14a951ca8 = *(uint32_u *)&g_14a951ca8 + 1;
                                    goto break_b96;
                                continue_1430f8c0c:
                                    v124 = (v94 - 1) & v94;
                                    v94 = v124;
                                } while (v94 != 0);
                            }
                            if (movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0)) != 0) break;
                            v89 = v90 + 1;
                        }
                    }
                break_b96:
                    if (v74 == v73) {
                        v125 = v73;
                        goto continue_b104;
                    }
                    v125 = v74 + 1;
                    for (;;) {
                        v126 = v125 == v73;
                        if (v125 >= v73) {
                            if (v126) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)(v125 >> 4) * 1808 + (v125 & 0xf)))) goto continue_b104;
                        v125 = v125 + 1;
                    }
                    v125 = v73;
                continue_b104:
                    v79 = (uint64_t)(v125 >> 4) * 1808 + (v125 & 0xf) * 112 + 16;
                    v74 = v125;
                } while (v79 != v78);
            }
            sub_140323580(&g_14a9522f8);
            sub_140465670(&g_147f4b650);
        }
    }
    sub_141b50000();
    if (*(uint32_u *)&g_14a4b9c20 != 0) {
        sub_140470af0(0);
    }
    v127 = *(uint32_u *)&g_14a9522a0;
    v128 = *(ptr_u *)&g_14a9522a8;
    v129 = v127 << 4;
    if (v129 == 0) {
        v130 = 0;
    } else {
        v130 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v128 + (uint64_t)(v130 >> 4) * 272 + (v130 & 0xf)))) break;
            v131 = v130 + 1;
            if (v129 == v131) {
                v130 = v129;
                break;
            }
            v130 = v131;
        }
    }
    v132 = (uint64_t)(v130 >> 4) * 272 + (uint8_t)(v130 << 4);
    if (__builtin_expect(!!(v132 != (uint64_t)(v127 & 0xfffffff) * 272), 1)) {
        v133 = v128 + (v132 + 16);
        v134 = v129;
        v135 = v127;
        do {
            v136 = (struct s_1430f8670_37 *)v133->f0x0_64;
            if (v136 == NULL || v136->f0x18_8 != 4) {
                v137 = (struct s_1430f8670_38 *)v133->f0x8_64;
                if (v137 != NULL) {
                    v137->f0x40_64 = 0;
                    v137->f0x74_8 = 0;
                    sub_144e71130(v137->f0x60_32);
                    v137->f0x66_16 = 0;
                    v137->f0x68_32 = 0;
                    v138 = (void *)v137->f0x48_64;
                    if (v138 != NULL) {
                        memset(v138, 0, (uint32_t)v137->f0x64_16 << 6);
                        if (v137->f0x64_16 != 0) {
                            v139 = 0;
                            v140 = 42;
                            do {
                                v139 = v139 + 1;
                                v141 = v137->f0x48_64 + v140;
                                *(uint64_u *)(v141 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v141 = 0;
                                *(uint16_u *)(v141 - 2) = 0xffff;
                                v140 = v140 + 64;
                            } while (v139 < v137->f0x64_16);
                        }
                    }
                    v137->f0x70_32 = 0;
                }
                if (v130 != v134) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v128 + (uint64_t)(v130 >> 4) * 272 + (v130 & 0xf)))) break;
                        v142 = v130 + 1;
                        if (v134 == v142) {
                            v130 = v134;
                            break;
                        }
                        v130 = v142;
                    }
                }
                sub_141a27300(v130);
                v143 = *(uint32_u *)&g_14a9522a0;
                v128 = *(ptr_u *)&g_14a9522a8;
                v144 = v143 << 4;
                if (v130 != v144) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v128 + (uint64_t)(v130 >> 4) * 272 + (v130 & 0xf)))) {
                            v135 = v143;
                            v134 = v144;
                            break;
                        }
                        v145 = v130 + 1;
                        if (v144 == v145) {
                            v134 = v144;
                            v135 = v143;
                            v130 = v134;
                            break;
                        }
                        v130 = v145;
                    }
                } else {
                    v135 = v143;
                    v134 = v130;
                }
            } else if (v130 == v134) {
                v134 = v130;
            } else {
                for (;;) {
                    v146 = v130 + 1;
                    if (v146 >= v134) {
                        if (v146 == v134) break;
                        v130 = v146;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v128 + (uint64_t)(v146 >> 4) * 272 + (v146 & 0xf)))) {
                            v130 = v146;
                            goto continue_b139;
                        }
                        v130 = v146;
                    }
                }
                v130 = v134;
            }
        continue_b139:
            v147 = (uint8_t)(v130 << 4) + (uint64_t)(v130 >> 4) * 272;
            v133 = v128 + v147 + 16;
        } while (v147 != (uint64_t)(v135 & 0xfffffff) * 272);
    }
    v148 = *(uint32_u *)&g_14a951d4c;
    v149 = v148 - 1;
    if (v149 < 0) {
        return;
    }
    v150 = (uint32_t)v149;
    v151 = v148;
    for (;;) {
        v152 = *(ptr_u *)&g_14a922f10;
        v153 = *(ptr_u *)&g_14a951d50;
        v154 = v150 << 5;
        *(uint64_u *)&local_c0[32] = v154;
        v155 = *(uint32_u *)(v153 + v154);
        v156 = v152->f0x0_32;
        for (;;) {
        continue_b143:
            if (__builtin_expect(!!((v156 & 0x1ff0000) == 0), 1)) {
                v157 = atomic_cas32((uint64_t)v152, v156, v156 + 1);
                v158 = v156 == v157;
                if (v156 == v157) break;
                v156 = v158 ? (uint64_t)v156 : (uint64_t)v157;
            } else {
                v159 = v156;
                v160 = atomic_cas32((uint64_t)v152, v156, v156 + 256);
                v161 = v156 == v160;
                if (v156 != v160) {
                    v156 = v161 ? v159 : (uint64_t)v160;
                    continue;
                }
                v162 = ((uint32_t)v152->f0x8_64 >> 7) & 0xffffff;
                v163 = v152->f0x8_64;
                v164 = v162;
                while (v164 != 0) {
                    if (__builtin_expect(!!(v163 < 4294967296), 0)) {
                        pause();
                        v163 = v152->f0x8_64;
                    } else {
                        v165 = atomic_cas64((uint64_t)&v152->f0x8_64, (uint64_t)v163, (uint64_t)(v163 + -4294967296));
                        v166 = v163 == v165;
                        v167 = v166 ? v163 : v165;
                        if (v163 == v167) {
                            v156 = v159;
                            goto continue_b143;
                        }
                        v163 = v167;
                    }
                    v164 = v164 - 1;
                }
                v168 = v152->f0x8_64;
                do {
                    *(uint64_u *)local_c0 = v168;
                    for (; v168 <= 4294967295; v168 = *(uint64_u *)local_c0) {
                        if ((uint8_t)sub_140006180((void *)v152 + 8, 1, local_c0) != 0) {
                            v156 = v159;
                            goto continue_b143;
                        }
                    }
                    v169 = atomic_cas64((uint64_t)&v152->f0x8_64, (uint64_t)v168, (uint64_t)(v168 + -4294967296));
                    v170 = v168 == v169;
                    v168 = v170 ? v168 : v169;
                } while (*(uint64_u *)local_c0 != (uint64_t)v168);
                v156 = v159;
            }
        }
        if (v155 >= 0) {
            v171 = v152->f0x1c_32;
            if (v171 != 0) {
                v172 = (void *)v152->f0x20_64;
                v173 = 0;
                for (;;) {
                    if (*(uint32_u *)*(uint64_u *)(v172 + (v173 << 3)) == (uint32_t)v155) break;
                    v173 = v173 + 1;
                    if (v171 == v173) goto L_b170;
                }
                v174 = *(ptr_u *)(v172 + ((uint64_t)(uint32_t)v173 << 3));
                if (v174 != NULL) {
                    if ((*(uint8_t *)(v174 + 2930) & 8) == 0 && (*(uint8_t *)(v174 + 2928) & 2) == 0) {
                        sub_1451e7fe0(v174 + 1072);
                    }
                    sub_140323580(v152);
                    goto continue_b173;
                }
            }
        }
    L_b170:
        sub_140323580(v152);
        v175 = *(uint32_u *)&g_14a951d4c;
        if (v175 != v151) {
            v176 = *(ptr_u *)&g_14a951d50;
            *(v256_u *)(v176 + *(uint64_u *)&local_c0[32]) = *(v256_u *)(v176 + ((uint64_t)(v175 - 1) << 5));
            v151 = *(uint32_u *)&g_14a951d4c;
        }
        *(uint32_u *)&g_14a951d4c = v151 - 1;
    continue_b173:
        if (__builtin_expect(!!(v150 > 0), 0)) {
            v151 = v150;
            v150 = v150 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1430f9230(struct s_1430f9230_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v15, v16, v17, v22, v24, v26, v36, v56, v58, v60;
    bool v3, v23, v25, v57, v62, v66;
    void *v5, *v13, *v14, *v27, *v29, *v31, *v32, *v33, *v34, *v35, *v39, *v40, *v41, *v42, *v43, *v44,
        *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54;
    uint64_t v9, v10, v11, v12, v18, v19, v20, v21, v28, v30, v37, v38, v55;
    int64_t v59, v61, v63, v64, v65;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (!(a1->f0x24_32 < 128)) {
                v26 = a1->f0x20_32;
                if (v26 == 0) {
                    a1->f0x24_32 = 0;
                    sub_140465670(a1); return;
                }
                v27 = (void *)a1->f0x30_64;
                v28 = (uint64_t)v26 * 5392 + (uint64_t)v27;
                do {
                    v29 = v27 + 16;
                    v30 = 0;
                    do {
                        v31 = v27 + v30;
                        if (sub_overflow_s8(0, *(uint8_t *)v31)) goto continue_b60;
                        *(uint8_t *)v31 = 128;
                        v32 = v29 + v30 * 336;
                        v33 = v32 + 16;
                        v34 = v32 + 32;
                        v35 = *(ptr_u *)v34;
                        v36 = *(uint32_u *)v33;
                        if (v36 != 0) {
                            v37 = ((uint64_t)v36 << 4) + ((uint64_t)v36 << 7);
                            v38 = 0;
                            do {
                                v39 = v35 + v38;
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v39)), 0)) {
                                    *(uint8_t *)v39 = 128;
                                }
                                v40 = v39 + 1;
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v40)), 0)) {
                                    *(uint8_t *)v40 = 128;
                                }
                                v41 = v39 + 2;
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v41)), 0)) {
                                    *(uint8_t *)v41 = 128;
                                }
                                v42 = v39 + 3;
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v42)), 0)) {
                                    *(uint8_t *)v42 = 128;
                                }
                                v43 = v39 + 4;
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v43)), 0)) {
                                    *(uint8_t *)v43 = 128;
                                }
                                v44 = v39 + 5;
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v44)), 0)) {
                                    *(uint8_t *)v44 = 128;
                                }
                                v45 = v39 + 6;
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v45)), 0)) {
                                    *(uint8_t *)v45 = 128;
                                }
                                v46 = v39 + 7;
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v46)), 0)) {
                                    *(uint8_t *)v46 = 128;
                                }
                                v47 = v39 + 8;
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v47)), 0)) {
                                    *(uint8_t *)v47 = 128;
                                }
                                v48 = v39 + 9;
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v48)), 0)) {
                                    *(uint8_t *)v48 = 128;
                                }
                                v49 = v39 + 10;
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v49)), 0)) {
                                    *(uint8_t *)v49 = 128;
                                }
                                v50 = v39 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                                    *(uint8_t *)v50 = 128;
                                }
                                v51 = v39 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                                    *(uint8_t *)v51 = 128;
                                }
                                v52 = v39 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                                    *(uint8_t *)v52 = 128;
                                }
                                v53 = v39 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                                    *(uint8_t *)v53 = 128;
                                }
                                v54 = v39 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                                    *(uint8_t *)v54 = 128;
                                }
                                v38 = v38 + 144;
                            } while (v37 != v38);
                            v35 = *(ptr_u *)v34;
                        }
                        *(uint32_u *)(v32 + 20) = 0;
                        if ((uint64_t)v32 + 48 != (uint64_t)v35 && v35 != NULL) {
                            sub_144d9c130(v35);
                        }
                        *(uint32_u *)v33 = 2;
                        *(uint64_u *)v34 = 0;
                    continue_b60:
                        v30 = v30 + 1;
                    } while (v30 != 16);
                    v27 = v27 + 5392;
                } while ((uint64_t)v27 != v28);
                a1->f0x24_32 = 0;
            } else {
                v5 = (void *)a1->f0x30_64;
                v4 = a1->f0x20_32;
                v6 = v4 << 4;
                if (v6 == 0) {
                    v7 = 0;
                } else {
                    v7 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 5392 + (v7 & 0xf)))) break;
                        v8 = v7 + 1;
                        if (v6 == v8) {
                            v7 = v6;
                            break;
                        }
                        v7 = v8;
                    }
                }
                v9 = (uint64_t)(v4 & 0xfffffff) * 5392;
                v10 = (uint64_t)(v7 >> 4) * 5392 + (v7 & 0xf) * 336;
                if (v10 == v9) {
                    sub_140465670(a1); return;
                }
                v11 = v9 + 16;
                v12 = v10 + 16;
                do {
                    v13 = v5 + v12;
                    v14 = *(ptr_u *)(v13 + 32);
                    v15 = *(uint32_u *)(v13 + 16) << 4;
                    if (v15 == 0) {
                        v16 = 0;
                    } else {
                        v16 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) break;
                            v17 = v16 + 1;
                            if (v15 == v17) {
                                v16 = v15;
                                break;
                            }
                            v16 = v17;
                        }
                    }
                    v18 = (uint64_t)v15 * 9;
                    v19 = (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3);
                    if (v19 != v18) {
                        v20 = v18 + 16;
                        v21 = v19 + 16;
                        do {
                            *(uint32_u *)(v14 + v21 + 4) = 0;
                            if (v16 == v15) {
                                v22 = v15;
                                goto continue_b88;
                            }
                            v22 = v16 + 1;
                            for (;;) {
                                v23 = v22 == v15;
                                if (v22 >= v15) {
                                    if (v23) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))) goto continue_b88;
                                v22 = v22 + 1;
                            }
                            v22 = v15;
                        continue_b88:
                            v21 = (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 16;
                            v16 = v22;
                        } while (v21 != v20);
                    }
                    if (v7 == v6) {
                        v24 = v6;
                        goto continue_b97;
                    }
                    v24 = v7 + 1;
                    for (;;) {
                        v25 = v24 == v6;
                        if (v24 >= v6) {
                            if (v25) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v24 >> 4) * 5392 + (v24 & 0xf)))) goto continue_b97;
                        v24 = v24 + 1;
                    }
                    v24 = v6;
                continue_b97:
                    v12 = (uint64_t)(v24 >> 4) * 5392 + (v24 & 0xf) * 336 + 16;
                    v7 = v24;
                } while (v12 != v11);
            }
            sub_140465670(a1); return;
        }
        v55 = v1;
        v56 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
        v57 = v1 == v56;
        if (v1 != v56) {
            v1 = v57 ? v55 : (uint64_t)v56;
            continue;
        }
        v58 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        if (v58 != 0) {
            v59 = a1->f0x10_64;
            v60 = v58;
            for (;;) {
                if (__builtin_expect(!!(v59 < 4294967296), 0)) {
                    pause();
                    v59 = a1->f0x10_64;
                } else {
                    v61 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
                    v62 = v59 == v61;
                    v63 = v62 ? v59 : v61;
                    if (v59 == v63) goto L_b17;
                    v59 = v63;
                }
                if (v60 == 1) break;
                v60 = v60 - 1;
            }
        }
        v64 = a1->f0x10_64;
        do {
            local_48 = v64;
            for (; v64 <= 4294967295; v64 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_48) != 0) goto L_b17;
            }
            v65 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
            v66 = v64 == v65;
            v64 = v66 ? v64 : v65;
        } while (local_48 != (uint64_t)v64);
    L_b17:
        v1 = v55;
    }
}

void sub_1430f96a0(struct s_1430f96a0_0 *a1, struct s_1430f96a0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v2, *v9, *v27;
    bool v5;
    uint8_t v7, v12;
    uint128_t v10;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = (void *)a1->f0x10_64;
            v3 = v1 - 1;
            v4 = *(uint32_u *)a3 & 0x3fffff;
            v5 = v4 == 0x3fffff;
            v6 = v5 ? 0xffffffff : v4;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v3;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v4 != 0x3fffff;
                    local_4d = v12;
                    v13 = (uint16_t)v11;
                    for (;;) {
                        local_4c = v5;
                        v14 = ctz32(v13);
                        local_48 = v14;
                        v15 = *(uint32_u *)(v9 + ((uint64_t)v14 << 3) + 16) & 0x3fffff;
                        if (__builtin_expect(!!((uint8_t)(v15 != 0x3fffff ? (uint32_t)((v4 == v15) & v12) : (uint32_t)v5) == 1), 0)) {
                            v17 = v14 | (v8 << 4);
                            v16 = v1 << 4;
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))), 1)) {
                                        v19 = v18;
                                        goto L_b21;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b21:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v21 = (v13 - 1) & v13;
                        if (v21 == 0) break;
                        v13 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b16;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v9 + v25) = v7;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v8 << 4) | v25;
            v27 = (void *)a1->f0x10_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b16:
        sub_1430f98c0(a1, v24 << 1);
    }
    return;
}

void sub_1430f98c0(struct s_1430f98c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v20, v21, v22, v26;
    void *v2, *v11, *v15, *v17, *v19, *v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v18, v23, v27;
    uint128_t v25;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 144;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    if (v9 < 47) {
        v11 = (void *)a1 + 32;
    } else {
        v11 = (void *)sub_144d9c140(16, (v10 & 0xfffffffffffffff0) * 9);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = (uint32_t)(v10 >> 4);
    v12 = v3 + (uint64_t)v2;
    v13 = (v10 & 0xfffffffffffffff0) * 9;
    v14 = 0;
    do {
        *(uint64_u *)(v11 + v14) = 0x8080808080808080;
        *(uint64_u *)(v11 + v14 + 8) = 0x8080808080808080;
        v14 = v14 + 144;
    } while (v13 != v14);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v15 = v2;
    do {
        v16 = 0;
        do {
            v17 = v15 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
            v18 = (uint64_t)v15 + (v16 << 3) + 16;
            v19 = (void *)a1->f0x10_64;
            v20 = *(uint32_u *)v18 & 0x3fffff;
            v21 = v20 == 0x3fffff ? 0xffffffff : v20;
            v22 = a1->f0x0_32 - 1;
            v23 = (v21 >> 7) & v22;
            for (;;) {
                v24 = v19 + v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v22;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
            *(uint64_u *)(v24 + (v27 << 3) + 16) = *(uint64_u *)v18;
            *(uint8_t *)v17 = 128;
        continue_b13:
            v16 = v16 + 1;
        } while (v16 != 16);
        v15 = v15 + 144;
    } while ((uint64_t)v15 != v12);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_1430f9a70(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14a1ee92c != 0) {
        if (*(uint32_u *)&g_14a951ccc != 0) {
            v1 = 0;
            do {
                sub_1430f6d80(*(uint64_u *)(*(uint64_u *)&g_14a951cd0 + (v1 << 3)));
                v1 = v1 + 1;
            } while (v1 < *(uint32_u *)&g_14a951ccc);
        }
    }
    return;
}

void sub_1430f9ab0(void)
{
    uint64_t r8;
    uint64_t r9;
    uint32_t v1, v2, v4, v9, v13, v15, v16, v17, v18, v19, v59, v62, v63, v76, v77, v78, v79, v80, v81,
        v82, v83, v85, v86, v87, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v105, v107, v109;
    uint64_t v3, v6, v7, v8, v20, v44, v49, v56, v61, v66, v67, v69, v71, v73, v74, v75, v88, v104;
    uint128_t v5, v11, v12, v14, v60, v89;
    uint8_t v10, v84;
    bool v21, v64, v106, v111, v115;
    int64_t v22, v23, v24, v25, v27, v28, v31, v34, v36, v41, v42, v45, v48, v50, v51, v52, v53, v57,
        v108, v110, v112, v113, v114;
    struct s_1430f9ab0_32 *v26;
    void *v29, *v33, *v35, *v37, *v43, *v54, *v65;
    float v30, v40, v55;
    struct s_1430f9ab0_35 *v32;
    struct s_1430f9ab0_36 *v38, *v39;
    struct s_1430f9ab0_39 *v46;
    struct s_1430f9ab0_40 *v47;
    struct s_1430f9ab0_43 *v58;
    struct s_1430f9ab0_44 *v68;
    struct s_1430f9ab0_45 *v70;
    struct s_1430f9ab0_46 *v72;
    uint8_t local_88[32];
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14abbef44;
    v2 = v1 % 10;
    *(uint8_t *)&g_147f0ad3a = v2;
    v3 = v1 / 120 * 120;
    v4 = *(uint32_u *)&g_14a951ccc;
    *(uint8_t *)&g_147f0ad39 = v1 % 120;
    if (v4 != 0) {
        v5 = ((float (*)(FD_ANYARGS))sub_140513ea0)(v3, v2, r8, r9);
        v6 = sub_140a556a0();
        v7 = sub_1405d65d0();
        v8 = sub_140062b10();
        v9 = *(uint32_u *)&g_14a4ac9d4;
        local_68 = *(uint128_t *)&g_14a15dff0;
        sub_144f1b3a0(local_88, &local_68);
        v10 = *(uint8_t *)&g_14a952343;
        *(uint32_u *)&local_88[16] = v9;
        if (v10 == 0) {
            v11 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)&g_14a952350);
            v12 = v_fmul32x4(v11, v11);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 50.0f)) {
                v13 = *(uint32_u *)&g_14a951ccc;
                goto L_b62;
            }
        }
        v14 = *(uint128_t *)local_88;
        *(uint8_t *)&g_14a952343 = 0;
        *(uint128_t *)&g_14a952350 = v14;
        v15 = *(uint32_u *)&g_14a951ccc;
        if (v15 >= 2) {
            v16 = *(uint32_u *)&g_14a951cbc;
            v17 = v16 + 10;
            v18 = v17 < v15 ? v17 : v15;
            v19 = v18 < 40 ? v18 : 40;
            if (v16 == -10) goto L_b63;
            v20 = *(uint64_u *)&g_14a951cd0;
            v21 = v18 < 2;
            if (__builtin_expect(!!(!v21), 1)) {
                v22 = (uint64_t)v19 - 1;
                v23 = v22 >> 1;
                v24 = v19 >> 1;
                for (;;) {
                    v25 = v24 - 1;
                    v26 = *(ptr_u *)(v20 + (v24 << 3) - 8);
                    if (v24 > v23) {
                        v27 = v25;
                    } else {
                        v28 = v25;
                        do {
                            v29 = (void *)(v20 + (v28 << 4));
                            if (*(float_u *)(*(uint64_u *)(v29 + 8) + 256) > *(float_u *)(*(uint64_u *)(v29 + 16) + 256)) {
                                v27 = (v28 << 1) + 1;
                            } else {
                                v27 = (v28 << 1) + 2;
                            }
                            *(uint64_u *)(v20 + (v28 << 3)) = *(uint64_u *)(v20 + (v27 << 3));
                            v28 = v27;
                        } while (v28 < v23);
                    }
                    if (__builtin_expect(!!(((uint8_t)v19 & 1) == 0 && v27 == v23), 0)) {
                        *(uint64_u *)(v20 + (v23 << 3)) = *(uint64_u *)(v20 + ((uint64_t)v19 << 3) - 8);
                        v27 = v22;
                    }
                    if (__builtin_expect(!!(v27 >= v24), 0)) {
                        v30 = v26->f0x100_f32;
                        for (;;) {
                            v31 = (v27 - 1) >> 1;
                            v32 = *(ptr_u *)(v20 + (v31 << 3));
                            if (!(v30 > v32->f0x100_f32)) break;
                            *(ptr_u *)(v20 + (v27 << 3)) = v32;
                            if (v31 < v24) {
                                v27 = v31;
                                break;
                            }
                            v27 = v31;
                        }
                    }
                    *(ptr_u *)(v20 + (v27 << 3)) = v26;
                    if (__builtin_expect(!!(v24 > 1), 0)) {
                        v24 = v25;
                    } else {
                        break;
                    }
                }
            }
            v33 = (void *)(v20 + ((uint64_t)v19 << 3));
            if (v19 < v15) {
                v34 = (uint64_t)v19 - 1;
                v35 = (void *)(v20 + ((uint64_t)v15 << 3));
                *(uint64_u *)&local_88[24] = v34;
                v36 = v34 >> 1;
                v37 = v33;
                do {
                    v38 = *(ptr_u *)v20;
                    v39 = *(ptr_u *)v37;
                    v40 = v39->f0x100_f32;
                    if (!(v38->f0x100_f32 > v40)) goto continue_b41;
                    *(ptr_u *)v37 = v38;
                    if (v36 < 1) {
                        v41 = 0;
                    } else {
                        v42 = 0;
                        do {
                            v43 = (void *)(v20 + (v42 << 4));
                            if (__builtin_expect(!!(*(float_u *)(*(uint64_u *)(v43 + 8) + 256) > *(float_u *)(*(uint64_u *)(v43 + 16) + 256)), 0)) {
                                v41 = (v42 << 1) + 1;
                            } else {
                                v41 = (v42 << 1) + 2;
                            }
                            *(uint64_u *)(v20 + (v42 << 3)) = *(uint64_u *)(v20 + (v41 << 3));
                            v42 = v41;
                        } while (v42 < v36);
                    }
                    if (((uint8_t)v19 & 1) == 0 && v41 == v36) {
                        v41 = *(uint64_u *)&local_88[24];
                        *(uint64_u *)(v20 + (v36 << 3)) = *(uint64_u *)(v33 - 8);
                    }
                    if (v41 >= 1) {
                        for (;;) {
                            v44 = v41 - 1;
                            v45 = v44 >> 1;
                            v46 = *(ptr_u *)(v20 + (v45 << 3));
                            if (!(v40 > v46->f0x100_f32)) break;
                            *(ptr_u *)(v20 + (v41 << 3)) = v46;
                            if (v44 <= 1) {
                                v41 = 0;
                                break;
                            }
                            v41 = v45;
                        }
                    }
                    *(ptr_u *)(v20 + (v41 << 3)) = v39;
                continue_b41:
                    v37 = v37 + 8;
                } while ((uint64_t)v37 < (uint64_t)v35);
            }
            if (v21) goto L_b63;
            do {
                v33 = v33 - 8;
                *(uint64_u *)v33 = *(uint64_u *)v20;
                v47 = *(ptr_u *)v33;
                v48 = (uint64_t)v33 - v20;
                v49 = v48 >> 3;
                v50 = v49 - 1;
                v51 = v50 >> 1;
                if (v51 < 1) {
                    v52 = 0;
                } else {
                    v53 = 0;
                    do {
                        v54 = (void *)(v20 + (v53 << 4));
                        if (*(float_u *)(*(uint64_u *)(v54 + 8) + 256) > *(float_u *)(*(uint64_u *)(v54 + 16) + 256)) {
                            v52 = (v53 << 1) + 1;
                        } else {
                            v52 = (v53 << 1) + 2;
                        }
                        *(uint64_u *)(v20 + (v53 << 3)) = *(uint64_u *)(v20 + (v52 << 3));
                        v53 = v52;
                    } while (v53 < v51);
                }
                if (((uint8_t)v48 & 8) == 0 && v52 == v51) {
                    *(uint64_u *)(v20 + (v51 << 3)) = *(uint64_u *)(v20 + (v49 << 3) - 8);
                    v52 = v50;
                }
                if (v52 < 1) goto continue_b59;
                v55 = v47->f0x100_f32;
                for (;;) {
                    v56 = v52 - 1;
                    v57 = v56 >> 1;
                    v58 = *(ptr_u *)(v20 + (v57 << 3));
                    if (!(v55 > v58->f0x100_f32)) break;
                    *(ptr_u *)(v20 + (v52 << 3)) = v58;
                    if (v56 <= 1) {
                        v52 = 0;
                        break;
                    }
                    v52 = v57;
                }
            continue_b59:
                *(ptr_u *)(v20 + (v52 << 3)) = v47;
            } while (v48 > 8);
            goto L_b63;
        }
        v13 = v15;
    L_b62:
        if (v13 == 0) goto L_b65;
    L_b63:
        v59 = (uint32_t)v8 - *(uint32_u *)&local_88[16];
        v60 = insert128(v5, as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v5)), 0, 32);
        v61 = 0;
        do {
            sub_1430f48a0(*(uint64_u *)(*(uint64_u *)&g_14a951cd0 + (v61 << 3)), (uint8_t)v6, (uint32_t)v7, v60, v59);
            v61 = v61 + 1;
        } while (v61 < *(uint32_u *)&g_14a951ccc);
    }
L_b65:
    v62 = *(uint32_u *)&g_14a9522f8;
    for (;;) {
    continue_b66:
        if (__builtin_expect(!!((v62 & 0x1ff0000) == 0), 1)) {
            v63 = atomic_cas32((uint64_t)&g_14a9522f8, v62, v62 + 1);
            v64 = v62 == v63;
            if (v62 != v63) {
                v62 = v64 ? (uint64_t)v62 : (uint64_t)v63;
                continue;
            }
            if (__builtin_expect(!!(*(uint32_u *)&g_14a951ccc == 0), 1)) {
                sub_140323580(&g_14a9522f8);
                sub_145256ba0(g_147f0b670); return;
            }
            v65 = *(ptr_u *)&g_14a951cd0;
            v66 = 0;
            do {
                v67 = v66 << 3;
                v68 = *(ptr_u *)(v65 + v67);
                if (v68->f0x111_8 != 1) goto continue_b114;
                v69 = sub_145298520(v68);
                v65 = *(ptr_u *)&g_14a951cd0;
                if ((uint32_t)v69 == 0) goto continue_b114;
                v70 = *(ptr_u *)(v65 + v67);
                if (v70->f0x8_16 == 0) goto continue_b114;
                *(uint64_u *)&local_88[16] = v66;
                v71 = 0;
                do {
                    v72 = *(ptr_u *)(v70->f0x0_64 + (v71 << 3));
                    if (v72->f0x10_16 == 0) goto continue_b113;
                    v73 = 0;
                    do {
                        v74 = v72->f0x8_64 + (v73 * 9 + v73 * 18 + v73);
                        if ((*(uint8_t *)(v74 + 25) & 0x40) == 0) goto continue_b111;
                        v75 = sub_14542a130(*(uint32_u *)v74);
                        if (v75 == 0) goto continue_b111;
                        v76 = *(uint32_u *)v75;
                        v77 = v76 & 0x3fffff;
                        if (v77 == 0x3fffff) goto continue_b111;
                        v78 = *(uint32_u *)g_147f0b670;
                        v79 = v78 * 1392 / 100;
                        if (*(uint32_u *)&g_147f0b674 == v79) goto continue_b111;
                        v80 = ((v77 >> 16) ^ v77) * 0x85ebca6b;
                        v81 = ((v80 >> 13) ^ v80) * 0xc2b2ae35;
                        v82 = (v81 >> 16) ^ v81;
                        v83 = v82 >> 7;
                        v84 = (uint8_t)v82 & 0x7f;
                        if (__builtin_expect(!!(v78 == 0), 1)) {
                            __trap("bp");
                        }
                        v85 = v78 - 1;
                        v86 = v83;
                        for (;;) {
                            v87 = v86 & v85;
                            v88 = (uint64_t)v87 * 144 + (uint64_t)g_147f0b680;
                            v89 = *(uint128_t *)v88;
                            v90 = movemask8x16(v_eq8x16(v89, v_shuffle8x16((uint128_t)v84, (uint128_t)v84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v90 != 0), 0)) {
                                v91 = (uint16_t)v90;
                                do {
                                    v92 = *(uint32_u *)(v88 + ((uint64_t)ctz32(v91) << 3) + 16) & 0x3fffff;
                                    if (v92 != 0x3fffff && v77 == v92) goto continue_b111;
                                    v93 = (v91 - 1) & v91;
                                    v91 = v93;
                                } while (v91 != 0);
                            }
                            v94 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                            if (v94 == 0) goto continue_1430fa0eb;
                            v95 = *(uint32_u *)&g_147f0b674;
                            if (v95 == v79) break;
                            v96 = ctz32(v94);
                            v97 = v78 << 4;
                            v98 = (v87 << 4) | v96;
                            *(uint8_t *)(v88 + v96) = v84;
                            *(uint32_u *)&g_147f0b674 = v95 + 1;
                            if (v98 == v97) {
                                v99 = v97;
                                *(uint64_u *)(g_147f0b670 + (uint64_t)(v99 >> 4) * 144 + ((uint64_t)(v99 & 0xf) << 3) + 32) = v76;
                                goto continue_b111;
                            }
                            v100 = v98;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(g_147f0b670 + (uint64_t)(v100 >> 4) * 144 + (v100 & 0xf) + 16))) goto continue_1430fa184;
                                v101 = v100;
                                *(uint64_u *)(g_147f0b670 + (uint64_t)(v101 >> 4) * 144 + ((uint64_t)(v101 & 0xf) << 3) + 32) = v76;
                                goto continue_b111;
                            continue_1430fa184:
                                v102 = v100 + 1;
                                v100 = v102;
                            } while (v97 != v100);
                            v103 = v97;
                            *(uint64_u *)(g_147f0b670 + (uint64_t)(v103 >> 4) * 144 + ((uint64_t)(v103 & 0xf) << 3) + 32) = v76;
                            goto continue_b111;
                        continue_1430fa0eb:
                            v86 = v87 + 1;
                        }
                        __trap("bp");
                    continue_b111:
                        v73 = v73 + 1;
                    } while (v73 < v72->f0x10_16);
                    v65 = *(ptr_u *)&g_14a951cd0;
                    v66 = *(uint64_u *)&local_88[16];
                continue_b113:
                    v70 = *(ptr_u *)(v65 + (v66 << 3));
                    v71 = v71 + 1;
                } while (v71 < v70->f0x8_16);
            continue_b114:
                v66 = v66 + 1;
            } while (v66 < *(uint32_u *)&g_14a951ccc);
            sub_140323580(&g_14a9522f8);
            sub_145256ba0(g_147f0b670); return;
        }
        v104 = v62;
        v105 = atomic_cas32((uint64_t)&g_14a9522f8, v62, v62 + 256);
        v106 = v62 == v105;
        if (v62 != v105) {
            v62 = v106 ? v104 : (uint64_t)v105;
            continue;
        }
        v107 = ((uint32_t)*(uint64_u *)&g_14a952300 >> 7) & 0xffffff;
        v108 = *(uint64_u *)&g_14a952300;
        v109 = v107;
        while (v109 != 0) {
            if (__builtin_expect(!!(v108 < 4294967296), 0)) {
                pause();
                v108 = *(uint64_u *)&g_14a952300;
            } else {
                v110 = atomic_cas64((uint64_t)&g_14a952300, (uint64_t)v108, (uint64_t)(v108 + -4294967296));
                v111 = v108 == v110;
                v112 = v111 ? v108 : v110;
                if (v108 == v112) {
                    v62 = v104;
                    goto continue_b66;
                }
                v108 = v112;
            }
            v109 = v109 - 1;
        }
        v113 = *(uint64_u *)&g_14a952300;
        do {
            *(uint64_u *)local_88 = v113;
            for (; v113 <= 4294967295; v113 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_14a952300, 1, local_88) != 0) {
                    v62 = v104;
                    goto continue_b66;
                }
            }
            v114 = atomic_cas64((uint64_t)&g_14a952300, (uint64_t)v113, (uint64_t)(v113 + -4294967296));
            v115 = v113 == v114;
            v113 = v115 ? v113 : v114;
        } while (*(uint64_u *)local_88 != (uint64_t)v113);
        v62 = v104;
    }
}
