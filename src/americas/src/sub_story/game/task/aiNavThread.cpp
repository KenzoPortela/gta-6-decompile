#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1400f03a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_140225110.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_140536230.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5290.h"
#include "americas/src/sub_story/game/network/network_141909d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/network/network_141a50320.h"
#include "americas/src/sub_story/game/network/network_141de2940.h"
#include "americas/src/sub_story/game/task/ai_141f89500.h"
#include "americas/src/sub_story/game/task/ai_141f89b00.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/task/ai_143a72700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e700f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0e90.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8af0.h"
#include "americas/src/sub_story/game/task/ai_14521e2d0.h"
#include "americas/src/sub_story/game/task/ai_1454bde90.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/task/ai_145560d70.h"
#include "americas/src/sub_story/game/task/ai_1455ae100.h"
#include "americas/src/sub_story/game/task/ai_1455ae190.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/script/script_1459a1a30.h"
#include "americas/src/sub_story/game/frontend/aiNavThread.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24090.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9a40.h"
#include "americas/src/sub_story/game/audio/audio_145cb0ac0.h"

void sub_142571370(struct s_142571370_0 *a1)
{
    struct s_142571370_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8;
    struct s_142571370_33 *v4, *v5, *v6;

    v1 = (struct s_142571370_32 *)a1->f0x1e10_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = ((struct s_142571370_33 *)(*(ptr_u *)(v1->f0x0_64 + (v3 << 3))));
                if (v4 == NULL) goto continue_b6;
                v5 = (struct s_142571370_33 *)v1->f0x28_64;
                do {
                    v4->f0x0_64 = (uint64_t)v5;
                    v6 = (struct s_142571370_33 *)v4->f0x28_64;
                    v1->f0x28_64 = (uint64_t)v4;
                    v5 = v4;
                    v4 = v6;
                } while (v4 != NULL);
            continue_b6:
                v3 = v3 + 1;
            } while (v3 != v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v7 = a1->f0x1e08_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
    }
    v8 = a1->f0x0_64;
    if (v8 == 0) {
        return;
    }
    sub_144d9c130(v8); return;
}

void sub_142571400(struct s_142571400_0 *a1)
{
    uint64_t v1, v4;
    void *v2, *v7;
    uint32_t v3;
    struct s_142571400_32 *v5, *v6;

    if (a1->f0x38_8 == 0) {
        return;
    }
    v1 = sub_1400f6200(a1->f0x8_32);
    v2 = (void *)a1->f0x18_64;
    memset(v2, 0, (uint64_t)(uint32_t)v1 << 3);
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((struct s_142571400_32 *)(*(ptr_u *)(a1->f0x0_64 + (v4 << 3))));
            while (v5 != NULL) {
                v6 = (struct s_142571400_32 *)v5->f0x28_64;
                v7 = ((char *)(v2)) + ((uint64_t)(v5->f0x0_32 % (uint32_t)v1) << 3);
                v5->f0x28_64 = *(uint64_u *)v7;
                *(ptr_u *)v7 = v5;
                v5 = v6;
            }
            v4 = v4 + 1;
        } while (v4 != v3);
    }
    a1->f0x8_32 = v1;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_142571480(struct s_142571480_0 *a1, struct s_142571480_1 *a2)
{
    a1->f0x20_32 = a2->f0x0_32;
    a1->f0x24_32 = a2->f0x4_32;
    a1->f0x30_32 = a2->f0x8_32;
    a1->f0x34_32 = a2->f0xc_32;
    a1->f0x40_32 = a2->f0x10_32;
    a1->f0x44_32 = a2->f0x14_32;
    a1->f0x50_32 = a2->f0x18_32;
    a1->f0x54_32 = a2->f0x1c_32;
    a1->f0x270_8 = 4;
    sub_14521e2d0(a1); return;
}

float sub_1425714e0(struct s_1425714e0_0 *a1)
{
    int8_t v1;
    uint32_t v2;
    void *v3, *v5, *v8, *v9;
    uint64_t v4, v7;
    float v6, v10;

    v1 = a1->f0x270_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 32;
        v4 = 0;
        v5 = ((char *)((void *)a1)) + 36;
        v6 = 0.0f;
        for (;;) {
            v7 = v4 + 2;
            v8 = ((char *)(v3)) + ((uint32_t)((uint16_t)v7 % (uint16_t)v1) << 4);
            v9 = ((char *)(v3)) + ((uint32_t)((uint8_t)(v4 + 1) % v1) << 4);
            v10 = f32_fma(*(float_u *)(((char *)(v5)) - 4) - *(float_u *)v8, *(float_u *)(((char *)(v9)) + 4), f32_fma(*(float_u *)(((char *)(v8)) + 4) - *(float_u *)v5, *(float_u *)v9, v6));
            if (v7 < v1) {
                v4 = v7;
                v5 = ((char *)(v5)) + 32;
                v6 = v10;
            } else {
                break;
            }
        }
        v2 = as_u32(v10 * 0.5f);
    }
    return as_f32(v2);
}

void *sub_142571570(void *a1, int32_t a2, int32_t a3)
{
    return ((char *)(a1)) + ((int64_t)a2 << 6) + ((int64_t)a3 << 2);
}

void sub_142571590(struct s_142571590_0 *a1)
{
    int32_t v1, v5;
    uint64_t v2, v3, v6, v7;
    void *v4;

    v1 = a1->f0x3e88_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 8);
            if (v4 != NULL) {
                sub_142571610(v4);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    v5 = a1->f0x3ed0_32;
    if (v5 != 0) {
        v6 = (int64_t)v5 << 3;
        v7 = 0;
        do {
            sub_142571680(((void *)(*(uint64_u *)(((char *)((void *)a1)) + v7 + 0x3e90))));
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    a1->f0x3e88_32 = 0;
    a1->f0x3ed0_32 = 0;
    return;
}

void sub_142571610(void *a1)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint32_t local_4;

    v1 = atomic_cas32((uint64_t)&g_1476488d4, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_4 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_4 = v4;
            }
            v5 = atomic_cas32((uint64_t)&g_1476488d4, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    ((void (*)(FD_ANYARGS))sub_144ea5b80)(0, a1, 1);
    *(uint32_u *)&g_1476488d4 = 0;
    return;
}

void sub_142571680(void *a1)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint32_t local_4;

    v1 = atomic_cas32((uint64_t)&g_1476488d8, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_4 = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_4 = v4;
            }
            v5 = atomic_cas32((uint64_t)&g_1476488d8, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    ((void (*)(FD_ANYARGS))sub_144ea5b80)(0, a1, 1);
    *(uint32_u *)&g_1476488d8 = 0;
    return;
}

uint64_t sub_1425716f0(struct s_1425716f0_0 *a1, uint32_t a2)
{
    if (a1->f0x3e88_32 == 0) {
        return 0;
    }
    return *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 8);
}

void *sub_142571710(void *a1, uint32_t a2)
{
    return (void *)(((a2 & 0x7ff) << 2) + *(uint64_u *)(((char *)(a1)) + ((uint64_t)(a2 >> 11) << 3) + 0x3e90));
}

uint64_t sub_142571730(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint128_t *)a3;
    v2 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, v1));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~((uint8_t)movemask32x4(v_fcmp_olt32x4(v1, *(uint128_u *)a2)) & (uint8_t)v2) & 7) == 0);
}

int32_t sub_142571760(struct s_142571760_0 *a1, float a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    int32_t v2, v3, v4, v5;

    v1 = (void *)a5;
    v2 = f32_to_i32_trunc(a3);
    *(uint32_u *)a4 = (int32_t)f32_to_i32_trunc(a2) / 4;
    v3 = v2 / 4;
    *(uint32_u *)v1 = v3;
    v4 = *(uint32_u *)a4;
    v5 = a1->f0x0_32;
    if (((v4 < v5) & (v4 > -1)) != 1 || v2 < -3 || v3 >= (int32_t)a1->f0x4_32) {
        return 0xffffffff;
    }
    return sub_1425717d0((uint32_t)v5, (uint32_t)v4, (uint32_t)v3);
}

int32_t sub_1425717d0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return a1 * a3 + a2;
}

uint64_t sub_1425717e0(struct s_1425717e0_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    float v4;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (uint32_t)sub_142571760(((struct s_140005030_32 *)(a1)), a2, a3, &local_3c, ((uint64_t)(&local_40)));
    if (v1 >= 0) {
        v2 = sub_1425716f0(((struct s_1425716f0_0 *)(((char *)((void *)a1)) + 64)), *(uint16_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)v1 << 1)));
        if (v2 != 0) {
            v3 = (void *)a5;
            v4 = as_f32((uint32_t)a3) - (float)(int32_t)(local_40 << 2);
            *(uint32_u *)a4 = f32_to_i32_trunc((as_f32((uint32_t)a2) - (float)(int32_t)(local_3c << 2)) * 4.0f);
            *(uint32_u *)v3 = f32_to_i32_trunc(v4 * 4.0f);
            return v2;
        }
    }
    return 0;
}

void *sub_142571890(struct s_1425717e0_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    float v3;
    void *v4;
    uint32_t local_30;
    uint32_t local_2c;

    if (__builtin_expect(!!(*(int32_u *)&g_1476488e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1476488e0);
        if (*(uint32_u *)&g_1476488e0 == -1) {
            *(uint32_u *)&g_1476488dc = 6;
            sub_1455db934(&g_1476488e0);
        }
    }
    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a1)) + 16));
    v2 = sub_1425717e0(a1, v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3), &local_2c, ((uint64_t)(&local_30)));
    if (v2 != 0) {
        v3 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
        if (!(0.0f > v3) && !(v3 > 127.0f)) {
            v4 = (void *)sub_142571990(a1, v2, local_2c, local_30, (uint8_t)f32_to_i32_trunc(v3 + v3), *(uint32_u *)&g_1476488dc);
            return v4;
        }
    }
    return NULL;
}

uint64_t sub_142571990(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v6, v11;
    uint32_t v2, v4, v5, v8, v9, v10;
    void *v3, *v7;

    v1 = a6;
    v2 = a5;
    v3 = (void *)sub_142571570(((void *)(a2)), a3, a4);
    v4 = *(uint32_u *)v3;
    if (v4 >= 0xffffc000) {
        return 0;
    }
    v5 = (uint8_t)v4;
    v6 = v2 - v5;
    if ((int32_t)(v6 < 0 ? v5 - v2 : (uint32_t)v6) < v1) {
        return (uint64_t)v3;
    }
    v7 = ((char *)(a1)) + 64;
    v8 = v4;
    for (;;) {
        if (v8 < 0x4000) break;
        v3 = (void *)sub_142571710(v7, v8 >> 14);
        v9 = *(uint32_u *)v3;
        v10 = (uint8_t)v9;
        v11 = v2 - v10;
        if ((int32_t)(v11 < 0 ? v10 - v2 : (uint32_t)v11) < v1) {
            return (uint64_t)v3;
        }
        v8 = v9;
    }
    return 0;
}

uint64_t sub_142571a10(struct s_142571a10_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t local_18;

    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        v2 = *(uint128_t *)a2;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), v2)) & 7) != 0) {
            v3 = 0;
        } else {
            v4 = movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)(((char *)((void *)a1)) + 32)));
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) == 0);
        }
    } else {
        local_18 = *(uint128_t *)a2;
        v3 = VCALL(v1, 1)(v1, &local_18);
    }
    return v3;
}

void sub_142571a70(struct s_142571a70_0 *a1)
{
    uint64_t v1;

    *(uint32_u *)&g_1476488d0 = *(uint32_u *)&g_1476488d0 - 1;
    sub_142571ac0(a1);
    sub_1401086f0(((void *)(a1->f0xf98_64)));
    if (a1->f0xf8a_16 != 0) {
        v1 = a1->f0xf80_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142571ac0(void *a1)
{
    sub_142571590(((struct s_142571590_0 *)(((char *)(a1)) + 4048))); return;
}

void *sub_142571ad0(struct s_142571ad0_0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v7, v8, v9;
    void *v3;
    float v4, v10;
    uint64_t v5, v6;

    v1 = a1->f0x1d0_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint128_t *)a2;
    v3 = ((char *)((void *)a1)) + 80;
    v4 = 3.4028235e38f;
    v5 = 0;
    v6 = ((int64_t)v1 << 4) + ((int64_t)v1 << 5);
    do {
        v7 = v_fsub32x4(v2, *(uint128_u *)v3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v5 = v4 > v10 ? (uint64_t)v3 : v5;
        v3 = ((char *)(v3)) + 48;
        v4 = f32_min_x86(v10, v4);
        v6 = v6 - 48;
    } while (v6 != 0);
    return (void *)v5;
}

void sub_142571b30(void *a1, void *a2, struct s_142571b30_2 *a3, struct s_142571b30_3 *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    float v2;
    uint128_t v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30;
    int32_t v7, v8, v9;

    v1 = (void *)a5;
    v2 = as_f32(a6);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(((char *)(a2)) + 16);
    v5 = *(uint128_t *)(((char *)(a2)) + 32);
    v6 = *(uint128_t *)(((char *)(a2)) + 48);
    v7 = a3->f0x0_32;
    v8 = a3->f0xc_32;
    v9 = a4->f0x0_32;
    v10 = fmodf(a4->f0x4_32, v2);
    v11 = fmodf(v9, v2);
    v12 = a3->f0x4_64;
    v13 = (uint128_t)as_u32(1.0f / v2);
    v14 = v_fmul32x4(v_shuffle32x4(v11, v10, 0, 4, 2, 3), v_shuffle32x4(v13, v13, 0, 0, 0, 0));
    v15 = (uint32_t)v14;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
    v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
    v19 = (uint32_t)v18;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
    v22 = v_fmul32x4(v_fmuladd32x4(v20, v_fmuladd32x4(v21, v3, v_fmul32x4(v17, v4)), v_fmuladd32x4(v16, v_fmuladd32x4(v21, v5, v_fmul32x4(v6, v17)), v_fmuladd32x4(v21, v_fmuladd32x4(v20, v3, v_fmul32x4(v5, v16)), v_fmul32x4(v17, v_fmuladd32x4(v20, v4, v_fmul32x4(v6, v16)))))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v25) > 0.001f)) {
        v26 = 0;
    } else {
        v27 = rsqrtps(v25);
        v26 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v22);
    }
    v28 = v_shuffle32x4(v14, v14, 1, 0, 6, 7);
    *(uint128_t *)a1 = v26;
    v29 = v_fmul32x4(v_fmuladd32x4(v14, v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), v_fmul32x4(v12, v18)), v28);
    v30 = v_fmul32x4(v_fmuladd32x4(v28, v12, v_fmul32x4(v_shuffle32x4((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 1, 0, 6, 7))), v18);
    *(float_u *)v1 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) + as_f32((uint32_t)v29) + as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3))) * 0.5f;
    return;
}

void sub_142571d50(void *a1, struct s_142571d50_1 *a2, void *a3, float a4, uint32_t a5, uint32_t a6)
{
    int32_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5;

    v1 = a5;
    v2 = a6;
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)a3;
    a2->f0x8_32 = as_u32(a4);
    v5 = (uint128_t)as_u32((float)v1);
    a2->f0x0_64 = v_fmuladd32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v4, v3), v_shuffle32x4(v5, v5, 0, 0, 0, 0))), v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), v3);
    return;
}

void sub_142571d90(struct s_142571e70_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    local_5c = 0;
    local_60 = 0;
    sub_142571e70(a1, &local_48, a3, &local_5c, 4);
    sub_142571e70(a1, &local_58, a3, &local_60, 2);
    v1 = v_fadd32x4(local_48, local_58);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v4) > 0.01f) {
        v5 = rsqrtps(v4);
        v1 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    }
    *(uint128_t *)a2 = v1;
    *(float_u *)a4 = f32_max_x86(as_f32(local_5c), as_f32(local_60));
    return;
}

void sub_142571e70(struct s_142571e70_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t xmm4;
    uint128_t v1, v3, v5, v10, v11, v14, v18, v19, v20, v21, v22, v24, v28, v29, v30, v32, v36, v37, v39,
        v43, v44;
    void *v2, *v4, *v6;
    int32_t v7;
    float v8, v9, v13, v15, v17, v25, v27, v33, v35, v40, v42;
    uint64_t v12, v23, v31, v38;
    uint32_t v16, v26, v34, v41;
    uint8_t local_288[16];
    uint8_t local_278[24];
    uint8_t local_260[4];
    uint8_t local_25c[4];
    uint8_t local_258[64];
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
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)a3;
    v2 = ((char *)((void *)a1)) + 4000;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)((void *)a1)) + 4016;
    local_d8 = v3;
    local_e8 = *(uint128_t *)v4;
    local_f8 = v1;
    if ((uint8_t)sub_142571730(&local_d8, &local_e8, &local_f8) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v5 = v_fsub32x4(v1, v3);
    v6 = ((char *)((void *)a1)) + 3984;
    if (sub_1425717e0(((struct s_140001140_32 *)(v6)), v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3), local_25c, ((uint64_t)(local_260))) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v7 = a5;
    local_118 = v1;
    local_108 = v3;
    v8 = (float)v7;
    v9 = 1.0f / v8;
    v10 = insert128(0x3f800000, as_u32(v9), 0, 32);
    v11 = v_fadd32x4(v1, v_shuffle32x4(insert128(xmm4, as_u32(v8), 0, 32), v10, -1, 4, -1, -1));
    sub_142571d50(&local_108, ((struct s_14001b020_1 *)(local_278)), &local_118, v_shuffle64x2(v1, v1, 1, 2), v7, v9);
    v12 = ((uint64_t)(sub_142571890(((struct s_140001140_32 *)(v6)), local_278)));
    v13 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
    if (v12 == 0) {
        v14 = 0;
        v15 = v13;
    } else {
        v16 = *(uint32_u *)v12;
        v17 = (float)(int32_t)((v16 >> 8) & 0x3f) * 0.09817477f;
        v18 = cosf(v17);
        v19 = as_u128(sinf(v17)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_shuffle32x4(v_shuffle32x4(v19, v18, 0, 4, -1, -1), v19, 0, 1, -1, 4);
        v15 = (float)(int32_t)(uint32_t)(uint8_t)v16 * 0.5f;
    }
    *(uint128_t *)local_258 = v14;
    *(float_u *)local_288 = v15;
    v20 = v_fadd32x4(v1, v_shuffle32x4(v10, v10, 0, -1, -1, 4));
    v21 = *(uint128_t *)v2;
    v22 = *(uint128_t *)v4;
    local_138 = v22;
    local_128 = v21;
    local_148 = v11;
    if ((uint8_t)sub_142571730(&local_128, &local_138, &local_148) == 0) {
        *(uint128_t *)&local_258[16] = 0;
    } else {
        local_168 = v11;
        local_158 = v21;
        sub_142571d50(&local_158, ((struct s_14001b020_1 *)(local_278)), &local_168, v_shuffle64x2(v11, v11, 1, 2), v7, v9);
        v23 = ((uint64_t)(sub_142571890(((struct s_140001140_32 *)(v6)), local_278)));
        if (v23 == 0) {
            v24 = 0;
            v25 = v13;
        } else {
            v26 = *(uint32_u *)v23;
            v27 = (float)(int32_t)((v26 >> 8) & 0x3f) * 0.09817477f;
            v28 = cosf(v27);
            v29 = as_u128(sinf(v27)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v24 = v_shuffle32x4(v_shuffle32x4(v29, v28, 0, 4, -1, -1), v29, 0, 1, -1, 4);
            v25 = (float)(int32_t)(uint32_t)(uint8_t)v26 * 0.5f;
        }
        *(uint128_t *)&local_258[16] = v24;
        *(float_u *)&local_288[4] = v25;
        v22 = *(uint128_t *)v4;
        v21 = *(uint128_t *)v2;
    }
    v30 = v_fadd32x4(v1, v_shuffle32x4(v10, v_shuffle32x4(0, v10, 4, 1, 2, 3), 0, 0, 5, 4));
    local_188 = v22;
    local_178 = v21;
    local_198 = v20;
    if ((uint8_t)sub_142571730(&local_178, &local_188, &local_198) == 0) {
        *(uint128_t *)&local_258[32] = 0;
    } else {
        local_1b8 = v20;
        local_1a8 = v21;
        sub_142571d50(&local_1a8, ((struct s_14001b020_1 *)(local_278)), &local_1b8, v_shuffle64x2(v20, v20, 1, 2), v7, v9);
        v31 = ((uint64_t)(sub_142571890(((struct s_140001140_32 *)(v6)), local_278)));
        if (v31 == 0) {
            v32 = 0;
            v33 = v13;
        } else {
            v34 = *(uint32_u *)v31;
            v35 = (float)(int32_t)((v34 >> 8) & 0x3f) * 0.09817477f;
            v36 = cosf(v35);
            v37 = as_u128(sinf(v35)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = v_shuffle32x4(v_shuffle32x4(v37, v36, 0, 4, -1, -1), v37, 0, 1, -1, 4);
            v33 = (float)(int32_t)(uint32_t)(uint8_t)v34 * 0.5f;
        }
        *(uint128_t *)&local_258[32] = v32;
        *(float_u *)&local_288[8] = v33;
        v22 = *(uint128_t *)v4;
        v21 = *(uint128_t *)v2;
    }
    local_1d8 = v22;
    local_1c8 = v21;
    local_1e8 = v30;
    if (__builtin_expect(!!((uint8_t)sub_142571730(&local_1c8, &local_1d8, &local_1e8) == 0), 0)) {
        *(uint128_t *)&local_258[48] = 0;
    } else {
        local_208 = v30;
        local_1f8 = v21;
        sub_142571d50(&local_1f8, ((struct s_14001b020_1 *)(local_278)), &local_208, v_shuffle64x2(v30, v30, 1, 2), v7, v9);
        v38 = ((uint64_t)(sub_142571890(((struct s_140001140_32 *)(v6)), local_278)));
        if (v38 == 0) {
            v39 = 0;
            v40 = v13;
        } else {
            v41 = *(uint32_u *)v38;
            v42 = (float)(int32_t)((v41 >> 8) & 0x3f) * 0.09817477f;
            v43 = cosf(v42);
            v44 = as_u128(sinf(v42)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v39 = v_shuffle32x4(v_shuffle32x4(v44, v43, 0, 4, -1, -1), v44, 0, 1, -1, 4);
            v40 = (float)(int32_t)(uint32_t)(uint8_t)v41 * 0.5f;
        }
        *(uint128_t *)&local_258[48] = v39;
        *(float_u *)&local_288[12] = v40;
    }
    *(float_u *)a4 = v13;
    local_218 = v5;
    sub_142571b30(a2, local_258, ((struct s_14045dc30_0 *)(local_288)), ((struct s_140005030_32 *)(&local_218)), ((uint64_t)(a4)), v9);
    *(float_u *)a4 = *(float_u *)a4 + a1->f0xfa8_f32;
    return;
}

void sub_142572410(struct s_142572410_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v7, v10, v13;
    void *v3, *v8, *v9, *v14, *v15;
    uint16_t v4, v11;
    bool v5;
    uint128_t v6, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40;

    v1 = (a3 >> 4) & 0xfffff;
    v2 = v1 + a4;
    v3 = *(ptr_u *)(a1->f0x80_64 + 16);
    v4 = *(uint16_u *)(*(uint64_u *)(((char *)(v3)) + (v2 >> 13 << 4)) + ((uint64_t)(v2 & 0x1fff) << 1));
    v5 = ((uint8_t)a1->f0x10_32 & 1) == 0;
    if (v5) {
        v6 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v4 << 4));
    } else {
        v7 = (((uint32_t)v4 >> 1) * 0xc00d) >> 26;
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v7 << 4));
        if (v8 == NULL) {
            v6 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v4 << 4));
        } else {
            v9 = ((char *)(v8)) + (uint64_t)(v4 + v7 * 0xfffff556) * 6;
            v6 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v9, *(uint16_u *)(((char *)(v9)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)(((char *)((void *)a1)) + 96)), *(uint128_u *)a1->f0xe0_64);
        }
    }
    v10 = (a4 + 1) % (a3 & 0xf) + v1;
    v11 = *(uint16_u *)(*(uint64_u *)(((char *)(v3)) + (v10 >> 13 << 4)) + ((uint64_t)(v10 & 0x1fff) << 1));
    if (v5) {
        v12 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v11 << 4));
    } else {
        v13 = (((uint32_t)v11 >> 1) * 0xc00d) >> 26;
        v14 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v13 << 4));
        if (v14 == NULL) {
            v12 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v11 << 4));
        } else {
            v15 = ((char *)(v14)) + (uint64_t)(v11 + v13 * 0xfffff556) * 6;
            v12 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v15, *(uint16_u *)(((char *)(v15)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)(((char *)((void *)a1)) + 96)), *(uint128_u *)a1->f0xe0_64);
        }
    }
    v16 = v_fsub32x4(v12, v6);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v23, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v22, 0x3f800000));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
    v30 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v22));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fcmp_olt32x4(0, v33) & v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
    v36 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v23));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    *(uint128_t *)a2 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
    return;
}

int8_t sub_1425726e0(struct s_1425726e0_0 *a1, struct s_1425726e0_1 *a2, struct s_1425726e0_2 *a3, uint32_t a4, uint8_t a5)
{
    struct s_1425726e0_32 *v1;
    float v2, v3, v4, v5, v11, v12, v13, v14, v24, v25, v27, v30, v66, v70;
    uint128_t v6, v7, v8, v9, v10, v15, v16, v17, v20, v22, v23, v26, v28, v29, v31, v32, v33, v34, v35,
        v36, v42, v43, v67, v71;
    uint64_t v18, v19, v60, v61, v62, v64, v68, v69, v72, v74, v75, v77, v79, v80, v83, v85, v86, v88,
        v89, v90, v92, v93, v95, v97, v99, v100, v101, v103, v104;
    uint32_t v21, v37, v38, v39, v41, v47, v48, v49, v50, v51, v52, v53, v55, v84, v94, v105, v109, v110;
    v256_t v40, v44, v45, v46, v106, v107, v108;
    uint8_t v54, v56, v57, v58, v63;
    int32_t v59, v73, v76;
    uint16_t v65, v78, v87, v91, v96, v98, v102;
    bool v81, v82;
    uint8_t local_778[56];
    uint8_t local_740[120];
    uint8_t local_6c8[12];
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint8_t local_578[72];
    uint8_t local_510[88];
    uint8_t local_4b8[1008];

    if ((a1->f0x10_8 & 4) != 0) {
        return 0;
    }
    v1 = (struct s_1425726e0_32 *)a1->f0xa0_64;
    if (a2->f0x0_f32 >= v1->f0x10_f32) {
        return 0;
    }
    v2 = a2->f0x4_f32;
    if (v2 >= v1->f0x14_f32) {
        return 0;
    }
    v3 = a2->f0x8_f32;
    if (v3 >= v1->f0x18_f32 || v1->f0x0_f32 >= a3->f0x0_f32) {
        return 0;
    }
    v4 = a3->f0x4_f32;
    if (v1->f0x4_f32 >= v4) {
        return 0;
    }
    v5 = a3->f0x8_f32;
    if (v1->f0x8_f32 >= v5) {
        return 0;
    }
    v6 = *(uint128_t *)a2;
    v7 = *(uint128_t *)a3;
    v8 = v_fmax_x86_32x4(v6, *(uint128_u *)v1);
    v9 = v_fsub32x4(v_fmin_x86_32x4(v7, *(uint128_u *)&v1->f0x10_32), v8);
    v10 = v_fmul32x4(v9, v9);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    if ((a5 & !(0.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)))) == 0) {
        v13 = f32_round_ceil(v3);
        v14 = f32_round_ceil(v5);
        v15 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), (uint128_t)as_u32(v2), 0, 1, 4, 3), (uint128_t)as_u32(v4), 0, 1, 2, 4);
        v16 = v_fround_rup32x4(v15);
        v17 = v_fcmp_olt32x4(v15, v16);
        v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        v19 = v_truncsats32to16x4(v_fcmp_olt32x4(v16, v15));
        local_6a8 = *(uint128_t *)a3;
        v20 = *(uint128_t *)a2;
        *(uint64_u *)local_6c8 = v_add16x8(v_shuffle16x8(v_shuffle32x4(v17, v17, 0, 2, 6, 7), (((uint128_t)v19 << 64) | v19) & u128(0x1000100010001, 0x1000100010001), 0, 9, 2, 11, 4, 5, 6, 7), ((uint128_t)v18 << 64) | v18);
        *(uint16_u *)&local_6c8[8] = f32_to_i32_trunc(v13) - (v13 > v3);
        local_6b8 = v20;
        *(uint16_u *)&local_6c8[10] = (v5 > v14) + f32_to_i32_trunc(v14);
        sub_142573010(((struct s_142573010_0 *)(a1)), ((struct s_142573010_1 *)(v1)), ((struct s_142573010_2 *)(local_6c8)), ((struct s_140008a30_3 *)(&local_6b8)), ((uint64_t)(&local_6a8)), a4);
    } else {
        *(uint32_u *)local_740 = 0;
        *(uint64_u *)&local_740[8] = sub_1419ecd00();
        v21 = atomic_add32((uint64_t)local_740, 1);
        v22 = a2->f0x8_32;
        v23 = a3->f0x8_32;
        v24 = as_f32((uint32_t)v9) * 0.33333334f;
        v25 = f32_fma(as_f32((uint32_t)v9), 0.6666667f, as_f32((uint32_t)v8));
        v26 = insert128(v9, as_u32(v25), 0, 32);
        v27 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)) * 0.33333334f;
        v28 = v_shuffle32x4(v8, v22, 0, 4, 2, 3);
        v29 = v_shuffle32x4(v28, v28, 0, 1, 5, 5);
        v30 = v24 + as_f32((uint32_t)v8);
        v31 = insert128(v9, as_u32(v30), 0, 32);
        v32 = v_fround_rup32x4(v29);
        v33 = insert128(v9, as_u32(v24 + v30), 0, 32);
        v34 = v_ftosi_rtz32x4(v32);
        *(uint32_u *)&local_740[116] = v34;
        v35 = insert128(v9, as_u32(v24 + v25), 0, 32);
        v36 = (uint64_t)v26;
        *(uint32_u *)&local_740[60] = (uint32_t)v34 - 1;
        v37 = (uint16_t)(v34 >> 96);
        *(uint32_u *)&local_740[112] = v37;
        *(uint32_u *)&local_740[56] = v37 - 1;
        v38 = (uint16_t)(v34 >> 64);
        *(uint32_u *)&local_740[108] = v38;
        *(uint32_u *)&local_740[52] = v38 - 1;
        v39 = movemask32x4(v_fcmp_olt32x4(v29, v32));
        *(uint32_u *)&local_740[104] = v39;
        v40 = *(v256_t *)&g_14615e480;
        *(uint8_t *)&local_778[55] = ((uint8_t)v39 & 2) >> 1;
        *(uint8_t *)&local_778[53] = (uint8_t)v39 >> 3;
        v41 = (uint16_t)(v34 >> 32);
        *(uint32_u *)&local_740[100] = v41;
        *(uint8_t *)&local_778[54] = ((uint8_t)v39 & 4) >> 2;
        *(uint32_u *)&local_740[48] = v41 - 1;
        __unknown("unlifted vpermps",   v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v35, v33, 0, 4, 2, 3), v31, 0, 1, 4, 3), v23, 0, 1, 2, 4),   trunc128_256(v40),   v_shuffle32x4(v_shuffle64x2(v36, v36, 0, 0), v31, 0, 1, 2, 4),   extract128_256(v40, 128),   &v42,   &v43);
        v44 = concat256_128(v42, v43);
        v45 = v_fround_rup32x8(v44);
        v46 = v_ftosi_rtz32x8(v45);
        v47 = extract16_256(v46, 64);
        *(uint32_u *)&local_740[96] = v47;
        *(uint32_u *)&local_740[44] = v47 + 1;
        v48 = extract16_256(v46, 160);
        *(uint32_u *)&local_740[92] = v48;
        *(uint32_u *)&local_740[40] = v48 + 1;
        v49 = extract16_256(v46, 224);
        *(uint32_u *)&local_740[88] = v49;
        *(uint32_u *)&local_740[36] = v49 - 1;
        v50 = extract16_256(v46, 32);
        *(uint32_u *)&local_740[84] = v50;
        *(uint32_u *)&local_740[32] = v50 + 1;
        v51 = extract16_256(v46, 128);
        *(uint32_u *)&local_740[80] = v51;
        *(uint32_u *)&local_740[28] = v51 + 1;
        v52 = extract16_256(v46, 192);
        *(uint32_u *)&local_740[76] = v52;
        *(uint32_u *)&local_740[24] = v52 - 1;
        *(uint32_u *)&local_740[72] = trunc32_256(v46);
        *(uint32_u *)&local_740[20] = trunc32_256(v46) + 1;
        v53 = movemask32x8(v_fcmp_olt32x8(v45, v44));
        *(uint32_u *)&local_740[68] = v53;
        v54 = ((uint8_t)v53 & 0x20) >> 5;
        *(uint8_t *)&local_778[51] = ((uint8_t)v53 & 4) >> 2;
        v55 = extract16_256(v46, 96);
        *(uint8_t *)&local_778[50] = ((uint8_t)v53 & 8) >> 3;
        v56 = movemask32x8(v_fcmp_olt32x8(v44, v45));
        v57 = v56 >> 7;
        *(uint8_t *)&local_778[52] = ((uint8_t)v53 & 2) >> 1;
        *(uint32_u *)&local_740[64] = v55;
        v58 = (v56 & 0x40) >> 6;
        *(uint8_t *)&local_778[49] = ((uint8_t)v53 & 0x10) >> 4;
        *(uint32_u *)&local_740[16] = v55 + 1;
        v59 = 0;
        v60 = (uint64_t)local_510;
        v61 = 0;
        v62 = (uint64_t)local_4b8;
        do {
            v63 = *(uint8_t *)&local_740[104] & 1;
            v64 = v60 - 24;
            *(uint16_u *)v64 = *(uint32_u *)&local_740[116];
            v65 = *(uint32_u *)&local_740[112];
            v66 = f32_fma(v27, (float)v59, as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)));
            v67 = insert128(v8, as_u32(v66), 0, 32);
            v68 = (uint64_t)local_778 + v61;
            v69 = v68 + 368;
            *(uint128_t *)v69 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, v67, 0, 4, 2, 3), v22, 0, 1, 4, 3), v8, 0, 1, 2, 4);
            v70 = v66 + v27;
            v71 = insert128(v8, as_u32(v70), 0, 32);
            v72 = v68 + 224;
            *(uint128_t *)v72 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v31, v71, 0, 4, 2, 3), v23, 0, 1, 4, 3), v31, 0, 1, 2, 4);
            v73 = f32_to_i32_trunc(f32_round_ceil(v66));
            v74 = v60 - 20;
            *(uint16_u *)v74 = v73;
            v75 = v60 - 16;
            *(uint16_u *)v75 = v65;
            v76 = f32_to_i32_trunc(f32_round_ceil(v70));
            v77 = v60 - 22;
            *(uint16_u *)v77 = *(uint32_u *)&local_740[96];
            v78 = *(uint32_u *)&local_740[92];
            v79 = v60 - 18;
            *(uint16_u *)v79 = v76;
            v80 = v60 - 14;
            *(uint16_u *)v80 = v78;
            if (v63 != 0) {
                *(uint16_u *)v64 = *(uint32_u *)&local_740[60];
            }
            v81 = !((float)(int32_t)(int16_t)v73 > v66);
            if (!v81) {
                *(uint16_u *)v74 = v73 - 1;
            }
            if (*(uint8_t *)&local_778[53] != 0) {
                *(uint16_u *)v75 = *(uint32_u *)&local_740[56];
            }
            if (*(uint8_t *)&local_778[51] != 0) {
                *(uint16_u *)v77 = *(uint32_u *)&local_740[44];
            }
            v82 = !(v70 > (float)(int32_t)(int16_t)v76);
            if (!v82) {
                *(uint16_u *)v79 = v76 + 1;
            }
            if (v54 != 0) {
                *(uint16_u *)v80 = *(uint32_u *)&local_740[40];
            }
            *(ptr_u *)v62 = (void *)sub_142573370;
            *(uint32_u *)(v62 + 8) = 0;
            *(uint16_u *)(v62 + 12) = 1282;
            *(ptr_u *)(v62 + 40) = a1;
            *(uint64_u *)(v62 + 48) = v69;
            *(uint64_u *)(v62 + 56) = v72;
            *(uint64_u *)(v62 + 64) = v64;
            *(uint32_u *)(v62 + 72) = a4;
            *(ptr_u *)(v62 + 80) = local_740;
            v83 = v60 - 12;
            v84 = atomic_add32((uint64_t)local_740, 1);
            v85 = v68 + 384;
            *(uint128_t *)v85 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v31, v67, 0, 4, 2, 3), v22, 0, 1, 4, 3), v31, 0, 1, 2, 4);
            v86 = v68 + 240;
            *(uint128_t *)v86 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v33, v71, 0, 4, 2, 3), v23, 0, 1, 4, 3), v33, 0, 1, 2, 4);
            *(uint16_u *)v83 = *(uint32_u *)&local_740[88];
            v87 = *(uint32_u *)&local_740[108];
            v88 = v60 - 8;
            *(uint16_u *)v88 = v73;
            v89 = v60 - 4;
            *(uint16_u *)v89 = v87;
            v90 = v60 - 10;
            *(uint16_u *)v90 = *(uint32_u *)&local_740[84];
            v91 = *(uint32_u *)&local_740[80];
            v92 = v60 - 6;
            *(uint16_u *)v92 = v76;
            v93 = v60 - 2;
            *(uint16_u *)v93 = v91;
            if (v57 != 0) {
                *(uint16_u *)v83 = *(uint32_u *)&local_740[36];
            }
            if (!v81) {
                *(uint16_u *)v88 = v73 - 1;
            }
            if (*(uint8_t *)&local_778[54] != 0) {
                *(uint16_u *)v89 = *(uint32_u *)&local_740[52];
            }
            if (*(uint8_t *)&local_778[52] != 0) {
                *(uint16_u *)v90 = *(uint32_u *)&local_740[32];
            }
            if (!v82) {
                *(uint16_u *)v92 = v76 + 1;
            }
            if (*(uint8_t *)&local_778[49] != 0) {
                *(uint16_u *)v93 = *(uint32_u *)&local_740[28];
            }
            *(ptr_u *)(v62 + 112) = (void *)sub_142573370;
            *(uint32_u *)(v62 + 120) = 0;
            *(uint16_u *)(v62 + 124) = 1282;
            *(ptr_u *)(v62 + 152) = a1;
            *(uint64_u *)(v62 + 160) = v85;
            *(uint64_u *)(v62 + 168) = v86;
            *(uint64_u *)(v62 + 176) = v83;
            *(uint32_u *)(v62 + 184) = a4;
            *(ptr_u *)(v62 + 192) = local_740;
            v94 = atomic_add32((uint64_t)local_740, 1);
            v95 = v68 + 400;
            *(uint128_t *)v95 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, v67, 0, 4, 2, 3), v22, 0, 1, 4, 3), v26, 0, 1, 2, 4);
            v96 = *(uint32_u *)&local_740[76];
            v97 = v68 + 256;
            *(uint128_t *)v97 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v35, v71, 0, 4, 2, 3), v23, 0, 1, 4, 3), v35, 0, 1, 2, 4);
            *(uint16_u *)v60 = v96;
            v98 = *(uint32_u *)&local_740[100];
            v99 = v60 + 4;
            *(uint16_u *)v99 = v73;
            v100 = v60 + 8;
            *(uint16_u *)v100 = v98;
            v101 = v60 + 2;
            *(uint16_u *)v101 = *(uint32_u *)&local_740[72];
            v102 = *(uint32_u *)&local_740[64];
            v103 = v60 + 6;
            *(uint16_u *)v103 = v76;
            v104 = v60 + 10;
            *(uint16_u *)v104 = v102;
            if (v58 != 0) {
                *(uint16_u *)v60 = *(uint32_u *)&local_740[24];
            }
            if (!v81) {
                *(uint16_u *)v99 = v73 - 1;
            }
            if (*(uint8_t *)&local_778[55] != 0) {
                *(uint16_u *)v100 = *(uint32_u *)&local_740[48];
            }
            if ((*(uint8_t *)&local_740[68] & 1) != 0) {
                *(uint16_u *)v101 = *(uint32_u *)&local_740[20];
            }
            if (!v82) {
                *(uint16_u *)v103 = v76 + 1;
            }
            if (*(uint8_t *)&local_778[50] != 0) {
                *(uint16_u *)v104 = *(uint32_u *)&local_740[16];
            }
            *(ptr_u *)(v62 + 224) = (void *)sub_142573370;
            *(uint32_u *)(v62 + 232) = 0;
            *(uint16_u *)(v62 + 236) = 1282;
            *(ptr_u *)(v62 + 264) = a1;
            v61 = v61 + 48;
            *(uint64_u *)(v62 + 272) = v95;
            *(uint64_u *)(v62 + 280) = v97;
            *(uint64_u *)(v62 + 288) = v60;
            *(uint32_u *)(v62 + 296) = a4;
            *(ptr_u *)(v62 + 304) = local_740;
            v105 = atomic_add32((uint64_t)local_740, 1);
            v59 = v59 + 1;
            v60 = v60 + 36;
            v62 = v62 + 336;
        } while ((uint32_t)v61 != 144);
        *(ptr_u *)local_578 = local_4b8;
        v106 = zext256_64((uint64_t)local_4b8);
        v107 = v_shuffle64x4(v106, v106, 0, 0, 0, 0);
        v108 = v_add64x4(v107, *(v256_u *)&g_14615e4c0);
        *(v256_u *)&local_578[8] = v_add64x4(v107, *(v256_u *)&g_14615e4a0);
        *(v256_u *)&local_578[40] = v108;
        sub_144da40e0(local_578, 9);
        v109 = atomic_add32((uint64_t)local_740, 0xffffffff);
        if (v109 == 0x80000001) {
            SetEvent(((void *)(*(uint64_u *)&local_740[8])));
        }
        if (*(uint32_u *)local_740 != 0) {
            v110 = atomic_add32((uint64_t)local_740, 0x80000000);
            if (v110 != 0) {
                sub_1401784d0(((void *)(*(uint64_u *)&local_740[8])));
            }
            *(uint32_u *)local_740 = 0;
        }
        CloseHandle(((void *)(*(uint64_u *)&local_740[8])));
    }
    return 1;
}

void sub_142573010(struct s_142573010_0 *a1, struct s_142573010_1 *a2, struct s_142573010_2 *a3, struct s_142573010_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v11, v12;
    struct s_142573010_32 *v2;
    struct s_142573010_34 *v3;
    struct s_142573010_35 *v4;
    float v5, v6;
    struct s_142573010_36 *v7;
    struct s_142573010_37 *v8;
    struct s_142573010_38 *v9;
    uint64_t v10, v13;
    void *v14, *v15, *v16, *v17;
    uint8_t local_68[12];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a6;
    v2 = (struct s_142573010_32 *)a2->f0x2c_64;
    if (v2 == NULL) {
        v3 = (struct s_142573010_34 *)a5;
        v4 = (struct s_142573010_35 *)a2->f0x34_64;
        v5 = v3->f0x0_f32;
        if (v4->f0x0_f32 > v5) {
            v6 = v5;
        } else if (v4->f0x4_f32 > v3->f0x4_f32 || a4->f0x0_f32 > v4->f0x10_f32) {
            v6 = v5;
        } else if (a4->f0x4_f32 > v4->f0x14_f32) {
            v6 = v5;
        } else {
            local_48 = *(uint128_t *)v3;
            local_58 = *(uint128_t *)a4;
            *(uint64_u *)local_68 = a3->f0x0_64;
            *(uint32_u *)&local_68[8] = a3->f0x8_32;
            sub_142573010(a1, ((struct s_142573010_1 *)(v4)), ((struct s_142573010_2 *)(local_68)), ((struct s_140008a30_3 *)(&local_58)), ((uint64_t)(&local_48)), v1);
            v6 = v3->f0x0_f32;
        }
        v7 = (struct s_142573010_36 *)a2->f0x3c_64;
        if (!(v7->f0x0_f32 > v6)) {
            if (!(v7->f0x4_f32 > v3->f0x4_f32) && !(a4->f0x0_f32 > v7->f0x10_f32)) {
                if (!(a4->f0x4_f32 > v7->f0x14_f32)) {
                    local_48 = *(uint128_t *)v3;
                    local_58 = *(uint128_t *)a4;
                    *(uint64_u *)local_68 = a3->f0x0_64;
                    *(uint32_u *)&local_68[8] = a3->f0x8_32;
                    sub_142573010(a1, ((struct s_142573010_1 *)(v7)), ((struct s_142573010_2 *)(local_68)), ((struct s_140008a30_3 *)(&local_58)), ((uint64_t)(&local_48)), v1);
                    v6 = v3->f0x0_f32;
                }
            }
        }
        v8 = (struct s_142573010_37 *)a2->f0x44_64;
        if (!(v8->f0x0_f32 > v6)) {
            if (!(v8->f0x4_f32 > v3->f0x4_f32) && !(a4->f0x0_f32 > v8->f0x10_f32)) {
                if (!(a4->f0x4_f32 > v8->f0x14_f32)) {
                    local_48 = *(uint128_t *)v3;
                    local_58 = *(uint128_t *)a4;
                    *(uint64_u *)local_68 = a3->f0x0_64;
                    *(uint32_u *)&local_68[8] = a3->f0x8_32;
                    sub_142573010(a1, ((struct s_142573010_1 *)(v8)), ((struct s_142573010_2 *)(local_68)), ((struct s_140008a30_3 *)(&local_58)), ((uint64_t)(&local_48)), v1);
                    v6 = v3->f0x0_f32;
                }
            }
        }
        v9 = (struct s_142573010_38 *)a2->f0x4c_64;
        if (v9->f0x0_f32 > v6) {
            return;
        }
        if (!(v9->f0x4_f32 > v3->f0x4_f32)) {
            if (!(a4->f0x0_f32 > v9->f0x10_f32)) {
                if (!(a4->f0x4_f32 > v9->f0x14_f32)) {
                    local_48 = *(uint128_t *)v3;
                    local_58 = *(uint128_t *)a4;
                    *(uint64_u *)local_68 = a3->f0x0_64;
                    *(uint32_u *)&local_68[8] = a3->f0x8_32;
                    sub_142573010(a1, ((struct s_142573010_1 *)(v9)), ((struct s_142573010_2 *)(local_68)), ((struct s_140008a30_3 *)(&local_58)), ((uint64_t)(&local_48)), v1);
                }
            }
        }
    } else {
        if (v2->f0x18_16 == 0) {
            return;
        }
        v10 = 0;
        do {
            v11 = *(uint16_u *)(v2->f0x8_64 + (v10 << 1));
            v12 = ((v11 >> 2) * 0x5817) >> 21;
            v13 = *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + (v12 << 4)) + (uint64_t)(v12 * 0xfffffe8c + v11) * 44;
            if ((int16_t)a3->f0x0_16 >= *(int16_u *)(v13 + 14) || (int16_t)a3->f0x4_16 >= *(int16_u *)(v13 + 18) || (int16_t)a3->f0x8_16 >= *(int16_u *)(v13 + 22) || *(int16_u *)(v13 + 12) >= (int16_t)a3->f0x2_16 || *(int16_u *)(v13 + 16) >= (int16_t)a3->f0x6_16 || *(int16_u *)(v13 + 20) >= (int16_t)a3->f0xa_16) goto continue_1425730f3;
            if (((uint8_t)v1 & 1) != 0) {
                v14 = (void *)(v13 + 9);
                *(uint8_t *)v14 = *(uint8_t *)v14 & 0xdf;
            }
            if (((uint8_t)v1 & 2) != 0) {
                v15 = (void *)(v13 + 9);
                *(uint8_t *)v15 = *(uint8_t *)v15 | 0x20;
            }
            if (((uint8_t)v1 & 4) != 0) {
                v16 = (void *)(v13 + 9);
                *(uint8_t *)v16 = *(uint8_t *)v16 & 0x7f;
            }
            if (((uint8_t)v1 & 8) != 0) {
                v17 = (void *)(v13 + 9);
                *(uint8_t *)v17 = *(uint8_t *)v17 | 0x80;
            }
        continue_1425730f3:
            v2 = (struct s_142573010_32 *)a2->f0x2c_64;
            v10 = v10 + 1;
        } while (v10 < v2->f0x18_16);
    }
    return;
}

int8_t sub_142573370(struct s_142573370_0 *a1)
{
    void *v1;
    struct s_142573370_32 *v2;
    struct s_142573370_33 *v3;
    uint32_t v4, v6;
    struct s_142573370_34 *v5;
    uint8_t local_38[12];
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a1->f0x30_64;
    v2 = (struct s_142573370_32 *)a1->f0x28_64;
    v3 = (struct s_142573370_33 *)a1->f0x40_64;
    v4 = a1->f0x48_32;
    v5 = (struct s_142573370_34 *)a1->f0x50_64;
    local_18 = *(uint128_t *)a1->f0x38_64;
    local_28 = *(uint128_t *)v1;
    *(uint32_u *)&local_38[8] = v3->f0x8_32;
    *(uint64_u *)local_38 = v3->f0x0_64;
    sub_142573010(((struct s_142573010_0 *)(v2)), ((struct s_142573010_1 *)(v2->f0xa0_64)), ((struct s_142573010_2 *)(local_38)), ((struct s_140008a30_3 *)(&local_28)), ((uint64_t)(&local_18)), v4);
    v6 = atomic_add32((uint64_t)v5, 0xffffffff);
    if (v6 == 0x80000001) {
        SetEvent(((void *)(v5->f0x8_64)));
    }
    return 1;
}

void sub_142573400(void)
{
    uint64_t v1;
    void *v2;
    float v3, v4, v5, v11, v12;
    uint128_t v6, v7, v8, v9, v10, v13, v14, v15, v16, v17;

    v1 = 0;
    v2 = (void *)&g_147648980;
    do {
        v3 = (float)(int32_t)v1;
        v4 = v3 * 2.399963f;
        v5 = 0.0625f * f32_sqrt(v3);
        v6 = insert128(0x3d800000, as_u32(v5 * as_f32((uint32_t)as_u128(sinf(v4)))), 0, 32);
        v7 = insert128(0x3d800000, as_u32(v5 * as_f32((uint32_t)as_u128(cosf(v4)))), 0, 32);
        v8 = v_shuffle32x4(v_shuffle32x4(v7, v6, 0, 4, -1, -1), v7, 0, 1, -1, 4);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = v_shuffle32x4(v8, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11))), 0, 32), 0, 1, 4, 3);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        *(uint128_t *)v2 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
        v1 = v1 + 1;
        v2 = ((char *)(v2)) + 16;
    } while (v1 != 256);
    return;
}

int8_t sub_1425735b0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a1;
        v3 = a2;
        v1 = 0;
        do {
            v4 = *(uint128_t *)a3;
            v5 = v_fsub32x4(v4, v2);
            v6 = v_fmul32x4(v4, v4);
            v7 = v_fmul32x4(v5, v5);
            v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v9 = v_fsub32x4(v2, v4), (v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x4040000040400000, 0x4040000040400000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                return (uint32_t)v1 == a2;
            }
            v1 = v1 + 1;
            a3 = ((char *)(a3)) + 16;
        } while (v3 != v1);
        v1 = v3;
    }
    return (uint32_t)v1 == a2;
}

int8_t sub_142573630(struct s_142573630_0 *a1, struct s_142573630_1 *a2)
{
    int32_t v1;
    uint8_t v2;
    int16_t v3, v4, v5, v6, v7, v8;
    void *v9;
    uint64_t v10;

    v1 = a2->f0x4_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = a1->f0x0_16;
        v4 = a1->f0x2_16;
        v5 = a1->f0x4_16;
        v6 = a1->f0x8_16;
        v7 = a1->f0x6_16;
        v8 = a1->f0xa_16;
        v9 = (void *)(a2->f0x8_64 + 10);
        v10 = 1;
        v2 = 1;
        for (;;) {
            if (v3 < *(int16_u *)(((char *)(v9)) - 8) && v5 < *(int16_u *)(((char *)(v9)) - 4) && v6 < *(int16_u *)v9 && *(int16_u *)(((char *)(v9)) - 10) < v4 && *(int16_u *)(((char *)(v9)) - 6) < v7 && *(int16_u *)(((char *)(v9)) - 2) < v8) {
                return v2 & 1;
            }
            v2 = v10 < (uint64_t)v1;
            if (v10 != (uint64_t)v1) {
                v9 = ((char *)(v9)) + 12;
                v10 = v10 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}

int32_t sub_1425736c0(struct s_145053f30_0 *a1, void *a2, struct s_1425736c0_2 *a3, void *a4)
{
    uint32_t v1, v2;
    uint128_t v3, v7, v8, v9;
    void *v4;
    float v5, v10;
    uint64_t v6;

    sub_145053f30(a1, a2, 1, a3);
    v1 = a3->f0x4_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint128_t *)a4;
        v4 = ((char *)((void *)a3)) + 16;
        v5 = 3.4028235e38f;
        v2 = 0xffffffff;
        v6 = 0;
        do {
            v7 = v_fsub32x4(*(uint128_t *)v4, v3);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v2 = v5 > v10 ? (uint32_t)v6 : v2;
            v6 = v6 + 1;
            v4 = ((char *)(v4)) + 16;
            v5 = f32_min_x86(v10, v5);
        } while (v1 != v6);
    }
    return v2;
}

void *sub_142573740(struct s_142573740_0 *a1, struct s_142573740_1 *a2, float a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t v1, v2, v8, v9, v10, v11, v12;
    float v3, v4, v5;
    int32_t v6, v7;
    uint64_t v13, v14, v16, v17, v19, v21;
    uint32_t v15, v18, v20;
    void *v22;
    uint8_t local_5e8[12];
    uint8_t local_5d8[1440];

    *(uint64_u *)&local_5d8[336] = 65;
    v1 = (uint128_t)as_u32(a3);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(v256_u *)&local_5d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_5d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_5d8[48] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_5d8[1392] = 0x7f7fffff;
    *(uint64_u *)&local_5d8[1400] = 0xffff0000ffff;
    *(uint64_u *)&local_5d8[1432] = 0;
    *(uint8_t *)&local_5d8[1424] = 0;
    v3 = a2->f0x8_f32;
    *(uint128_t *)&local_5d8[1408] = 0;
    v4 = v3 - a3;
    v5 = v3 + a3;
    v6 = f32_to_i32_trunc(f32_round_ceil(v4));
    v7 = f32_to_i32_trunc(f32_round_ceil(v5));
    *(uint16_u *)&local_5e8[8] = v6;
    v8 = a2->f0x0_64;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 5, 5);
    v10 = v_fsub32x4(v9, v2);
    v11 = v_fadd32x4(v9, v2);
    *(uint128_t *)&local_5d8[16] = v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 2, 6, 4), (uint128_t)as_u32(v4), 0, 1, 4, 3);
    *(uint128_t *)&local_5d8[32] = v_shuffle32x4(v_shuffle32x4(v11, v11, 1, 3, 6, 5), (uint128_t)as_u32(v5), 0, 1, 4, 3);
    v12 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v10, v11, 0, 5, 2, 7)));
    v13 = v_truncsats32to16x4(v12);
    *(uint64_u *)local_5e8 = v13;
    *(uint16_u *)&local_5e8[10] = v7;
    if (as_f32((uint32_t)v_sitof32x4(v12)) > as_f32((uint32_t)v10)) {
        *(uint16_u *)local_5e8 = (uint32_t)v12 - 1;
    }
    if ((float)(int32_t)(int16_t)(uint16_t)(v13 >> 32) > as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2))) {
        *(uint16_u *)&local_5e8[4] = (uint16_t)(v13 >> 32) - 1;
    }
    if ((float)(int32_t)(int16_t)v6 > v4) {
        *(uint16_u *)&local_5e8[8] = v6 - 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v13 >> 16)) {
        *(uint16_u *)&local_5e8[2] = (uint16_t)(v13 >> 16) + 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v11, v11, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v13 >> 48)) {
        *(uint16_u *)&local_5e8[6] = (uint16_t)(v13 >> 48) + 1;
    }
    v14 = a8;
    v15 = a7;
    if (v5 > (float)(int32_t)(int16_t)v7) {
        *(uint16_u *)&local_5e8[10] = v7 + 1;
    }
    v16 = a10;
    v17 = a9;
    v18 = a6;
    v19 = a5;
    *(uint128_t *)&local_5d8[48] = *(uint128_t *)a2;
    *(uint32_u *)&local_5d8[1392] = 0x7f7fffff;
    *(float_u *)&local_5d8[1396] = a3 * a3;
    *(uint32_u *)&local_5d8[1400] = 0xffff;
    *(uint32_u *)&local_5d8[1408] = 0;
    *(uint32_u *)&local_5d8[1412] = v15;
    *(uint64_u *)&local_5d8[1416] = v14;
    *(uint64_u *)&local_5d8[1432] = 0;
    if ((a1->f0x10_8 & 4) != 0) {
        sub_142573a50(a1, ((struct s_14005f8f0_1 *)(local_5e8)), v19, v18, ((uint64_t)(local_5d8)), v17, v16);
    } else {
        sub_142573ec0(a1, ((struct s_14005f8f0_1 *)(local_5e8)), ((struct s_142573ec0_2 *)(a1->f0xa0_64)), v19, v18, ((uint64_t)(local_5d8)), v17, v16);
    }
    v20 = *(uint32_u *)&local_5d8[1400];
    if (v20 != 0xffff) {
        v21 = (v20 / 372) << 4;
        *(uint128_t *)a4 = *(uint128_t *)&local_5d8[64];
        v22 = (void *)((uint64_t)(v20 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + v21));
    } else {
        v22 = NULL;
    }
    return v22;
}

void sub_142573a50(struct s_142573a50_0 *a1, struct s_142573a50_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142573a50_32 *v1;
    void *v2, *v3, *v5, *v6, *v7, *v10, *v14, *v18, *v19, *v23, *v31;
    uint32_t v4, v11, v12, v15, v17, v22, v25, v28, v38, v40;
    uint64_t v8, v9, v13, v29, v30, v39;
    uint16_t v16;
    uint128_t v20, v21, v26, v32, v33, v34, v35, v36;
    struct s_145053f30_3 *v24;
    float v27, v37;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;

    if (a1->f0xc4_32 == 0) {
        return;
    }
    v1 = (struct s_142573a50_32 *)a5;
    v2 = (void *)a6;
    v3 = ((char *)((void *)v1)) + 352;
    local_e8 = (uint64_t)v1 + 80;
    local_d8 = (uint64_t)v1 + 336;
    local_d0 = (uint64_t)v1 + 64;
    v4 = 0;
    while (v2 == NULL || *(uint8_t *)v2 == 0) {
        v5 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + ((v4 / 372) << 4)) + (uint64_t)(v4 % 372) * 44);
        if (*(int8_t *)(((char *)(v5)) + 9) < 0) goto continue_b36;
        v6 = ((char *)(v5)) + 25;
        if ((*(uint8_t *)v6 & 8) != 0) goto continue_b36;
        v7 = ((char *)(v5)) + 12;
        if (*(int16_u *)v7 >= (int16_t)a2->f0x2_16) goto continue_b36;
        if (*(int16_u *)(((char *)(v5)) + 16) >= (int16_t)a2->f0x6_16) goto continue_b36;
        if (*(int16_u *)(((char *)(v5)) + 20) >= (int16_t)a2->f0xa_16) goto continue_b36;
        if ((int16_t)a2->f0x0_16 >= *(int16_u *)(((char *)(v5)) + 14)) goto continue_b36;
        if ((int16_t)a2->f0x4_16 >= *(int16_u *)(((char *)(v5)) + 18)) goto continue_b36;
        if ((int16_t)a2->f0x8_16 >= *(int16_u *)(((char *)(v5)) + 22)) goto continue_b36;
        v8 = a7;
        local_100 = (uint64_t)a2;
        local_f8 = (uint64_t)a1;
        if (v8 != 0) {
            v9 = sub_142573630(((struct s_14005f8f0_1 *)(v7)), ((struct s_1400095e0_32 *)(a7)));
            a1 = (struct s_142573a50_0 *)local_f8;
            a4 = (uint32_t)a4;
            if ((uint8_t)v9 != 0) {
                a2 = (struct s_142573a50_1 *)local_100;
                goto continue_b36;
            }
        }
        local_104 = a4;
        if (a3 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a3))(a1, v5, v1->f0x598_64)   == 0) {
                a2 = (struct s_142573a50_1 *)local_100;
                a4 = local_104;
                goto continue_b36;
            }
        }
        local_f0 = a3;
        v10 = ((char *)(v5)) + 4;
        v11 = *(uint32_u *)v10;
        if (((uint8_t)v11 & 0xf) != 0) {
            v12 = v11;
            v13 = 0;
            v14 = (void *)local_e8;
            do {
                v15 = ((v12 >> 4) & 0xfffff) + (uint32_t)v13;
                v16 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + (v15 >> 13 << 4)) + ((uint64_t)(v15 & 0x1fff) << 1));
                if ((a1->f0x10_8 & 1) != 0) {
                    v17 = (((uint32_t)v16 >> 1) * 0xc00d) >> 26;
                    v18 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v17 << 4));
                    if (v18 != NULL) {
                        v19 = ((char *)(v18)) + (uint64_t)(v16 + v17 * 0xfffff556) * 6;
                        v20 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v19, *(uint16_u *)(((char *)(v19)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))));
                        *(uint128_t *)v14 = v20;
                        v21 = v_fmul32x4(v20, *(uint128_u *)(((char *)((void *)a1)) + 96));
                        *(uint128_t *)v14 = v21;
                        *(uint128_t *)v14 = v_fadd32x4(v21, *(uint128_u *)a1->f0xe0_64);
                        goto continue_142573d07;
                    }
                }
                *(uint128_t *)v14 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v16 << 4));
            continue_142573d07:
                v22 = *(uint32_u *)v10;
                v13 = v13 + 1;
                v12 = v22;
                v14 = ((char *)(v14)) + 16;
            } while (v13 < (v12 & 0xf));
        }
        v23 = (void *)local_e8;
        v24 = (struct s_145053f30_3 *)local_d8;
        v1->f0x154_32 = 0;
        sub_145053f30(((struct s_143a729a0_32 *)(v5)), v23, 1, v24);
        a1 = (struct s_142573a50_0 *)local_f8;
        v25 = v1->f0x154_32;
        a4 = local_104;
        a3 = local_f0;
        a2 = (struct s_142573a50_1 *)local_100;
        if (v25 == 0) goto continue_b36;
        v26 = *(uint128_t *)(((char *)((void *)v1)) + 48);
        v27 = v1->f0x574_f32;
        v28 = v1->f0x584_32;
        v29 = (uint64_t)v25 << 4;
        local_e0 = v1->f0x588_64;
        v30 = 0;
        do {
            v31 = ((char *)(v3)) + v30;
            v32 = *(uint128_t *)v31;
            v33 = v_fsub32x4(v26, v32);
            if ((int8_t)a4 <= -1) {
                v34 = v_shuffle64x2(v33, v33, 1, 2);
                v33 = v_shuffle32x4(v33, insert128(v34, as_u32(as_f32((uint32_t)v34) + as_f32((uint32_t)v34)), 0, 32), 0, 1, 4, 3);
            }
            if ((a4 >> 17) & 1 && (*(uint8_t *)v6 & 4) != 0) {
                v33 = v_fmul32x4(v33, u128(0x3fc000003fc00000, 0x3fc000003fc00000));
            }
            v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            if (!(v27 > v37)) goto continue_b35;
            if (!(v1->f0x570_f32 > v37)) goto continue_b35;
            if (v28 != 0) {
                local_c8 = v32;
                v38 = v28;
                v39 = sub_1425735b0(&local_c8, v28, ((void *)(local_e0)));
                v1 = (struct s_142573a50_32 *)a5;
                a1 = (struct s_142573a50_0 *)local_f8;
                a2 = (struct s_142573a50_1 *)local_100;
                a3 = local_f0;
                a4 = local_104;
                if ((uint8_t)v39 == 0) {
                    v28 = v38;
                    goto continue_b35;
                }
                v28 = v38;
            }
            v1->f0x570_f32 = v37;
            *(uint128_t *)local_d0 = *(uint128_t *)v31;
            v1->f0x578_32 = v4;
        continue_b35:
            v30 = v30 + 16;
        } while (v29 != v30);
    continue_b36:
        v40 = v4 + 1;
        if (v40 >= a1->f0xc4_32) break;
        v4 = v40;
    }
    return;
}

int8_t sub_142573ec0(struct s_142573ec0_0 *a1, struct s_142573ec0_1 *a2, struct s_142573ec0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_142573ec0_32 *v1;
    uint32_t v2, v15, v16, v28, v29, v32, v34, v39, v43, v44, v49;
    uint64_t v3, v14, v26, v30, v42, v46, v58;
    void *v4, *v13, *v17, *v18, *v19, *v27, *v31, *v35, *v36, *v40, *v50;
    struct s_142573ec0_40 *v5, *v10;
    struct s_142573ec0_41 *v6, *v11;
    struct s_142573ec0_42 *v7;
    uint8_t v8, v9;
    uint16_t v12, v33;
    int16_t v20, v21, v22, v23, v24, v25;
    uint128_t v37, v38, v47, v51, v52, v53, v54, v55;
    struct s_145053f30_3 *v41;
    struct s_142573ec0_38 *v45;
    float v48, v56;
    struct s_142573ec0_39 *v57;
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118[16];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;

    v1 = (struct s_142573ec0_32 *)a6;
    v2 = a5;
    v3 = a3->f0x2c_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = (void *)a7;
        if (v4 == NULL) {
            v5 = (struct s_142573ec0_40 *)a3->f0x34_64;
            if (v5 != NULL) {
                if (!(v1->f0x10_f32 > v5->f0x10_f32)) {
                    if (!(v1->f0x14_f32 > v5->f0x14_f32)) {
                        if (!(v5->f0x0_f32 > v1->f0x20_f32)) {
                            if (!(v5->f0x4_f32 > v1->f0x24_f32)) {
                                *(uint128_u *)local_118 = 0;
                                if ((uint8_t)sub_142573ec0(a1, a2, ((struct s_142573ec0_2 *)(v5)), a4, v2, ((uint64_t)(v1)), __unset(stack_38), __unset(stack_40))   == 0) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
            v6 = (struct s_142573ec0_41 *)a3->f0x3c_64;
            if (v6 != NULL) {
                if (!(v1->f0x10_f32 > v6->f0x10_f32)) {
                    if (!(v1->f0x14_f32 > v6->f0x14_f32)) {
                        if (!(v6->f0x0_f32 > v1->f0x20_f32)) {
                            if (!(v6->f0x4_f32 > v1->f0x24_f32)) {
                                *(uint128_u *)local_118 = 0;
                                if ((uint8_t)sub_142573ec0(a1, a2, ((struct s_142573ec0_2 *)(v6)), a4, v2, ((uint64_t)(v1)), __unset(stack_38), __unset(stack_40))   == 0) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
            v3 = a3->f0x44_64;
            if (v3 != 0) {
                if (!(v1->f0x10_f32 > *(float_u *)(v3 + 16))) {
                    if (!(v1->f0x14_f32 > *(float_u *)(v3 + 20))) {
                        if (!(*(float_u *)v3 > v1->f0x20_f32)) {
                            if (!(*(float_u *)(v3 + 4) > v1->f0x24_f32)) {
                                *(uint128_u *)local_118 = 0;
                                v3 = sub_142573ec0(a1, a2, ((struct s_142573ec0_2 *)(v3)), a4, v2, ((uint64_t)(v1)), __unset(stack_38), __unset(stack_40));
                                if ((uint8_t)v3 == 0) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
            v7 = (struct s_142573ec0_42 *)a3->f0x4c_64;
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                return 1;
            }
            if (__builtin_expect(!!(v1->f0x10_f32 > v7->f0x10_f32), 1)) {
                return 1;
            }
            if (v1->f0x14_f32 > v7->f0x14_f32) {
                return 1;
            }
            if (__builtin_expect(!!(v7->f0x0_f32 > v1->f0x20_f32), 1)) {
                return 1;
            }
            if (v7->f0x4_f32 > v1->f0x24_f32) {
                return 1;
            }
            *(uint128_u *)local_118 = 0;
            local_120 = (uint64_t)v1;
            local_128 = v2;
        } else {
            v8 = *(uint8_t *)v4;
            v9 = v8;
            if (v8 != 0) {
                return 0;
            }
            v10 = (struct s_142573ec0_40 *)a3->f0x34_64;
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                if (!(v1->f0x10_f32 > v10->f0x10_f32)) {
                    if (!(v1->f0x14_f32 > v10->f0x14_f32)) {
                        if (!(v10->f0x0_f32 > v1->f0x20_f32)) {
                            if (!(v10->f0x4_f32 > v1->f0x24_f32)) {
                                if ((uint8_t)sub_142573ec0(a1, a2, ((struct s_142573ec0_2 *)(v10)), a4, v2, ((uint64_t)(v1)), ((uint64_t)(v4)), 0)   == 0) {
                                    return 0;
                                }
                                v9 = *(uint8_t *)v4;
                            }
                        }
                    }
                }
            }
            if ((v9 & 1) != 0) {
                return 0;
            }
            v11 = (struct s_142573ec0_41 *)a3->f0x3c_64;
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                if (__builtin_expect(!!(!(v1->f0x10_f32 > v11->f0x10_f32)), 0)) {
                    if (!(v1->f0x14_f32 > v11->f0x14_f32)) {
                        if (!(v11->f0x0_f32 > v1->f0x20_f32)) {
                            if (!(v11->f0x4_f32 > v1->f0x24_f32)) {
                                if ((uint8_t)sub_142573ec0(a1, a2, ((struct s_142573ec0_2 *)(v11)), a4, v2, ((uint64_t)(v1)), ((uint64_t)(v4)), 0)   == 0) {
                                    return 0;
                                }
                                v9 = *(uint8_t *)v4;
                            }
                        }
                    }
                }
            }
            if ((v9 & 1) != 0) {
                return 0;
            }
            v3 = a3->f0x44_64;
            if (v3 != 0) {
                if (!(v1->f0x10_f32 > *(float_u *)(v3 + 16))) {
                    if (!(v1->f0x14_f32 > *(float_u *)(v3 + 20))) {
                        if (!(*(float_u *)v3 > v1->f0x20_f32)) {
                            if (!(*(float_u *)(v3 + 4) > v1->f0x24_f32)) {
                                v3 = sub_142573ec0(a1, a2, ((struct s_142573ec0_2 *)(v3)), a4, v2, ((uint64_t)(v1)), ((uint64_t)(v4)), 0);
                                if ((uint8_t)v3 == 0) {
                                    return 0;
                                }
                                v9 = *(uint8_t *)v4;
                            }
                        }
                    }
                }
            }
            if ((v9 & 1) != 0) {
                return 0;
            }
            v7 = (struct s_142573ec0_42 *)a3->f0x4c_64;
            if (v7 == NULL) {
                return 1;
            }
            if (v1->f0x10_f32 > v7->f0x10_f32) {
                return 1;
            }
            if (v1->f0x14_f32 > v7->f0x14_f32) {
                return 1;
            }
            if (v7->f0x0_f32 > v1->f0x20_f32) {
                return 1;
            }
            if (v7->f0x4_f32 > v1->f0x24_f32) {
                return 1;
            }
            *(ptr_u *)local_118 = v4;
            local_120 = (uint64_t)v1;
            local_128 = v2;
            *(uint64_u *)&local_118[8] = 0;
        }
        v3 = sub_142573ec0(a1, a2, ((struct s_142573ec0_2 *)(v7)), a4, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    } else {
        v12 = *(uint16_u *)(v3 + 24);
        if (__builtin_expect(!!(v12 == 0), 0)) {
            return 1;
        }
        v13 = *(ptr_u *)(v3 + 8);
        local_f0 = (uint64_t)v1 + 80;
        local_d8 = (uint64_t)v1 + 336;
        local_e8 = (uint64_t)v1 + 352;
        local_d0 = (uint64_t)v1 + 64;
        v14 = 0;
        do {
            v15 = *(uint16_u *)(((char *)(v13)) + (v14 << 1));
            v16 = ((v15 >> 2) * 0x5817) >> 21;
            v3 = (uint64_t)(v16 * 0xfffffe8c + v15) * 44;
            v17 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + (v16 << 4)) + v3);
            if (*(int8_t *)(((char *)(v17)) + 9) < 0) goto continue_b35;
            v18 = ((char *)(v17)) + 25;
            if ((*(uint8_t *)v18 & 8) != 0) goto continue_b35;
            v19 = ((char *)(v17)) + 12;
            v20 = *(uint16_u *)v19;
            if (__builtin_expect(!!(v20 >= (int16_t)a2->f0x2_16), 0)) {
                v3 = (uint16_t)v20;
                goto continue_b35;
            }
            v21 = *(uint16_u *)(((char *)(v17)) + 16);
            if (v21 >= (int16_t)a2->f0x6_16) {
                v3 = (uint16_t)v21;
                goto continue_b35;
            }
            v22 = *(uint16_u *)(((char *)(v17)) + 20);
            if (v22 >= (int16_t)a2->f0xa_16) {
                v3 = (uint16_t)v22;
                goto continue_b35;
            }
            v23 = a2->f0x0_16;
            if (v23 >= *(int16_u *)(((char *)(v17)) + 14)) {
                v3 = (uint16_t)v23;
                goto continue_b35;
            }
            v24 = a2->f0x4_16;
            if (v24 >= *(int16_u *)(((char *)(v17)) + 18)) {
                v3 = (uint16_t)v24;
                goto continue_b35;
            }
            v25 = a2->f0x8_16;
            if (v25 >= *(int16_u *)(((char *)(v17)) + 22)) {
                v3 = (uint16_t)v25;
                goto continue_b35;
            }
            v26 = a8;
            local_100 = (uint64_t)a1;
            if (__builtin_expect(!!(v26 != 0), 0)) {
                v3 = sub_142573630(((struct s_14005f8f0_1 *)(v19)), ((struct s_1400095e0_32 *)(a8)));
                a1 = (struct s_142573ec0_0 *)local_100;
                if ((uint8_t)v3 != 0) goto continue_b35;
            }
            local_108 = (uint64_t)a2;
            if (a4 != 0) {
                v3 = ((fn_t)a4)(a1, v17, *(uint64_u *)(a6 + 1432));
                if ((uint8_t)v3 == 0) {
                    a2 = (struct s_142573ec0_1 *)local_108;
                    goto continue_b35;
                }
            }
            v27 = ((char *)(v17)) + 4;
            v28 = *(uint32_u *)v27;
            local_f8 = a4;
            if (((uint8_t)v28 & 0xf) != 0) {
                v29 = v28;
                v30 = 0;
                v31 = (void *)local_f0;
                do {
                    v32 = ((v29 >> 4) & 0xfffff) + (uint32_t)v30;
                    v33 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + (v32 >> 13 << 4)) + ((uint64_t)(v32 & 0x1fff) << 1));
                    if ((a1->f0x10_8 & 1) != 0) {
                        v34 = (((uint32_t)v33 >> 1) * 0xc00d) >> 26;
                        v35 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v34 << 4));
                        if (v35 != NULL) {
                            v36 = ((char *)(v35)) + (uint64_t)(v33 + v34 * 0xfffff556) * 6;
                            v37 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v36, *(uint16_u *)(((char *)(v36)) + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))));
                            *(uint128_t *)v31 = v37;
                            v38 = v_fmul32x4(v37, *(uint128_u *)(((char *)((void *)a1)) + 96));
                            *(uint128_t *)v31 = v38;
                            *(uint128_t *)v31 = v_fadd32x4(v38, *(uint128_u *)a1->f0xe0_64);
                            goto continue_14257418f;
                        }
                    }
                    *(uint128_t *)v31 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v33 << 4));
                continue_14257418f:
                    v39 = *(uint32_u *)v27;
                    v30 = v30 + 1;
                    v29 = v39;
                    v31 = ((char *)(v31)) + 16;
                } while (v30 < (v29 & 0xf));
            }
            v40 = (void *)local_f0;
            v41 = (struct s_145053f30_3 *)local_d8;
            v42 = a6 + 340;
            *(uint32_u *)v42 = 0;
            ((int32_t (*)(FD_ANYARGS))sub_145053f30)(v17, v40, 1, v41,   &v3);
            a1 = (struct s_142573ec0_0 *)local_100;
            v43 = *(uint32_u *)v42;
            a4 = local_f8;
            a2 = (struct s_142573ec0_1 *)local_108;
            v44 = a5;
            if (v43 == 0) goto continue_b35;
            v45 = (struct s_142573ec0_38 *)a6;
            v46 = (uint64_t)v43 << 4;
            v47 = *(uint128_t *)(((char *)((void *)v45)) + 48);
            v48 = v45->f0x574_f32;
            local_e0 = v45->f0x588_64;
            v49 = v45->f0x584_32;
            v50 = NULL;
            do {
                v3 = local_e8;
                v51 = *(uint128_t *)(((char *)(v50)) + v3);
                v52 = v_fsub32x4(v47, v51);
                if ((int8_t)v44 <= -1) {
                    v53 = v_shuffle64x2(v52, v52, 1, 2);
                    v52 = v_shuffle32x4(v52, insert128(v53, as_u32(as_f32((uint32_t)v53) + as_f32((uint32_t)v53)), 0, 32), 0, 1, 4, 3);
                }
                if ((v44 >> 17) & 1 && (*(uint8_t *)v18 & 4) != 0) {
                    v52 = v_fmul32x4(v52, u128(0x3fc000003fc00000, 0x3fc000003fc00000));
                }
                v54 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
                if (!(v48 > v56)) goto continue_b34;
                v3 = a6;
                if (!(*(float_u *)(v3 + 1392) > v56)) goto continue_b34;
                if (v49 != 0) {
                    local_c8 = v51;
                    v3 = sub_1425735b0(&local_c8, v49, ((void *)(local_e0)));
                    v44 = a5;
                    a1 = (struct s_142573ec0_0 *)local_100;
                    a2 = (struct s_142573ec0_1 *)local_108;
                    a4 = local_f8;
                    if ((uint8_t)v3 == 0) goto continue_b34;
                }
                v57 = (struct s_142573ec0_39 *)a6;
                v58 = local_e8 + (uint64_t)v50;
                v57->f0x570_f32 = v56;
                v3 = local_d0;
                *(uint128_t *)v3 = *(uint128_t *)v58;
                v57->f0x578_32 = v15;
            continue_b34:
                v50 = ((char *)(v50)) + 16;
            } while (v46 != (uint64_t)v50);
        continue_b35:
            v14 = v14 + 1;
        } while (v14 != v12);
    }
    return 1;
}

uint64_t sub_1425747c0(struct s_1425747c0_0 *a1, void *a2)
{
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm14;
    uint32_t v1, v5, v7;
    uint64_t v2, v3, v4, v6;
    struct s_1425747c0_32 *v8;
    float v9, v10, v30, v31, v32;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29;

    v1 = a1->f0xd4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 24;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = a1->f0xa8_64 + v2;
        v7 = *(uint32_u *)v6;
        if (((uint8_t)v7 & 4) != 0) goto continue_b8;
        v8 = (struct s_1425747c0_32 *)a1->f0xe0_64;
        v9 = 1.5259022e-5f * a1->f0x60_f32;
        v10 = v8->f0x0_f32;
        v11 = v8->f0x4_64;
        v12 = v_fmul32x4((uint128_t)a1->f0x64_64, u128(0x3780008037800080, 0x3780008037800080));
        v13 = v_shuffle32x4(v_shuffle32x4(xmm7, insert128(xmm14, as_u32(f32_fma(v9, (float)(int32_t)(uint32_t)*(uint16_u *)(v6 - 24), v10)), 0, 32), 4, 5, 2, 3), v_fmuladd32x4(v12, v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v6 - 22))), v11), 0, 3, 4, 5);
        xmm7 = v_shuffle32x4(v13, v13, 0, 2, 7, 5);
        v14 = *(uint128_t *)a2;
        v15 = v_shuffle32x4(v_shuffle32x4(xmm8, insert128(xmm14, as_u32(f32_fma(v9, (float)(int32_t)(uint32_t)*(uint16_u *)(v6 - 18), v10)), 0, 32), 4, 5, 2, 3), v_fmuladd32x4(v12, v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v6 - 16))), v11), 0, 3, 4, 5);
        xmm8 = v_shuffle32x4(v15, v15, 0, 2, 7, 5);
        v16 = v_fadd32x4(v14, u128(0xc0000000c0000000, 0xc0000000c0000000));
        v17 = v_fadd32x4(v14, u128(0x4000000040000000, 0x4000000040000000));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v16, xmm7) & v_fcmp_ole32x4(xmm7, v17)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v16, xmm8) & v_fcmp_ole32x4(xmm8, v17)) & 7) != 0) goto continue_b8;
        v18 = v_shuffle32x4(v_fsub32x4(xmm8, xmm7), 0, 0, 1, 6, 3);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        v24 = v_shuffle32x4(v_fmul32x4(v23, xmm7), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v23, xmm8), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v23, v14), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) - v30;
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) - v30;
        if (v31 > 0.0f && v32 > v31) {
            *(uint32_u *)v6 = v7 | 4;
            v5 = a1->f0xd4_32;
            v3 = (uint32_t)v3 + 1;
        }
    continue_b8:
        v4 = v4 + 1;
        v2 = v2 + 32;
    } while (v4 < v5);
    return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != 0);
}

void sub_142574a40(void *a1, uint8_t a2)
{
    uint128_t xmm7;
    uint32_t v1, v8, v16, v26, v27, v29, v90, v91, v92, v97, v99, v103;
    void *v2, *v19, *v20, *v22, *v24, *v30, *v33, *v34, *v44, *v51, *v54, *v76, *v78, *v80, *v81, *v83,
        *v85, *v87, *v88, *v89, *v94, *v96, *v98, *v101, *v102, *v105;
    uint64_t v3, v4, v6, v7, v15, v17, v21, v23, v25, v28, v31, v32, v35, v36, v38, v39, v40, v41, v42,
        v45, v46, v49, v52, v53, v55, v56, v79, v82, v84, v86, v93, v95, v100, v104;
    struct s_142574a40_32 *v5;
    int16_t v9, v18, v43, v50, v77, v106;
    struct s_142574a40_33 *v10, *v13, *v14, *v47;
    uint128_t v11, v48, v58, v59, v60, v63, v64, v65, v68, v69, v70, v73, v74, v75;
    struct s_142574a40_34 *v12;
    struct s_142574a40_35 *v37;
    v256_t v57, v61, v62, v66, v67, v71, v72;
    uint64_t local_a8;
    uint8_t local_a0[40];

    if (a2 != 0) {
        v1 = *(uint32_u *)&g_1491f943c;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_1491f9440;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                v5 = ((struct s_14256b9a0_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
                if (v5 == NULL) goto continue_b10;
                v6 = v5->f0x0_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                if (v5->f0x22_16 != 0) {
                    v7 = v5->f0x18_64;
                    if (v7 != 0) {
                        sub_144d9c130(v7);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
            continue_b10:
                v4 = v4 + 8;
            } while (v3 != v4);
        }
        v8 = *(uint32_u *)&g_1477be8b8;
        *(uint32_u *)&g_1491f943c = 0;
        *(uint16_u *)&g_1491f9428 = 0;
        if (v8 != 0) {
            memset(((void *)(*(uint64_u *)&g_1477be8b0)), 0, (uint64_t)v8 << 3);
        }
        *(uint32_u *)&g_1477be8bc = 0;
    }
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)&g_147649980 = 0;
    *(uint32_u *)&local_a0[8] = 0;
    if ((uint8_t)sub_145b24090(a1, ((uint64_t)(local_a0))) != 0) {
        v9 = *(uint16_u *)&local_a0[8];
        if (v9 != 0) {
            v10 = ((struct s_142574a40_33 *)(*(ptr_u *)local_a0));
            v11 = v_eq32x4(xmm7, xmm7);
            *(ptr_u *)&local_a0[16] = ((char *)((void *)v10)) + (uint64_t)v9 * 72;
            do {
                v12 = (struct s_142574a40_34 *)sub_144f97130(40);
                if (v12 != NULL) {
                    v12->f0x20_64 = 0;
                    *(v256_u *)v12 = v256(0, 0, 0, 0);
                }
                v13 = (struct s_142574a40_33 *)v10->f0x0_64;
                v12->f0x0_64 = sub_144fb5bf0(((void *)((int8_t)v10->f0xf_8 < 0 ? (uint64_t)v10 : (v13 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v13))), 0xffffffff);
                v14 = (struct s_142574a40_33 *)v10->f0x0_64;
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(15, (int8_t)v10->f0xf_8 < 0 ? (uint64_t)v10 : (v14 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v14),   &v15);
                v12->f0x8_64 = v15;
                v16 = *(uint32_u *)&g_14788fc28;
                v12->f0x10_32 = v10->f0x10_32;
                v12->f0x14_32 = v16;
                if (v10->f0x40_16 != 0) {
                    v17 = 0;
                    do {
                        v18 = v12->f0x20_16;
                        v19 = (void *)v10->f0x38_64;
                        v20 = (void *)v12->f0x18_64;
                        if (v18 != v12->f0x22_16) {
                            v21 = v18;
                            v22 = v20;
                        } else {
                            v23 = (uint64_t)v18 << 3;
                            v22 = (void *)sub_144d9c140(8, v23 + 128);
                            memcpy(v22, v20, v23);
                            if (v22 != NULL) {
                                *(uint64_u *)(((char *)(v22)) + v23) = 0;
                            }
                            v24 = ((char *)(v22)) + v23;
                            *(v256_u *)(((char *)(v24)) + 8) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v24)) + 40) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v24)) + 72) = v256(0, 0, 0, 0);
                            *(uint128_u *)(((char *)(v24)) + 104) = 0;
                            *(uint64_u *)(((char *)(v24)) + 120) = 0;
                            if (v20 != NULL) {
                                sub_144d9c130(((uint64_t)(v20)));
                            }
                            v12->f0x22_16 = (uint32_t)v18 + 16;
                            v12->f0x18_64 = (uint64_t)v22;
                            v21 = v12->f0x20_16;
                        }
                        v12->f0x20_16 = v21 + 1;
                        v25 = v17 + 1;
                        *(uint64_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v21 << 3)) = *(uint64_u *)(((char *)(v19)) + (v17 << 3));
                        v17 = v25;
                    } while (v17 < v10->f0x40_16);
                }
                v26 = *(uint32_u *)&g_1491f943c;
                local_a8 = (uint64_t)v10;
                if (__builtin_expect(!!(v26 == *(uint32_u *)&g_1491f9438), 0)) {
                    v27 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                    v28 = sub_144d9c140(8, (uint64_t)v27 << 3);
                    v29 = *(uint32_u *)&g_1491f943c;
                    v30 = *(ptr_u *)&g_1491f9440;
                    if (v29 != 0) {
                        v31 = (uint64_t)v29 << 3;
                        v32 = 0;
                        do {
                            v33 = (void *)(v28 + v32);
                            if (v33 != NULL) {
                                v34 = ((char *)(v30)) + v32;
                                v35 = *(uint64_u *)v34;
                                *(uint64_u *)v34 = 0;
                                *(uint64_u *)v33 = v35;
                            }
                            v32 = v32 + 8;
                        } while (v31 != v32);
                        v36 = 0;
                        do {
                            v37 = ((struct s_14256b9a0_32 *)(*(ptr_u *)(((char *)(v30)) + v36)));
                            if (v37 == NULL) goto continue_b122;
                            v38 = v37->f0x0_64;
                            if (v38 != 0) {
                                sub_144d9c130(v38);
                            }
                            if (v37->f0x22_16 != 0) {
                                v39 = v37->f0x18_64;
                                if (v39 != 0) {
                                    sub_144d9c130(v39);
                                }
                            }
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 40);
                            v10 = (struct s_142574a40_33 *)local_a8;
                        continue_b122:
                            v36 = v36 + 8;
                        } while (v31 != v36);
                        v30 = *(ptr_u *)&g_1491f9440;
                    }
                    if (v30 != NULL) {
                        sub_144d9c130(((uint64_t)(v30)));
                    }
                    *(uint64_u *)&g_1491f9440 = v28;
                    *(uint32_u *)&g_1491f9438 = v27;
                    v40 = *(uint32_u *)&g_1491f943c;
                } else {
                    v40 = v26;
                    v28 = *(uint64_u *)&g_1491f9440;
                }
                *(uint32_u *)&g_1491f943c = v40 + 1;
                if (__builtin_expect(!!(v28 == 0), 0)) {
                    v41 = v12->f0x0_64;
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                    if (v12->f0x22_16 != 0) {
                        v42 = v12->f0x18_64;
                        if (v42 != 0) {
                            sub_144d9c130(v42);
                        }
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 40);
                    v10 = (struct s_142574a40_33 *)local_a8;
                } else {
                    *(ptr_u *)(v28 + ((uint64_t)(uint32_t)v40 << 3)) = v12;
                }
                v43 = v10->f0x20_16;
                if (__builtin_expect(!!(v43 != 0), 1)) {
                    v44 = (void *)v10->f0x18_64;
                    v45 = (uint32_t)v43 << 4;
                    *(uint64_u *)&local_a0[32] = v45;
                    *(ptr_u *)&local_a0[24] = v44;
                    v46 = 0;
                    do {
                        v47 = (struct s_142574a40_33 *)v10->f0x0_64;
                        v48 = *(uint128_u *)(((char *)(v44)) + v46);
                        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(15, (int8_t)v10->f0xf_8 < 0 ? (uint64_t)v10 : (v47 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v47),   &v49);
                        v50 = *(uint16_u *)&g_1491f9428;
                        v51 = *(ptr_u *)&g_1491f9420;
                        if (v50 != *(uint16_u *)&g_1491f9430) {
                            v52 = v50;
                            goto continue_b71;
                        }
                        v53 = (uint64_t)v50 << 3;
                        v54 = (void *)sub_144d9c140(8, (v53 + 128) * 5);
                        v55 = v53 + ((uint64_t)v50 << 5);
                        memcpy(v54, v51, v55);
                        v56 = v55 + (uint64_t)v54;
                        v57 = v_add64x4(v_shuffle64x4(zext256_64(v56), zext256_64(v56), 0, 0, 0, 0), *(v256_u *)&g_14615e520);
                        v58 = v_eq64x2(trunc128_256(v57), 0);
                        if (((uint8_t)~(uint32_t)v58 & 1) != 0) {
                            *(uint64_u *)(trunc64_256(v57) + 16) = 0;
                        }
                        if (((uint8_t)((v_shuffle32x4(v58, v58, 2, 2, 2, 2) ^ v11) >> 32) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v57, 64) + 16) = 0;
                        }
                        v59 = extract64_256(v57, 128);
                        if (((uint8_t)((v_eq64x2(v_shuffle64x2(v59, v59, 0, 0), 0) ^ v11) >> 64) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v57, 128) + 16) = 0;
                        }
                        v60 = v_eq64x2(extract128_256(v57, 128), 0);
                        if (((uint8_t)((v_shuffle32x4(v60, v60, 2, 2, 2, 2) ^ v11) >> 96) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v57, 192) + 16) = 0;
                        }
                        v61 = zext256_64(v56 + 160);
                        v62 = v_add64x4(v_shuffle64x4(v61, v61, 0, 0, 0, 0), *(v256_u *)&g_14615e520);
                        v63 = v_eq64x2(trunc128_256(v62), 0);
                        if (((uint8_t)~(uint32_t)v63 & 1) != 0) {
                            *(uint64_u *)(trunc64_256(v62) + 16) = 0;
                        }
                        if (((uint8_t)((v_shuffle32x4(v63, v63, 2, 2, 2, 2) ^ v11) >> 32) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v62, 64) + 16) = 0;
                        }
                        v64 = extract64_256(v62, 128);
                        if (((uint8_t)((v_eq64x2(v_shuffle64x2(v64, v64, 0, 0), 0) ^ v11) >> 64) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v62, 128) + 16) = 0;
                        }
                        v65 = v_eq64x2(extract128_256(v62, 128), 0);
                        if (((uint8_t)((v_shuffle32x4(v65, v65, 2, 2, 2, 2) ^ v11) >> 96) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v62, 192) + 16) = 0;
                        }
                        v66 = zext256_64(v56 + 320);
                        v67 = v_add64x4(v_shuffle64x4(v66, v66, 0, 0, 0, 0), *(v256_u *)&g_14615e520);
                        v68 = v_eq64x2(trunc128_256(v67), 0);
                        if (((uint8_t)~(uint32_t)v68 & 1) != 0) {
                            *(uint64_u *)(trunc64_256(v67) + 16) = 0;
                        }
                        if (((uint8_t)((v_shuffle32x4(v68, v68, 2, 2, 2, 2) ^ v11) >> 32) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v67, 64) + 16) = 0;
                        }
                        v69 = extract64_256(v67, 128);
                        if (((uint8_t)((v_eq64x2(v_shuffle64x2(v69, v69, 0, 0), 0) ^ v11) >> 64) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v67, 128) + 16) = 0;
                        }
                        v70 = v_eq64x2(extract128_256(v67, 128), 0);
                        if (((uint8_t)((v_shuffle32x4(v70, v70, 2, 2, 2, 2) ^ v11) >> 96) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v67, 192) + 16) = 0;
                        }
                        v71 = zext256_64(v56 + 480);
                        v72 = v_add64x4(v_shuffle64x4(v71, v71, 0, 0, 0, 0), *(v256_u *)&g_14615e520);
                        v73 = v_eq64x2(trunc128_256(v72), 0);
                        if (((uint8_t)~(uint32_t)v73 & 1) != 0) {
                            *(uint64_u *)(trunc64_256(v72) + 16) = 0;
                        }
                        v44 = *(ptr_u *)&local_a0[24];
                        if (((uint8_t)((v_shuffle32x4(v73, v73, 2, 2, 2, 2) ^ v11) >> 32) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v72, 64) + 16) = 0;
                        }
                        v74 = extract64_256(v72, 128);
                        if (((uint8_t)((v_eq64x2(v_shuffle64x2(v74, v74, 0, 0), 0) ^ v11) >> 64) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v72, 128) + 16) = 0;
                        }
                        v75 = v_eq64x2(extract128_256(v72, 128), 0);
                        if (((uint8_t)((v_shuffle32x4(v75, v75, 2, 2, 2, 2) ^ v11) >> 96) & 1) != 0) {
                            *(uint64_u *)(extract64_256(v72, 192) + 16) = 0;
                        }
                        if (v51 != NULL) {
                            sub_144d9c130(((uint64_t)(v51)));
                        }
                        v52 = *(uint16_u *)&g_1491f9428;
                        *(ptr_u *)&g_1491f9420 = v54;
                        v45 = *(uint64_u *)&local_a0[32];
                        *(uint16_u *)&g_1491f9430 = (uint32_t)v50 + 16;
                        v51 = v54;
                    continue_b71:
                        v46 = v46 + 16;
                        *(uint16_u *)&g_1491f9428 = v52 + 1;
                        v76 = ((char *)(v51)) + (uint64_t)(uint16_t)v52 * 40;
                        *(uint128_u *)v76 = v_shuffle32x4(v48, v48, 2, 3, 0, 1);
                        *(uint64_u *)(((char *)(v76)) + 16) = v49;
                        *(ptr_u *)(((char *)(v76)) + 32) = v12;
                    } while (v45 != v46);
                }
                v77 = v10->f0x30_16;
                if (v77 == 0) goto continue_b113;
                v78 = (void *)v10->f0x28_64;
                v79 = *(uint32_u *)&g_1477be8b8;
                v80 = ((char *)(v78)) + ((uint64_t)v77 << 3);
                v81 = *(ptr_u *)&g_1477be8b0;
                v82 = v79;
                do {
                    if ((uint32_t)v79 == 0) {
                        v83 = (void *)sub_144d9c140(8, 256);
                        *(ptr_u *)&g_1477be8b0 = v83;
                        if (v83 != NULL) {
                            *(v256_u *)(((char *)(v83)) + 224) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v83)) + 192) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v83)) + 160) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v83)) + 128) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v83)) + 96) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v83)) + 64) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v83)) + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v83 = v256(0, 0, 0, 0);
                        }
                        *(uint64_u *)&g_1477be8b8 = 32;
                        if (v81 == NULL) {
                            v79 = 32;
                            v81 = v83;
                            v82 = 32;
                        } else {
                            sub_144d9c130(((uint64_t)(v81)));
                            v79 = *(uint32_u *)&g_1477be8b8;
                            v81 = *(ptr_u *)&g_1477be8b0;
                            v82 = v79;
                        }
                    }
                    v84 = *(uint64_u *)v78;
                    v85 = ((char *)(v81)) + ((uint64_t)((uint32_t)(v79 - 1) & (uint32_t)v84) << 3);
                    v86 = *(uint64_u *)v85;
                    if (__builtin_expect(!!(v86 != v84), 0)) {
                        v87 = v81;
                        do {
                            v88 = ((char *)(v81)) + ((uint64_t)(uint32_t)v79 << 3);
                            while (v86 != 0) {
                                v89 = ((char *)(v85)) + 8;
                                v85 = v89 == v88 ? v81 : v89;
                                v86 = *(uint64_u *)v85;
                                if (__builtin_expect(!!(v86 == v84), 0)) {
                                    v81 = v87;
                                    v79 = (uint32_t)v79;
                                    goto continue_b83;
                                }
                            }
                            v90 = *(uint32_u *)&g_1477be8bc;
                            v91 = v90 + 1;
                            if (v91 * 100 <= (uint32_t)v79 * 75) {
                                *(uint64_u *)v85 = *(uint64_u *)v78;
                                *(uint32_u *)&g_1477be8bc = v91;
                                v79 = *(uint32_u *)&g_1477be8b8;
                                v81 = *(ptr_u *)&g_1477be8b0;
                                v82 = v79;
                                goto continue_b83;
                            }
                            if ((uint32_t)v79 != 0) {
                                v92 = (uint32_t)((v79 << 1) - 1) < 31 ? 32 : (uint32_t)v79 << 1;
                                if (v92 == 0) {
                                    *(uint128_u *)&g_1477be8b0 = 0;
                                    v87 = NULL;
                                    v82 = 0;
                                } else {
                                    v93 = (uint64_t)v92 << 3;
                                    v87 = (void *)sub_144d9c140(8, v93);
                                    v94 = ((char *)(v87)) + v93;
                                    *(ptr_u *)&g_1477be8b0 = v87;
                                    v95 = 0;
                                    do {
                                        v96 = ((char *)(v87)) + v95;
                                        if (v96 != NULL) {
                                            *(uint64_u *)v96 = 0;
                                        }
                                        v95 = v95 + 8;
                                    } while (v93 != v95);
                                    *(uint32_u *)&g_1477be8bc = 0;
                                    *(uint32_u *)&g_1477be8b8 = v92;
                                    if (__builtin_expect(!!(v90 == 0), 1)) {
                                        v82 = v92;
                                        v10 = (struct s_142574a40_33 *)local_a8;
                                    } else {
                                        v10 = (struct s_142574a40_33 *)local_a8;
                                        v97 = v92 - 1;
                                        v98 = v81;
                                        v99 = 0;
                                        do {
                                            v100 = *(uint64_u *)v98;
                                            if (v100 == 0) goto continue_b103;
                                            v101 = ((char *)(v87)) + ((uint64_t)((uint32_t)v100 & v97) << 3);
                                            while (*(uint64_u *)v101 != 0) {
                                                v102 = ((char *)(v101)) + 8;
                                                v101 = v102 == v94 ? v87 : v102;
                                            }
                                            v103 = v99 + 1;
                                            *(uint64_u *)v101 = v100;
                                            *(uint32_u *)&g_1477be8bc = v103;
                                            v99 = v103;
                                        continue_b103:
                                            v98 = ((char *)(v98)) + 8;
                                        } while (v98 != v88);
                                        v82 = v92;
                                    }
                                }
                                if (v81 == NULL) {
                                    v81 = v87;
                                } else {
                                    sub_144d9c130(((uint64_t)(v81)));
                                    v81 = *(ptr_u *)&g_1477be8b0;
                                    v82 = *(uint32_u *)&g_1477be8b8;
                                    v87 = v81;
                                }
                            }
                            v84 = *(uint64_u *)v78;
                            v79 = (uint32_t)v82;
                            v85 = ((char *)(v81)) + ((uint64_t)((uint32_t)(v82 - 1) & (uint32_t)v84) << 3);
                            v86 = *(uint64_u *)v85;
                        } while (v86 != v84);
                        v81 = v87;
                    } else {
                        v79 = (uint32_t)v79;
                    }
                continue_b83:
                    v78 = ((char *)(v78)) + 8;
                    v79 = (uint32_t)v79;
                } while (v78 != v80);
            continue_b113:
                v10 = ((struct s_142574a40_33 *)(((char *)((void *)v10)) + 72));
            } while ((uint64_t)v10 != *(uint64_u *)&local_a0[16]);
        }
        v104 = *(uint16_u *)&g_1491f9428;
        v105 = *(ptr_u *)&g_1491f9420;
        sub_1425754d0(v105, ((char *)(v105)) + v104 * 40, v104);
    }
    v106 = *(uint16_u *)&local_a0[10];
    if (v106 != 0) {
        sub_141f89500(((void *)(*(uint64_u *)local_a0)), v106);
    }
    return;
}

void sub_1425754d0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v9, v12, v15, v16, v25, v27, v32, v38, v45, v46, v48, v53, v56, v59, v60, v62, v64,
        v67, v69, v72, v75, v76, v79, v84, v87, v91, v92, v95, v99, v102, v105, v107, v111, v114, v121,
        v122, v124, v128, v129, v132, v136, v140, v145, v149, v153, v159;
    void *v2, *v7, *v8, *v10, *v17, *v18, *v20, *v21, *v22, *v24, *v34, *v35, *v36, *v37, *v40, *v41,
        *v42, *v43, *v44, *v47, *v50, *v51, *v52, *v55, *v58, *v61, *v63, *v66, *v68, *v71, *v74, *v77,
        *v78, *v81, *v82, *v83, *v86, *v89, *v90, *v93, *v94, *v97, *v98, *v101, *v104, *v106, *v109,
        *v110, *v113, *v116, *v117, *v118, *v119, *v120, *v123, *v126, *v127, *v130, *v131, *v134, *v135,
        *v138, *v139, *v142, *v143, *v144, *v147, *v148, *v151, *v152, *v155, *v156, *v157, *v160, *v161,
        *v162;
    uint16_t v3;
    int64_t v4, v6, v13, v14, v19, v26, v28, v29, v30, v31, v33, v39;
    v256_t v11, v23, v49, v54, v57, v65, v70, v73, v80, v85, v88, v96, v100, v103, v108, v112, v115, v125,
        v133, v137, v141, v146, v150, v154, v158;
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1320) {
        v2 = a2;
        do {
            v3 = mulhi_u64(v1, 0xcccccccccccccccd);
            v4 = v1 / 80;
            if ((int64_t)a3 < 1) {
                v5 = v1 / 40 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)(a1)) + v5 * 40;
                v8 = ((char *)(a1)) + v6 * 40;
                for (;;) {
                    v9 = v4 - 1;
                    v10 = ((char *)(a1)) + v9 * 40;
                    v11 = *(v256_u *)(((char *)(v10)) + 8);
                    v12 = *(uint64_u *)v10;
                    if (v4 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            if (*(uint64_u *)(((char *)(a1)) + v16 * 40) >= *(uint64_u *)(((char *)(a1)) + v13 * 40)) {
                                v13 = v16;
                            }
                            v17 = ((char *)(a1)) + v13 * 40;
                            v18 = ((char *)(a1)) + v14 * 40;
                            *(uint64_u *)(((char *)(v18)) + 32) = *(uint64_u *)(((char *)(v17)) + 32);
                            *(v256_u *)v18 = *(v256_u *)v17;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (((uint8_t)(v3 >> 5) & 1) == 0 && v13 == v6) {
                        *(uint64_u *)(((char *)(v8)) + 32) = *(uint64_u *)(((char *)(v7)) + 32);
                        *(v256_u *)v8 = *(v256_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v4) {
                        for (;;) {
                            v19 = (v13 - 1) >> 1;
                            v20 = ((char *)(a1)) + v19 * 40;
                            if (*(uint64_u *)v20 >= v12) break;
                            v21 = ((char *)(a1)) + v13 * 40;
                            *(uint64_u *)(((char *)(v21)) + 32) = *(uint64_u *)(((char *)(v20)) + 32);
                            *(v256_u *)v21 = *(v256_u *)v20;
                            if (v19 < v4) {
                                v13 = v19;
                                break;
                            }
                            v13 = v19;
                        }
                    }
                    v22 = ((char *)(a1)) + v13 * 40;
                    *(uint64_u *)v22 = v12;
                    *(v256_u *)(((char *)(v22)) + 8) = v11;
                    if (v4 > 1) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 41) {
                    return;
                }
                for (;;) {
                    v23 = *(v256_u *)(((char *)(a2)) - 32);
                    v24 = ((char *)(a2)) - 40;
                    v25 = *(uint64_u *)v24;
                    *(uint64_u *)(((char *)(a2)) - 8) = *(uint64_u *)(((char *)(a1)) + 32);
                    *(v256_u *)v24 = *(v256_u *)a1;
                    v26 = (uint64_t)v24 - (uint64_t)a1;
                    v27 = (v26 >> 3) * -3689348814741910323;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v33 = v32 + 2;
                            v30 = v32 + 1;
                            if (*(uint64_u *)(((char *)(a1)) + v33 * 40) >= *(uint64_u *)(((char *)(a1)) + v30 * 40)) {
                                v30 = v33;
                            }
                            v34 = ((char *)(a1)) + v30 * 40;
                            v35 = ((char *)(a1)) + v31 * 40;
                            *(uint64_u *)(((char *)(v35)) + 32) = *(uint64_u *)(((char *)(v34)) + 32);
                            *(v256_u *)v35 = *(v256_u *)v34;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                        v36 = ((char *)(a1)) + v28 * 40;
                        v37 = ((char *)(a1)) + v29 * 40;
                        *(uint64_u *)(((char *)(v37)) + 32) = *(uint64_u *)(((char *)(v36)) + 32);
                        *(v256_u *)v37 = *(v256_u *)v36;
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b105;
                    for (;;) {
                        v38 = v30 - 1;
                        v39 = v38 >> 1;
                        v40 = ((char *)(a1)) + v39 * 40;
                        if (*(uint64_u *)v40 >= v25) break;
                        v41 = ((char *)(a1)) + v30 * 40;
                        *(uint64_u *)(((char *)(v41)) + 32) = *(uint64_u *)(((char *)(v40)) + 32);
                        *(v256_u *)v41 = *(v256_u *)v40;
                        if (v38 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v39;
                    }
                continue_b105:
                    v42 = ((char *)(a1)) + v30 * 40;
                    *(uint64_u *)v42 = v25;
                    *(v256_u *)(((char *)(v42)) + 8) = v23;
                    if (v26 <= 40) {
                        return;
                    }
                    a2 = v24;
                }
            }
            v43 = ((char *)(a2)) - 40;
            v44 = ((char *)(a1)) + v4 * 40;
            v45 = (uint64_t)v43 - (uint64_t)a1;
            if ((int64_t)v45 < 1601) {
                v46 = *(uint64_u *)v44;
                if (v46 < *(uint64_u *)a1) {
                    v47 = ((char *)(v44)) + 32;
                    v48 = *(uint64_u *)v47;
                    local_48 = v48;
                    v49 = *(v256_u *)v44;
                    *(v256_u *)local_68 = v49;
                    v50 = ((char *)(a1)) + 32;
                    *(uint64_u *)v47 = *(uint64_u *)v50;
                    *(v256_u *)v44 = *(v256_u *)a1;
                    *(uint64_u *)v50 = v48;
                    *(v256_u *)a1 = v49;
                    v46 = *(uint64_u *)v44;
                }
                if (*(uint64_u *)v43 >= v46) {
                    v51 = v44;
                } else {
                    v52 = ((char *)(a2)) - 8;
                    v53 = *(uint64_u *)v52;
                    local_48 = v53;
                    v54 = *(v256_u *)v43;
                    *(v256_u *)local_68 = v54;
                    v55 = ((char *)(v44)) + 32;
                    *(uint64_u *)v52 = *(uint64_u *)v55;
                    *(v256_u *)v43 = *(v256_u *)v44;
                    *(uint64_u *)v55 = v53;
                    *(v256_u *)v44 = v54;
                    if (*(uint64_u *)v44 >= *(uint64_u *)a1) {
                        v51 = v44;
                    } else {
                        v56 = *(uint64_u *)v55;
                        local_48 = v56;
                        v57 = *(v256_u *)v44;
                        *(v256_u *)local_68 = v57;
                        v58 = ((char *)(a1)) + 32;
                        *(uint64_u *)v55 = *(uint64_u *)v58;
                        *(v256_u *)v44 = *(v256_u *)a1;
                        *(uint64_u *)v58 = v56;
                        *(v256_u *)a1 = v57;
                        v51 = v44;
                    }
                }
            } else {
                v59 = ((v45 >> 3) * 0xcccccccccccccccd + 1) >> 3;
                v60 = v59 * 40;
                v61 = ((char *)(a1)) + v60;
                v62 = *(uint64_u *)v61;
                if (v62 < *(uint64_u *)a1) {
                    v63 = ((char *)(v61)) + 32;
                    v64 = *(uint64_u *)v63;
                    local_48 = v64;
                    v65 = *(v256_u *)v61;
                    *(v256_u *)local_68 = v65;
                    v66 = ((char *)(a1)) + 32;
                    *(uint64_u *)v63 = *(uint64_u *)v66;
                    *(v256_u *)v61 = *(v256_u *)a1;
                    *(uint64_u *)v66 = v64;
                    *(v256_u *)a1 = v65;
                    v62 = *(uint64_u *)v61;
                }
                v67 = v59 * 80 + (uint64_t)a1;
                if (*(uint64_u *)v67 < v62) {
                    v68 = (void *)(v67 + 32);
                    v69 = *(uint64_u *)v68;
                    local_48 = v69;
                    v70 = *(v256_u *)v67;
                    *(v256_u *)local_68 = v70;
                    v71 = ((char *)(v61)) + 32;
                    *(uint64_u *)v68 = *(uint64_u *)v71;
                    *(v256_u *)v67 = *(v256_u *)v61;
                    *(uint64_u *)v71 = v69;
                    *(v256_u *)v61 = v70;
                    if (*(uint64_u *)v61 < *(uint64_u *)a1) {
                        v72 = *(uint64_u *)v71;
                        local_48 = v72;
                        v73 = *(v256_u *)v61;
                        *(v256_u *)local_68 = v73;
                        v74 = ((char *)(a1)) + 32;
                        *(uint64_u *)v71 = *(uint64_u *)v74;
                        *(v256_u *)v61 = *(v256_u *)a1;
                        *(uint64_u *)v74 = v72;
                        *(v256_u *)a1 = v73;
                    }
                }
                v75 = *(uint64_u *)v44;
                v76 = ((-v59 << 2) - v59) << 3;
                v77 = ((char *)(v44)) + v76;
                if (v75 < *(uint64_u *)v77) {
                    v78 = ((char *)(v44)) + 32;
                    v79 = *(uint64_u *)v78;
                    local_48 = v79;
                    v80 = *(v256_u *)v44;
                    *(v256_u *)local_68 = v80;
                    v81 = ((char *)(v77)) + 32;
                    *(uint64_u *)v78 = *(uint64_u *)v81;
                    *(v256_u *)v44 = *(v256_u *)v77;
                    *(uint64_u *)v81 = v79;
                    *(v256_u *)v77 = v80;
                    v75 = *(uint64_u *)v44;
                }
                v82 = ((char *)(v44)) + v60;
                if (*(uint64_u *)v82 < v75) {
                    v83 = ((char *)(v82)) + 32;
                    v84 = *(uint64_u *)v83;
                    local_48 = v84;
                    v85 = *(v256_u *)v82;
                    *(v256_u *)local_68 = v85;
                    v86 = ((char *)(v44)) + 32;
                    *(uint64_u *)v83 = *(uint64_u *)v86;
                    *(v256_u *)v82 = *(v256_u *)v44;
                    *(uint64_u *)v86 = v84;
                    *(v256_u *)v44 = v85;
                    if (*(uint64_u *)v44 < *(uint64_u *)v77) {
                        v87 = *(uint64_u *)v86;
                        local_48 = v87;
                        v88 = *(v256_u *)v44;
                        *(v256_u *)local_68 = v88;
                        v89 = ((char *)(v77)) + 32;
                        *(uint64_u *)v86 = *(uint64_u *)v89;
                        *(v256_u *)v44 = *(v256_u *)v77;
                        *(uint64_u *)v89 = v87;
                        *(v256_u *)v77 = v88;
                    }
                }
                v90 = ((char *)(v43)) + v76;
                v91 = v59 << 1;
                v92 = *(uint64_u *)v90;
                v93 = ((char *)(v43)) + (((-v91 << 2) - v91) << 3);
                if (v92 < *(uint64_u *)v93) {
                    v94 = ((char *)(v90)) + 32;
                    v95 = *(uint64_u *)v94;
                    local_48 = v95;
                    v96 = *(v256_u *)v90;
                    *(v256_u *)local_68 = v96;
                    v97 = ((char *)(v93)) + 32;
                    *(uint64_u *)v94 = *(uint64_u *)v97;
                    *(v256_u *)v90 = *(v256_u *)v93;
                    *(uint64_u *)v97 = v95;
                    *(v256_u *)v93 = v96;
                    v92 = *(uint64_u *)v90;
                }
                if (*(uint64_u *)v43 < v92) {
                    v98 = ((char *)(a2)) - 8;
                    v99 = *(uint64_u *)v98;
                    local_48 = v99;
                    v100 = *(v256_u *)v43;
                    *(v256_u *)local_68 = v100;
                    v101 = ((char *)(v90)) + 32;
                    *(uint64_u *)v98 = *(uint64_u *)v101;
                    *(v256_u *)v43 = *(v256_u *)v90;
                    *(uint64_u *)v101 = v99;
                    *(v256_u *)v90 = v100;
                    if (*(uint64_u *)v90 < *(uint64_u *)v93) {
                        v102 = *(uint64_u *)v101;
                        local_48 = v102;
                        v103 = *(v256_u *)v90;
                        *(v256_u *)local_68 = v103;
                        v104 = ((char *)(v93)) + 32;
                        *(uint64_u *)v101 = *(uint64_u *)v104;
                        *(v256_u *)v90 = *(v256_u *)v93;
                        *(uint64_u *)v104 = v102;
                        *(v256_u *)v93 = v103;
                    }
                }
                v105 = *(uint64_u *)v44;
                if (v105 < *(uint64_u *)v61) {
                    v106 = ((char *)(v44)) + 32;
                    v107 = *(uint64_u *)v106;
                    local_48 = v107;
                    v108 = *(v256_u *)v44;
                    *(v256_u *)local_68 = v108;
                    v109 = ((char *)(v61)) + 32;
                    *(uint64_u *)v106 = *(uint64_u *)v109;
                    *(v256_u *)v44 = *(v256_u *)v61;
                    *(uint64_u *)v109 = v107;
                    *(v256_u *)v61 = v108;
                    v105 = *(uint64_u *)v44;
                }
                if (*(uint64_u *)v90 >= v105) {
                    v51 = v44;
                } else {
                    v110 = ((char *)(v90)) + 32;
                    v111 = *(uint64_u *)v110;
                    local_48 = v111;
                    v112 = *(v256_u *)v90;
                    *(v256_u *)local_68 = v112;
                    v113 = ((char *)(v44)) + 32;
                    *(uint64_u *)v110 = *(uint64_u *)v113;
                    *(v256_u *)v90 = *(v256_u *)v44;
                    *(uint64_u *)v113 = v111;
                    *(v256_u *)v44 = v112;
                    if (*(uint64_u *)v44 >= *(uint64_u *)v61) {
                        v51 = v44;
                    } else {
                        v114 = *(uint64_u *)v113;
                        local_48 = v114;
                        v115 = *(v256_u *)v44;
                        *(v256_u *)local_68 = v115;
                        v116 = ((char *)(v61)) + 32;
                        *(uint64_u *)v113 = *(uint64_u *)v116;
                        *(v256_u *)v44 = *(v256_u *)v61;
                        *(uint64_u *)v116 = v114;
                        *(v256_u *)v61 = v115;
                        v51 = v44;
                    }
                }
            }
            while ((uint64_t)v51 > (uint64_t)a1) {
                v117 = ((char *)(v51)) - 40;
                if (*(uint64_u *)v51 != *(uint64_u *)v117) break;
                v51 = v117;
            }
            v118 = ((char *)(v44)) + 40;
            while ((uint64_t)v118 < (uint64_t)a2) {
                if (*(uint64_u *)v51 != *(uint64_u *)v118) break;
                v118 = ((char *)(v118)) + 40;
            }
            v119 = v118;
            v120 = v51;
            for (;;) {
                if ((uint64_t)v118 < (uint64_t)a2) {
                    v121 = *(uint64_u *)v51;
                    v122 = *(uint64_u *)v118;
                    if (v121 >= v122) {
                        if (v121 > v122) goto L_b42;
                        if (v118 != v119) {
                            v123 = ((char *)(v119)) + 32;
                            v124 = *(uint64_u *)v123;
                            local_48 = v124;
                            v125 = *(v256_u *)v119;
                            *(v256_u *)local_68 = v125;
                            v126 = ((char *)(v118)) + 32;
                            *(uint64_u *)v123 = *(uint64_u *)v126;
                            *(v256_u *)v119 = *(v256_u *)v118;
                            *(uint64_u *)v126 = v124;
                            *(v256_u *)v118 = v125;
                        }
                        v119 = ((char *)(v119)) + 40;
                    }
                    v118 = ((char *)(v118)) + 40;
                    continue;
                }
            L_b42:
                if ((uint64_t)v120 <= (uint64_t)a1) {
                    v127 = v120;
                } else {
                    do {
                        v128 = *(uint64_u *)v51;
                        v127 = ((char *)(v120)) - 40;
                        v129 = *(uint64_u *)v127;
                        if (v129 >= v128) {
                            if (v129 > v128) {
                                v127 = v120;
                                goto L_b52;
                            }
                            v130 = ((char *)(v51)) - 40;
                            if (__builtin_expect(!!(v120 == v51), 1)) {
                                v51 = v130;
                            } else {
                                v131 = ((char *)(v51)) - 8;
                                v132 = *(uint64_u *)v131;
                                local_48 = v132;
                                v133 = *(v256_u *)v130;
                                *(v256_u *)local_68 = v133;
                                v134 = ((char *)(v120)) - 8;
                                *(uint64_u *)v131 = *(uint64_u *)v134;
                                *(v256_u *)v130 = *(v256_u *)v127;
                                *(uint64_u *)v134 = v132;
                                *(v256_u *)v127 = v133;
                                v51 = v130;
                            }
                        }
                        v120 = v127;
                    } while ((uint64_t)v120 > (uint64_t)a1);
                }
            L_b52:
                if (v118 == a2 && v127 == a1) break;
                if (!(v127 == a1)) {
                    v120 = ((char *)(v127)) - 40;
                    if (v118 == a2) {
                        v143 = ((char *)(v51)) - 40;
                        if (v127 != v51) {
                            v144 = ((char *)(v127)) - 8;
                            v145 = *(uint64_u *)v144;
                            v146 = *(v256_u *)v120;
                            v147 = ((char *)(v51)) - 8;
                            *(uint64_u *)v144 = *(uint64_u *)v147;
                            *(v256_u *)v120 = *(v256_u *)v143;
                            *(uint64_u *)v147 = v145;
                            *(v256_u *)v143 = v146;
                        }
                        v148 = ((char *)(v51)) - 8;
                        v149 = *(uint64_u *)v148;
                        local_48 = v149;
                        v150 = *(v256_u *)v143;
                        *(v256_u *)local_68 = v150;
                        v151 = ((char *)(v119)) - 8;
                        *(uint64_u *)v148 = *(uint64_u *)v151;
                        v119 = ((char *)(v119)) - 40;
                        *(v256_u *)v143 = *(v256_u *)v119;
                        *(uint64_u *)v151 = v149;
                        *(v256_u *)v119 = v150;
                        v51 = v143;
                    } else {
                        v152 = ((char *)(v118)) + 32;
                        v153 = *(uint64_u *)v152;
                        local_48 = v153;
                        v154 = *(v256_u *)v118;
                        *(v256_u *)local_68 = v154;
                        v155 = ((char *)(v127)) - 8;
                        *(uint64_u *)v152 = *(uint64_u *)v155;
                        *(v256_u *)v118 = *(v256_u *)v120;
                        *(uint64_u *)v155 = v153;
                        *(v256_u *)v120 = v154;
                        v118 = ((char *)(v118)) + 40;
                    }
                } else {
                    if (v119 != v118) {
                        v135 = ((char *)(v51)) + 32;
                        v136 = *(uint64_u *)v135;
                        v137 = *(v256_u *)v51;
                        v138 = ((char *)(v119)) + 32;
                        *(uint64_u *)v135 = *(uint64_u *)v138;
                        *(v256_u *)v51 = *(v256_u *)v119;
                        *(uint64_u *)v138 = v136;
                        *(v256_u *)v119 = v137;
                    }
                    v139 = ((char *)(v51)) + 32;
                    v140 = *(uint64_u *)v139;
                    local_48 = v140;
                    v141 = *(v256_u *)v51;
                    *(v256_u *)local_68 = v141;
                    v142 = ((char *)(v118)) + 32;
                    *(uint64_u *)v139 = *(uint64_u *)v142;
                    *(v256_u *)v51 = *(v256_u *)v118;
                    *(uint64_u *)v142 = v140;
                    *(v256_u *)v118 = v141;
                    v118 = ((char *)(v118)) + 40;
                    v51 = ((char *)(v51)) + 40;
                    v119 = ((char *)(v119)) + 40;
                    v120 = v127;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v51 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v119)), 0)) {
                sub_1425754d0(v119, a2, a3);
                v2 = v51;
                a2 = v51;
                v119 = a1;
            } else {
                sub_1425754d0(a1, v51, a3);
                v2 = a2;
                a1 = v119;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1319);
        a1 = v119;
    }
    if (a1 == a2) {
        return;
    }
    v156 = ((char *)(a1)) + 40;
    if (v156 == a2) {
        return;
    }
    v157 = a1;
    do {
        v158 = *(v256_u *)(((char *)(v157)) + 48);
        v159 = *(uint64_u *)(((char *)(v157)) + 40);
        if (v159 >= *(uint64_u *)a1) {
            if (v159 >= *(uint64_u *)(((char *)(v156)) - 40)) {
                v160 = v156;
            } else {
                v161 = v156;
                for (;;) {
                    v160 = ((char *)(v161)) - 40;
                    *(uint64_u *)(((char *)(v161)) + 32) = *(uint64_u *)(((char *)(v161)) - 8);
                    *(v256_u *)v161 = *(v256_u *)v160;
                    if (v159 < *(uint64_u *)(((char *)(v161)) - 80)) {
                        v161 = v160;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v156, ((char *)(v157)) + 80);
            v160 = a1;
        }
        *(uint64_u *)v160 = v159;
        *(v256_u *)(((char *)(v160)) + 8) = v158;
        v162 = ((char *)(v156)) + 40;
        v157 = v156;
        v156 = v162;
    } while (v156 != a2);
    return;
}

void sub_142575f20(struct s_142575f20_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2, *v8;
    uint32_t v4;
    struct s_142575f20_32 *v6, *v7;

    if (a1->f0x38_8 == 0) {
        return;
    }
    v1 = sub_1400f6200(a1->f0x8_32);
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)v1;
    memset(v2, 0, v3 << 3);
    v4 = a1->f0x8_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_142575f20_32 *)(*(ptr_u *)(a1->f0x0_64 + (v5 << 3))));
            while (v6 != NULL) {
                v7 = (struct s_142575f20_32 *)v6->f0x20_64;
                v8 = ((char *)(v2)) + ((v6->f0x0_64 % v3) << 3);
                v6->f0x20_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v4);
    }
    a1->f0x8_32 = v1;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

struct s_142575fb0_0 *sub_142575fb0(struct s_142575fb0_0 *a1)
{
    a1->f0x28_32 = 0;
    a1->f0x8_32 = 0;
    a1->f0x0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_32 = 0;
    return a1;
}

struct class_1461fd2b0 *class_1461fd2b0::ctor(uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    int64_t v3;
    struct s_1401bd1f0_0 *v4;
    void *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15;
    uint16_t v7, v10, v13;

    v1 = a5;
    v2 = a6;
    this->vt = ((struct class_1461fd2b0_vtbl *)((void *)&g_14658fe50));
    this->f0x8_32 = 0;
    this->f0x10_32 = v1;
    if (a3 != NULL) {
        v3 = (uint32_t)strlen(a3);
        v4 = ((struct s_140008d40_0 *)(((char *)((void *)this)) + 24));
    } else {
        v4 = ((struct s_140008d40_0 *)(((char *)((void *)this)) + 24));
        a3 = NULL;
        v3 = 0;
    }
    sub_1401bd1f0(v4, a3, v3);
    this->f0x28_8 = 0;
    this->f0x2c_32 = v2;
    this->f0x30_32 = a4;
    this->f0x34_8 = 0;
    this->vt = ((struct class_1461fd2b0_vtbl *)((void *)&g_1461fd2b0));
    this->f0x38_32 = a2;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    v5 = ((char *)((void *)this)) + 104;
    *(uint128_u *)v5 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 116) = 0;
    sub_145741480(((char *)((void *)this)) + 152);
    sub_145741480(((char *)((void *)this)) + 168);
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    v6 = ((char *)((void *)this)) + 184;
    *(uint128_u *)v6 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 196) = 0;
    this->f0xe8_64 = (uint64_t)&g_146bf4708;
    this->f0x100_64 = 127;
    this->f0xf8_64 = 0xffffffff00000000;
    this->f0x108_32 = 0;
    this->f0x114_64 = 0xa000003e8;
    this->f0x11c_32 = 0;
    this->f0x148_32 = 0xfffffff;
    if (this->f0xd2_16 <= 127) {
        v7 = this->f0xd0_16;
        v8 = (void *)this->f0xc8_64;
        v9 = (void *)sub_144d9c140(4, 512);
        memcpy(v9, v8, (uint32_t)v7 << 2);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        this->f0xd2_16 = 128;
        this->f0xc8_64 = (uint64_t)v9;
    }
    if (this->f0xe2_16 <= 127) {
        v10 = this->f0xe0_16;
        v11 = (void *)this->f0xd8_64;
        v12 = (void *)sub_144d9c140(4, 512);
        memcpy(v12, v11, (uint32_t)v10 << 2);
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        this->f0xe2_16 = 128;
        this->f0xd8_64 = (uint64_t)v12;
    }
    this->f0xf0_32 = 0;
    this->f0xf4_8 = 0;
    this->f0x60_32 = 0;
    if (this->f0x82_16 < v1) {
        sub_141f89b00(((struct s_140145b90_0 *)(((char *)((void *)this)) + 120)), v1, this->f0x80_16);
    }
    sub_145cb0ac0(((struct s_140003fc0_0 *)(v5)), v1);
    if (this->f0x92_16 >= v1) {
        sub_145be9a40(((struct s_141de2940_0 *)(v6)), v1);
        return this;
    }
    v13 = this->f0x90_16;
    v14 = (void *)this->f0x88_64;
    v15 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v1 << 2);
    if (v13 != 0) {
        memcpy(v15, v14, (uint32_t)v13 << 2);
    }
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x92_16 = v1;
    this->f0x88_64 = (uint64_t)v15;
    sub_145be9a40(((struct s_141de2940_0 *)(v6)), v1);
    return this;
}

struct class_1461fd2b0 *class_1461fd2b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_1461fd2b0::vf7(uint32_t a2)
{
    struct s_1425762c0_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v9, v11, v14, v17, v27;
    uint64_t v5, v19, v20, v22, v24;
    void *v8, *v10, *v12, *v13, *v15, *v23, *v25, *v26, *v28, *v29;
    uint16_t v16, v21;
    bool v18;

    for (;;) {
        if (*(uint32_u *)&g_149247e00 == 0) break;
        sub_144fb0e90();
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    v1 = (struct s_1425762c0_32 *)this->vt->vf13__purecall(this, a2);
    v2 = this->f0xa0_32;
    v3 = a2 & 0x3fffff;
    if (v2 == 0) {
        v4 = v3 != 0x3fffff ? v3 : 0xffffffff;
    } else if (v3 == 0x3fffff) {
        v4 = 0xffffffff;
    } else {
        v5 = this->f0x98_64;
        v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (void *)(v5 + ((uint64_t)((v2 - 1) & ((v7 >> 16) ^ v7)) << 2));
        v9 = *(uint32_u *)v8 & 0x3fffff;
        if (v9 != 0x3fffff) {
            v10 = (void *)(v5 + ((uint64_t)v2 << 2));
            v11 = v9;
            do {
                if (v3 == v11) {
                    v12 = (void *)this->f0xe8_64;
                    VCALL(v12, 2)(v12);
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)))));
                }
                v13 = ((char *)(v8)) + 4;
                v8 = (void *)(v13 == v10 ? v5 : (uint64_t)v13);
                v14 = *(uint32_u *)v8 & 0x3fffff;
                v11 = v14;
            } while (v11 != 0x3fffff);
            v4 = v3 != 0x3fffff ? v3 : 0xffffffff;
        } else {
            v4 = v3;
        }
    }
    v16 = this->f0xd0_16;
    v15 = (void *)this->f0xc8_64;
    v17 = *(uint32_u *)(this->f0x88_64 + ((uint64_t)v4 << 2));
    v18 = v16 == 0;
    if (!v18) {
        v19 = (uint64_t)v16 << 2;
        v20 = 0;
        do {
            if (*(uint32_u *)(((char *)(v15)) + v20) == v17) goto L_b26;
            v20 = v20 + 4;
        } while (v19 != v20);
    }
    v21 = this->f0xd2_16;
    if (v16 >= v21) {
        if (v16 != v21) {
            v22 = v16;
            v23 = v15;
            v24 = v16;
        } else {
            v23 = (void *)sub_144d9c140(4, ((uint64_t)v21 << 2) + 64);
            if (!v18) {
                memcpy(v23, v15, (uint64_t)v16 << 2);
            }
            if (v15 != NULL) {
                sub_144d9c130(((uint64_t)(v15)));
            }
            this->f0xd2_16 = v21 + 16;
            this->f0xc8_64 = (uint64_t)v23;
            v22 = this->f0xd0_16;
            v24 = v22;
        }
        this->f0xd0_16 = (uint32_t)v22 + 1;
        v25 = ((char *)(v23)) + (v24 << 2);
        *(uint32_u *)v25 = v17;
    } else {
        this->f0xd0_16 = v16 + 1;
        v26 = ((char *)(v15)) + ((uint64_t)v16 << 2);
        *(uint32_u *)v26 = v17;
    }
L_b26:
    if (v4 <= 0x40000) {
        if (this->f0xf0_32 == 0) {
            v27 = v1->f0xe8_32;
            if (v27 != 0) {
                this->f0xf0_32 = v27;
            }
        }
    }
    v28 = (void *)this->f0xe8_64;
    VCALL(v28, 1)(v28, v1, 0);
    v29 = (void *)this->f0xe8_64;
    VCALL(v29, 3)(v29, v1, 0);
    v12 = (void *)this->f0xe8_64;
    VCALL(v12, 2)(v12);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)))));
}

uint64_t class_1461fd2b0::vf9(struct s_1401d36d0_35 *a2)
{
    uint32_t v1, v7, v8;
    uint16_t v2;
    uint64_t v3, v6, v9, v10, v14, v15, v16, v17;
    void *v4, *v5, *v23;
    int32_t v11, v12;
    v256_t v13, v18, v19, v20;
    uint128_t v21, v22;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149250400)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    for (;;) {
        if (*(uint32_u *)&g_149247e00 == 0) break;
        sub_144fb0e90();
    }
    v1 = a2->f0xc8_32;
    v2 = this->f0xd0_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = v1;
    } else {
        v4 = (void *)this->f0xc8_64;
        v5 = v4;
        v6 = 0;
        v7 = (__clobbered_r10 & 0xffffffffffff0000) | 1;
        v8 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
        v9 = (uint64_t)v2 << 2;
        while (*(uint32_u *)v5 != v1) {
            if (__builtin_expect(!!(v9 == 4), 0)) {
                v3 = v1;
                goto L_b14;
            }
            v5 = ((char *)(v5)) + 4;
            v6 = v6 + 1;
            v7 = v7 + 1;
            v8 = v8 - 1;
            v9 = v9 - 4;
        }
        v10 = (uint64_t)v5 - (uint64_t)v4;
        if (__builtin_expect(!!((uint32_t)(~v10 >> 2) == 0), 1)) {
            v3 = v1;
        } else {
            v11 = (uint32_t)v2 - 1;
            if (v11 <= (uint16_t)(v10 >> 2)) {
                v3 = v1;
            } else {
                v12 = (uint32_t)(v10 >> 2) + 1;
                v13 = zext256_32((~(uint32_t)v6 + ((uint16_t)v12 <= (uint16_t)v11 ? v11 : v12)) & 0xffff);
                v14 = (((v8 + ((uint16_t)v7 <= (uint16_t)v11 ? (uint32_t)v11 : v7)) & 0xffff) + 8) & 0xfffffff8;
                v15 = 0;
                do {
                    v17 = v15 + 8;
                    v16 = (uint16_t)v6;
                    v6 = v6 + 8;
                    v18 = zext256_32((uint32_t)v15);
                    v19 = or256(v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000));
                    v20 = v_eq32x8(v19, v_umin32x8(v19, v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0)));
                    __unknown("unlifted vpmaskmovd mem=read",   v4,   v16,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
                    __unknown("unlifted vpmaskmovd mem=rw",   v4,   v16,   trunc128_256(v20),   v22,   extract128_256(v20, 128),   v21);
                    v15 = v17;
                } while (v14 != v15);
                v3 = a2->f0xc8_32;
            }
            this->f0xd0_16 = v11;
        }
    }
L_b14:
    sub_141909d70(this, v3);
    v23 = (void *)this->f0xe8_64;
    VCALL(v23, 2)(v23);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149250400)))));
}

void *class_1461fd2b0::vf28(void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v5, v6, v12, v14, v15;
    uint64_t v2, v3, v7, v8, v10, v11, v13, v18, v21;
    void *v9, *v17, *v19, *v22, *v23;
    int16_t v16, v20;

    v1 = ((this->f0xc_32 & 0x3f) << 22) | (this->f0x60_32 & 0x3fffff);
    *(uint32_u *)a2 = v1;
    v2 = ((a4 >> 33) ^ a4) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (uint32_t)(v3 >> 33) ^ (uint32_t)v3;
    for (;;) {
        v5 = this->f0xb8_32;
        if (v5 == 0) goto continue_b8;
        v7 = this->f0xc0_64;
        v6 = v5 - 1;
        v8 = v6 & v4;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        if (v10 != a4) {
            for (;;) {
                if (v10 == 0) break;
                v8 = (uint32_t)(((uint64_t)v9 - v7 + 16) >> 4) & v6;
                v9 = (void *)(v7 + (v8 << 4));
                v10 = *(uint64_u *)v9;
                if (v10 == a4) goto L_b24;
            }
            if (this->f0xbc_32 == v5 * 75 / 100) goto continue_b8;
            *(uint64_u *)v9 = a4;
            this->f0xbc_32 = this->f0xbc_32 + 1;
            v11 = this->f0xc0_64;
            v12 = this->f0xb8_32;
            v13 = (uint64_t)v9 - v11;
            v14 = v13 >> 4;
            if (v12 != (uint32_t)(v13 >> 4)) {
                for (;;) {
                    if (*(uint64_u *)(v11 + ((uint64_t)v14 << 4)) != 0) break;
                    v15 = v14 + 1;
                    if (v12 == v15) {
                        v14 = v12;
                        break;
                    }
                    v14 = v15;
                }
            }
            *(uint32_u *)(v11 + ((uint64_t)v14 << 4) + 8) = v1;
            break;
        }
    L_b24:
        if (v5 == (uint32_t)v8) break;
        for (;;) {
            if (*(uint64_u *)(v7 + ((uint64_t)(uint32_t)v8 << 4)) != 0) goto break_b14;
            if (v6 == (uint32_t)v8) goto break_b14;
            v8 = (uint32_t)(v8 + 1);
        }
    continue_b8:
        sub_141de2940(((struct s_141de2940_0 *)(((char *)((void *)this)) + 184)), v5 << 1);
    }
break_b14:
    v16 = this->f0x90_16;
    v17 = (void *)this->f0x88_64;
    if (v16 != this->f0x92_16) {
        v18 = v16;
        v19 = v17;
    } else {
        v19 = (void *)sub_144d9c140(4, ((uint64_t)v16 << 2) + 64);
        if (v16 != 0) {
            memcpy(v19, v17, (uint32_t)v16 << 2);
        }
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        this->f0x92_16 = v16 + 16;
        this->f0x88_64 = (uint64_t)v19;
        v18 = this->f0x90_16;
    }
    this->f0x90_16 = v18 + 1;
    *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint16_t)v18 << 2)) = 0xffffffff;
    v20 = this->f0x80_16;
    if (v20 != this->f0x82_16) {
        v21 = v20;
    } else {
        sub_141f89b00(((struct s_140145b90_0 *)(((char *)((void *)this)) + 120)), (uint64_t)v20 + 16, v20);
        v21 = this->f0x80_16;
    }
    v22 = (void *)this->f0x78_64;
    this->f0x80_16 = v21 + 1;
    v23 = ((char *)(v22)) + ((uint32_t)(uint16_t)v21 << 4);
    *(uint64_u *)v23 = 0;
    *(uint32_u *)(((char *)(v23)) + 8) = 0x3fffff;
    this->f0x60_32 = this->f0x60_32 + 1;
    return a2;
}

int32_t class_1461fd2b0::vf31()
{
    return this->f0xbc_32;
}

void sub_1425768c0(void *a1, struct s_1425768c0_1 *a2)
{
    uint8_t v1, v5;
    uint16_t v2;
    struct s_1425768c0_32 *v3;
    uint32_t v4, v6, v7, v8;

    v1 = a2->f0x18_8;
    if (__builtin_expect(!!((v1 & 0x20) == 0), 1)) {
        return;
    }
    a2->f0x18_8 = v1 & 0xdf;
    v2 = a2->f0x1a_16;
    if ((v2 & 0x1e0) != 160) {
        return;
    }
    v3 = ((struct s_1425768c0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)v2 & 0x1f) << 3) + 0x16718)));
    if (v3 != NULL) {
        v4 = a2->f0x0_32 & 0xfffffff;
        v5 = v4 != 0xfffffff;
        v6 = v3->f0x0_32 & 0xfffffff;
        v7 = v4 == 0xfffffff;
        if ((uint8_t)(v6 != 0xfffffff ? (uint32_t)((v4 == v6) & v5) : v7) == 0) {
            do {
                v3 = (struct s_1425768c0_32 *)v3->f0x80_64;
                v8 = v3->f0x0_32 & 0xfffffff;
            } while ((uint8_t)(v8 == 0xfffffff ? v7 : (uint32_t)((v4 == v8) & v5)) != 1);
        }
    }
    v3->f0xa0_8 = 8;
    return;
}

void sub_142576970(struct s_142576970_0 *a1, uint16_t a2)
{
    uint16_t v1;

    v1 = atomic_add16((uint64_t)&a1->f0xc_16, a2);
    return;
}

void sub_142576980(void *a1, struct s_142576980_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7;
    bool v3;
    uint64_t v6;
    uint8_t v8;
    void *v9;
    uint32_t local_1c;

    v1 = a2->f0x0_32 & 0xfffffff;
    v2 = ((uint64_t)v1 * 0x104949cd) >> 37;
    v3 = v1 != 0xfffffff;
    v4 = v3 ? v2 : 0x824a4e;
    v5 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
    v6 = *(uint64_u *)(((char *)(a1)) + (uint64_t)(v3 ? v1 - v2 * 503 : 189) * 160 + 104) + ((uint64_t)(v4 >> 5) << 2);
    v7 = atomic_or32(v6, v5);
    v8 = a2->f0x16_8;
    v9 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144e4f4e0)(v8, (uint8_t)v5);
    sub_144e4f4b0(a2->f0x0_32, v8, &local_1c);
    VCALL(v9, 11)(v9, local_1c, &local_1c); return;
}

void class_1461fd2b0::dtor()
{
    uint32_t v1, v7, v9, v10, v14, v16, v17, v19, v21, v22, v24, v26, v27;
    void *v2, *v6, *v8, *v13, *v15, *v18, *v20, *v23, *v25;
    uint64_t v3, v4, v5, v11, v12;

    this->vt = ((struct class_1461fd2b0_vtbl *)((void *)&g_1461fd2b0));
    sub_142576c40();
    sub_144fefc30(((char *)((void *)this)) + 328);
    sub_1459a1a30(((struct s_140196350_32 *)(((char *)((void *)this)) + 280)));
    v1 = this->f0x11c_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 288;
        v3 = (uint64_t)v1 << 2;
        do {
            sub_144fefc30(v2);
            v2 = ((char *)(v2)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
    }
    this->f0x118_64 = 10;
    if (this->f0xe2_16 != 0) {
        v4 = this->f0xd8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0xd2_16 != 0) {
        v5 = this->f0xc8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = (void *)this->f0xc0_64;
    v7 = this->f0xbc_32;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint64_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint64_u *)v8 = 0;
            this->f0xbc_32 = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 16;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    sub_14019a120(((struct s_14019a120_0 *)(((char *)((void *)this)) + 168)));
    sub_14019a120(((struct s_14019a120_0 *)(((char *)((void *)this)) + 152)));
    if (this->f0x92_16 != 0) {
        v11 = this->f0x88_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x82_16 != 0) {
        v12 = this->f0x78_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    v13 = (void *)this->f0x70_64;
    v14 = this->f0x6c_32;
    v15 = v13;
    v16 = v14;
    while (v16 != 0) {
        if (*(uint32_u *)v15 != 0) {
            *(uint32_u *)v15 = 0;
            v17 = this->f0x6c_32 - 1;
            this->f0x6c_32 = v17;
            v16 = v17;
        }
        v15 = ((char *)(v15)) + 8;
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    v18 = (void *)this->f0x58_64;
    v19 = this->f0x54_32;
    v20 = v18;
    v21 = v19;
    while (v21 != 0) {
        if (*(uint32_u *)v20 != 0) {
            v22 = v21 - 1;
            *(uint32_u *)v20 = 0;
            this->f0x54_32 = v22;
            v21 = v22;
        }
        v20 = ((char *)(v20)) + 56;
    }
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v23 = (void *)this->f0x48_64;
    v24 = this->f0x44_32;
    v25 = v23;
    v26 = v24;
    while (v26 != 0) {
        if (*(uint64_u *)v25 != 0) {
            v27 = v26 - 1;
            *(uint64_u *)v25 = 0;
            this->f0x44_32 = v27;
            v26 = v27;
        }
        v25 = ((char *)(v25)) + 16;
    }
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->vt = ((struct class_1461fd2b0_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24))); return;
}

int16_t sub_142576c40(void)
{
    uint16_t v1, v2;
    void *v3;
    uint64_t v4, v6;
    struct s_142576c40_32 *v5;

    v1 = *(uint16_u *)&g_1492496e0;
    if (v1 == 0) {
        v2 = v1;
        *(uint16_u *)&g_1492496e0 = 0;
        return v2;
    }
    v3 = *(ptr_u *)&g_1492496d8;
    v4 = 0;
    v2 = v1;
    do {
        v5 = ((struct s_140788170_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 == NULL) goto continue_b7;
        if (v5->f0x22_16 != 0) {
            v6 = v5->f0x18_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
        v2 = *(uint16_u *)&g_1492496e0;
        v3 = *(ptr_u *)&g_1492496d8;
    continue_b7:
        v4 = v4 + 1;
    } while (v4 < v2);
    *(uint16_u *)&g_1492496e0 = 0;
    return v2;
}

void sub_142576cb0(uint32_t a1)
{
    uint8_t local_10[8];

    if (a1 == 0) {
        sub_1409dad30(((struct s_140054df0_0 *)(local_10)), 64, 1);
        sub_1409daae0(((struct s_140063cc0_0 *)(local_10)));
    }
    return;
}

void sub_142576ce0(struct s_142576ce0_0 *a1)
{
    struct s_144e4f4f0_0 *v1;
    uint32_t local_14;

    if ((a1->f0x18_8 & 2) != 0) {
        sub_144e700f0(&local_14, a1->f0x0_32);
        v1 = (struct s_144e4f4f0_0 *)sub_144d9eda0();
        sub_1454bde90(((struct s_14005d3e0_43 *)(sub_144e4f4a0(v1, local_14))), 1);
        a1->f0x18_8 = a1->f0x18_8 & 0xfd;
    }
    return;
}

void sub_142576d30(void)
{
    *(uint8_t *)&g_149247f68 = 1;
    return;
}

uint64_t sub_142576d40(struct s_142576d40_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v11, v13, v15;
    uint8_t v2;
    uint64_t v4, v9, v10;
    bool v7, v12, v17, v21;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = a1->f0x0_32;
        v2 = v3 == 2;
    }
    if (v2 == 0) {
        return 0x7fffffffffffffff;
    }
    if (a1->f0x166c8_32 == 0) {
        return 0x7fffffffffffffff;
    }
    QueryPerformanceCounter(&local_48);
    v5 = a1->f0x166d0_32;
    v4 = local_48;
    for (;;) {
        if ((v5 & 0x10000ff) == 0) {
            v6 = atomic_cas32((uint64_t)&a1->f0x166d0_32, v5, v5 | 0x1000000);
            v7 = v5 == v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = a1->f0x166e8_32;
            if (v8 == 0) {
                a1->f0x166f8_64 = v4;
            } else {
                v4 = a1->f0x166f8_64;
            }
            a1->f0x166e8_32 = v8 + 1;
            v9 = v4 - a1->f0x166f0_64 + f32_to_i64_trunc((float)(int64_t)(uint64_t)a1->f0x166c8_32 / *(float_u *)&g_149e4f5c4);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x166d0)));
            break;
        }
        v10 = v5;
        v11 = atomic_cas32((uint64_t)&a1->f0x166d0_32, v5, v5 + 0x10000);
        v12 = v5 == v11;
        if (v5 != v11) {
            v5 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x166e0_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x166e0_64;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = a1->f0x166e0_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x166e0_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b22;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x166e0_64;
        do {
            local_48 = v19;
            for (; v19 <= 4294967295; v19 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x166e0, 1, &local_48) != 0) goto L_b22;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x166e0_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_48 != (uint64_t)v19);
    L_b22:
        v5 = v10;
    }
    return v9;
}

void sub_142576ed0(struct s_142576ed0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v9, v11, v13;
    uint8_t v2;
    bool v6, v10, v15, v19;
    uint64_t v8;
    uint64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 1;
    } else {
        v3 = a1->f0x0_32;
        v2 = v3 == 2;
    }
    if (v2 == 0 || a1->f0x166c8_32 == 0) {
        return;
    }
    v4 = a1->f0x166d0_32;
    for (;;) {
        if ((v4 & 0x10000ff) == 0) {
            v5 = atomic_cas32((uint64_t)&a1->f0x166d0_32, v4, v4 | 0x1000000);
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = a1->f0x166e8_32;
            a1->f0x166e8_32 = v7 - 1;
            if (v7 == 1) {
                QueryPerformanceCounter(&local_40);
                a1->f0x166f0_64 = a1->f0x166f0_64 + (local_40 - a1->f0x166f8_64);
                a1->f0x166f8_64 = 0;
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x166d0)));
            return;
        }
        v8 = v4;
        v9 = atomic_cas32((uint64_t)&a1->f0x166d0_32, v4, v4 + 0x10000);
        v10 = v4 == v9;
        if (v4 != v9) {
            v4 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0x166e0_64 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = a1->f0x166e0_64;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = a1->f0x166e0_64;
                } else {
                    v14 = atomic_cas64((uint64_t)&a1->f0x166e0_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b22;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = a1->f0x166e0_64;
        do {
            local_40 = v17;
            for (; v17 <= 4294967295; v17 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x166e0, 1, &local_40) != 0) goto L_b22;
            }
            v18 = atomic_cas64((uint64_t)&a1->f0x166e0_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_40 != (uint64_t)v17);
    L_b22:
        v4 = v8;
    }
}

void sub_142577030(struct s_142577030_0 *a1, uint64_t a2)
{
    uint8_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x18_8;
    if (!(a2 < 0xffff000)) {
        v5 = (a2 + 0xffff) >> 16;
        v3 = ((uint64_t)(sub_144da2350(((void *)(v5)))));
        v4 = v1 | 8;
    } else {
        v2 = (a2 + 4095) >> 12;
        v3 = ((uint64_t)(sub_144da2350(((void *)(v2)))));
        v4 = v1 & 0xf7;
    }
    a1->f0x10_16 = v3;
    a1->f0x18_8 = v4;
    return;
}

void sub_142577090(struct s_142577090_0 *a1, uint64_t a2)
{
    uint8_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x18_8;
    if (!(a2 < 0xffff000)) {
        v5 = (a2 + 0xffff) >> 16;
        v3 = ((uint64_t)(sub_144da2350(((void *)(v5)))));
        v4 = v1 | 0x10;
    } else {
        v2 = (a2 + 4095) >> 12;
        v3 = ((uint64_t)(sub_144da2350(((void *)(v2)))));
        v4 = v1 & 0xef;
    }
    a1->f0x12_16 = v3;
    a1->f0x18_8 = v4;
    return;
}

void sub_1425770f0(struct s_1425770f0_0 *a1, struct s_1425770f0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v15, v16, v17;
    uint64_t v6, v7, v14;
    void *v8;
    uint8_t v13;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b11;
        v2 = *(uint32_u *)a3;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = a1->f0x8_64;
        v7 = ((v5 >> 16) ^ v5) & v3;
        v8 = (void *)(v6 + (v7 << 3));
        v9 = *(uint32_u *)v8;
        if (v9 != v2) {
            v10 = v9;
            while (v10 != 0) {
                v7 = (uint32_t)(((uint64_t)v8 - v6 + 8) >> 3) & v3;
                v8 = (void *)(v6 + (v7 << 3));
                v11 = *(uint32_u *)v8;
                if (v11 == v2) goto L_b12;
                v10 = v11;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b11;
            *(uint32_u *)v8 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v6 = a1->f0x8_64;
            v12 = a1->f0x0_32;
            v13 = 1;
            v14 = (uint64_t)v8 - v6;
            v7 = v14 >> 3;
            if (v12 == (uint32_t)(v14 >> 3)) {
                v15 = (uint32_t)(v14 >> 3);
                break;
            }
            for (;;) {
                if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                    v15 = v12;
                    goto break_b10;
                }
                v16 = (uint32_t)v7 + 1;
                if (v12 == v16) {
                    v15 = v12;
                    v7 = v15;
                    goto break_b10;
                }
                v7 = v16;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v7) {
            v15 = v1;
            v13 = 0;
            v7 = v15;
            break;
        }
        do {
            if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0) {
                v15 = v1;
                v13 = 0;
                goto break_b10;
            }
            v17 = (uint32_t)v7 + 1;
            v7 = v17;
        } while (v1 != v17);
        v15 = v1;
        v13 = 0;
        v7 = v15;
        break;
    continue_b11:
        sub_141a50320(a1, v1 << 1);
    }
break_b10:
    a2->f0x0_64 = v6;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v13;
    return;
}

void sub_142577220(uint64_t a1, struct s_142577220_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v8, v15, v19, v22, v23, v28, v30, v32, v33, v36;
    uint16_t v2, v10, v26;
    void *v3, *v11, *v13, *v18, *v20, *v24, *v27, *v29, *v34, *v35, *v37;
    uint32_t v4, v5, v6, v7, v14, v16, v17, v21, v31;
    struct s_142577220_32 *v9;
    uint8_t v12;
    struct s_142577220_33 *v25;

    v1 = a2->f0x0_64;
    v2 = *(uint16_u *)&g_1492496e0;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1492496d8;
        v4 = a3 - 1;
        v5 = a3 + 1;
        v6 = a3 - 512;
        v7 = a3 + 512;
        v8 = 0;
        do {
            v9 = ((struct s_141026b10_32 *)(*(ptr_u *)(((char *)(v3)) + (v8 << 3))));
            if (v9->f0x0_64 != a1) goto continue_142577277;
            v10 = v9->f0x20_16;
            v11 = (void *)v9->f0x18_64;
            if (v10 == 0) {
                v12 = 255;
            } else {
                v13 = ((char *)(v11)) + 12;
                v14 = 0xffffffff;
                v15 = 0;
                v12 = 255;
                do {
                    v16 = *(uint32_u *)(((char *)(v13)) - 12);
                    v17 = v16 != a3 ? v14 : (uint32_t)v15;
                    if (v16 == v4) {
                        *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfd;
                        v12 = v12 & 0xfe;
                    }
                    if (v16 == v5) {
                        *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfe;
                        v12 = v12 & 0xfd;
                    }
                    if (v16 == v6) {
                        *(uint8_t *)v13 = *(uint8_t *)v13 & 0xf7;
                        v12 = v12 & 0xfb;
                    }
                    if (v16 == v7) {
                        *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfb;
                        v12 = v12 & 0xf7;
                    }
                    v15 = v15 + 1;
                    v13 = ((char *)(v13)) + 16;
                    v14 = v17;
                } while (v10 != v15);
                if (v17 != -1) {
                    v18 = ((char *)(v11)) + ((uint64_t)v17 << 4);
                    *(uint32_u *)v18 = a3;
                    *(uint8_t *)(((char *)(v18)) + 12) = v12;
                    return;
                }
            }
            if (__builtin_expect(!!(v10 != v9->f0x22_16), 0)) {
                v19 = v10;
                v20 = v11;
            } else {
                v21 = (uint64_t)v10 + 16;
                v20 = (void *)sub_144d9c140(4, v21 << 4);
                v22 = (uint32_t)v10 << 4;
                memcpy(v20, v11, v22);
                v23 = v22 + (uint64_t)v20;
                if (v20 != NULL) {
                    *(uint64_u *)v23 = 0x3fffffffffffff;
                    *(uint32_u *)(v23 + 8) = 0x3fffff;
                    *(uint8_t *)(v23 + 12) = 255;
                }
                *(uint64_u *)(v23 + 16) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 24) = 0x3fffff;
                *(uint8_t *)(v23 + 28) = 255;
                *(uint64_u *)(v23 + 32) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 40) = 0x3fffff;
                *(uint8_t *)(v23 + 44) = 255;
                *(uint64_u *)(v23 + 48) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 56) = 0x3fffff;
                *(uint8_t *)(v23 + 60) = 255;
                *(uint64_u *)(v23 + 64) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 72) = 0x3fffff;
                *(uint8_t *)(v23 + 76) = 255;
                *(uint64_u *)(v23 + 80) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 88) = 0x3fffff;
                *(uint8_t *)(v23 + 92) = 255;
                *(uint64_u *)(v23 + 96) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 104) = 0x3fffff;
                *(uint8_t *)(v23 + 108) = 255;
                *(uint64_u *)(v23 + 112) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 120) = 0x3fffff;
                *(uint8_t *)(v23 + 124) = 255;
                *(uint64_u *)(v23 + 128) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 136) = 0x3fffff;
                *(uint8_t *)(v23 + 140) = 255;
                *(uint64_u *)(v23 + 144) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 152) = 0x3fffff;
                *(uint8_t *)(v23 + 156) = 255;
                *(uint64_u *)(v23 + 160) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 168) = 0x3fffff;
                *(uint8_t *)(v23 + 172) = 255;
                *(uint64_u *)(v23 + 176) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 184) = 0x3fffff;
                *(uint8_t *)(v23 + 188) = 255;
                *(uint64_u *)(v23 + 192) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 200) = 0x3fffff;
                *(uint8_t *)(v23 + 204) = 255;
                *(uint64_u *)(v23 + 208) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 216) = 0x3fffff;
                *(uint8_t *)(v23 + 220) = 255;
                *(uint64_u *)(v23 + 224) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 232) = 0x3fffff;
                *(uint8_t *)(v23 + 236) = 255;
                *(uint64_u *)(v23 + 240) = 0x3fffffffffffff;
                *(uint32_u *)(v23 + 248) = 0x3fffff;
                *(uint8_t *)(v23 + 252) = 255;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                v9->f0x22_16 = v21;
                v9->f0x18_64 = (uint64_t)v20;
                v19 = v9->f0x20_16;
            }
            v9->f0x20_16 = v19 + 1;
            v24 = ((char *)(v20)) + ((uint32_t)(uint16_t)v19 << 4);
            *(uint32_u *)v24 = a3;
            *(uint32_u *)(((char *)(v24)) + 4) = a4;
            *(uint32_u *)(((char *)(v24)) + 8) = 0x3fffff;
            *(uint8_t *)(((char *)(v24)) + 12) = v12;
            return;
        continue_142577277:
            v8 = v8 + 1;
        } while (v2 != v8);
    }
    v25 = (struct s_142577220_33 *)sub_144f97130(48);
    sub_142575fb0(v25);
    v25->f0x0_64 = a1;
    v25->f0x10_64 = v1;
    v25->f0x8_32 = a2->f0x10_32;
    v26 = v25->f0x20_16;
    v27 = (void *)v25->f0x18_64;
    if (__builtin_expect(!!(v26 != v25->f0x22_16), 0)) {
        v28 = v26;
        v29 = v27;
        v30 = v2;
    } else {
        v31 = (uint32_t)v26 + 16;
        v29 = (void *)sub_144d9c140(4, v31 << 4);
        v32 = (uint32_t)v26 << 4;
        memcpy(v29, v27, v32);
        v33 = v32 + (uint64_t)v29;
        if (v29 != NULL) {
            *(uint64_u *)v33 = 0x3fffffffffffff;
            *(uint32_u *)(v33 + 8) = 0x3fffff;
            *(uint8_t *)(v33 + 12) = 255;
        }
        *(uint64_u *)(v33 + 16) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 24) = 0x3fffff;
        *(uint8_t *)(v33 + 28) = 255;
        *(uint64_u *)(v33 + 32) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 40) = 0x3fffff;
        *(uint8_t *)(v33 + 44) = 255;
        *(uint64_u *)(v33 + 48) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 56) = 0x3fffff;
        *(uint8_t *)(v33 + 60) = 255;
        *(uint64_u *)(v33 + 64) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 72) = 0x3fffff;
        *(uint8_t *)(v33 + 76) = 255;
        *(uint64_u *)(v33 + 80) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 88) = 0x3fffff;
        *(uint8_t *)(v33 + 92) = 255;
        *(uint64_u *)(v33 + 96) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 104) = 0x3fffff;
        *(uint8_t *)(v33 + 108) = 255;
        *(uint64_u *)(v33 + 112) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 120) = 0x3fffff;
        *(uint8_t *)(v33 + 124) = 255;
        *(uint64_u *)(v33 + 128) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 136) = 0x3fffff;
        *(uint8_t *)(v33 + 140) = 255;
        *(uint64_u *)(v33 + 144) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 152) = 0x3fffff;
        *(uint8_t *)(v33 + 156) = 255;
        *(uint64_u *)(v33 + 160) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 168) = 0x3fffff;
        *(uint8_t *)(v33 + 172) = 255;
        *(uint64_u *)(v33 + 176) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 184) = 0x3fffff;
        *(uint8_t *)(v33 + 188) = 255;
        *(uint64_u *)(v33 + 192) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 200) = 0x3fffff;
        *(uint8_t *)(v33 + 204) = 255;
        *(uint64_u *)(v33 + 208) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 216) = 0x3fffff;
        *(uint8_t *)(v33 + 220) = 255;
        *(uint64_u *)(v33 + 224) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 232) = 0x3fffff;
        *(uint8_t *)(v33 + 236) = 255;
        *(uint64_u *)(v33 + 240) = 0x3fffffffffffff;
        *(uint32_u *)(v33 + 248) = 0x3fffff;
        *(uint8_t *)(v33 + 252) = 255;
        if (__builtin_expect(!!(v27 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v27)));
        }
        v25->f0x22_16 = v31;
        v25->f0x18_64 = (uint64_t)v29;
        v30 = *(uint16_u *)&g_1492496e0;
        v28 = v25->f0x20_16;
    }
    v25->f0x20_16 = v28 + 1;
    v34 = ((char *)(v29)) + ((uint32_t)(uint16_t)v28 << 4);
    *(uint32_u *)v34 = a3;
    *(uint32_u *)(((char *)(v34)) + 4) = a4;
    *(uint32_u *)(((char *)(v34)) + 8) = 0x3fffff;
    *(uint8_t *)(((char *)(v34)) + 12) = 255;
    v35 = *(ptr_u *)&g_1492496d8;
    if ((uint16_t)v30 != *(uint16_u *)&g_1492496e8) {
        v36 = v30;
        v37 = v35;
    } else {
        v37 = (void *)sub_144d9c140(8, ((uint64_t)(uint16_t)v30 << 3) + 128);
        memcpy(v37, v35, (uint32_t)(uint16_t)v30 << 3);
        if (v35 != NULL) {
            sub_144d9c130(((uint64_t)(v35)));
        }
        *(uint16_u *)&g_1492496e8 = (uint16_t)v30 + 16;
        v36 = *(uint16_u *)&g_1492496e0;
        *(ptr_u *)&g_1492496d8 = v37;
    }
    *(uint16_u *)&g_1492496e0 = v36 + 1;
    *(ptr_u *)(((char *)(v37)) + ((uint64_t)(uint16_t)v36 << 3)) = v25;
    return;
}

void sub_142577740(uint64_t a1)
{
    uint16_t v1, v4;
    int32_t v2, v10, v11, v12;
    void *v3, *v13;
    struct s_142577740_32 *v5;
    uint64_t v6, v8, v14, v16;
    int32_t v7, v20;
    v256_t v9, v15, v17;
    uint128_t v18, v19;

    v1 = *(uint16_u *)&g_1492496e0;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_1492496d8;
    v4 = v1;
    do {
        v5 = ((struct s_14256b9a0_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v2 << 3))));
        if (v5->f0x0_64 != a1) goto continue_b10;
        if (v5->f0x22_16 != 0) {
            v6 = v5->f0x18_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
        v7 = (uint16_t)v2;
        v3 = *(ptr_u *)&g_1492496d8;
        v8 = (uint16_t)v2;
        v9 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v10 = (uint32_t)*(uint16_u *)&g_1492496e0 - 1;
        if ((int32_t)v10 > v7) {
            v11 = v8 + 1;
            v12 = ~v7 + (v10 > v11 ? v10 : v11);
            v13 = ((char *)(v3)) + (v8 << 3) + 8;
            v14 = ((uint64_t)v12 + 4) & 0xfffffffffffffffc;
            v15 = or256(v_shuffle64x4(zext256_32(v12), zext256_32(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = 0;
            do {
                v17 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15), v_eq32x8(v9, v9));
                __unknown("unlifted vpmaskmovq mem=read",   v13,   v16,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
                __unknown("unlifted vpmaskmovq mem=rw",   v13,   v16,   trunc128_256(v17),   v19,   extract128_256(v17, 128),   v18);
                v16 = v16 + 4;
            } while (v14 != v16);
        }
        *(uint16_u *)&g_1492496e0 = v10;
        v2 = v2 - 1;
        v4 = v10;
    continue_b10:
        v20 = v2 + 1;
        v2 = v20;
    } while ((int32_t)v2 < v4);
    return;
}

void sub_142577860(struct s_142577860_0 *a1)
{
    struct s_140004b40_0 *v1;
    uint16_t v2, v4, v10, v34, v38, v40, v43, v48, v56, v61;
    void *v3, *v9, *v35, *v52;
    uint64_t v5, v6, v7, v8, v11, v12, v30, v32, v33, v42, v51, v58, v59, v63;
    float v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v36, v37, v49, v50, v53, v54, v55;
    int32_t v22, v26, v57;
    uint32_t v23, v27, v39, v41, v44, v46, v47, v62, v65, v66;
    uint128_t v24, v28, v29;
    bool v31;
    struct s_142577860_32 *v45;
    struct s_142577860_33 *v60;
    struct s_142577860_34 *v64;
    uint64_t local_110;
    uint32_t local_104;
    uint8_t local_100[24];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 248));
    sub_140004b40(v1);
    v2 = *(uint16_u *)&g_1491f9180;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0xd8_64;
    v4 = a1->f0xe0_16;
    *(ptr_u *)&local_100[8] = v1;
    local_110 = (uint64_t)a1;
    if (v4 != 0) {
        v5 = (uint32_t)v4 << 2;
        v6 = 0;
        do {
            sub_144f0ec00(a1, *(uint32_u *)(((char *)(v3)) + v6));
            a1 = (struct s_142577860_0 *)local_110;
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    a1->f0xe0_16 = 0;
    if (a1->f0xf4_8 == 0) {
        v7 = 0;
        v8 = 0;
        v9 = v3;
        v10 = v2;
        do {
            v11 = v7 * 12;
            v12 = *(uint64_u *)&g_1491f9178 + v11;
            v13 = *(float_u *)(v12 + 4);
            v14 = f32_min_x86(*(float_u *)(v12 + 8), 512.0f) + 90.50967f;
            v15 = v13 - v14;
            v16 = v14 + v13;
            *(float_u *)&local_100[4] = v16;
            if (!(v16 > v15)) goto continue_b31;
            v17 = *(float_u *)v12;
            v19 = v14 + v17;
            v18 = v17 - v14;
            if (!(v19 > v18)) goto continue_b31;
            v20 = v14 * v14;
            *(uint64_u *)&local_100[16] = v7;
            v21 = v15;
            do {
                v22 = f32_to_i32_trunc(f32_round_floor(f32_fma(v21, 0.0078125f, 256.0f)));
                v23 = v22 << 9;
                v24 = insert128(__clobbered_xmm4, as_u32((float)(v22 << 7) + -32704.0f), 0, 32);
                v25 = v18;
                do {
                    v26 = f32_to_i32_trunc(f32_round_floor(f32_fma(v25, 0.0078125f, 256.0f)));
                    if ((uint32_t)(v26 | v22) > 511) goto continue_b28;
                    v27 = v23 + v26;
                    if (v27 == -1) goto continue_b28;
                    v28 = v_fsub32x4(v_shuffle32x4(insert128(0x3f000000, as_u32(0.5f * (float)((v26 << 8) - 0xff80)), 0, 32), v24, 0, 4, 2, 3), (uint128_t)*(uint64_u *)(*(uint64_u *)&g_1491f9178 + v11));
                    v29 = v_fmul32x4(v28, v28);
                    if (!(v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) goto continue_b28;
                    v30 = (uint16_t)v8;
                    v31 = (uint16_t)v8 == 0;
                    if (__builtin_expect(!!(!v31), 0)) {
                        v32 = v30 << 2;
                        v33 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v3)) + v33) == v27) goto continue_b28;
                            v33 = v33 + 4;
                        } while (v32 != v33);
                    }
                    v34 = a1->f0xe2_16;
                    if ((uint16_t)v8 >= v34) {
                        if ((uint16_t)v8 == v34) {
                            v9 = (void *)sub_144d9c140(4, ((uint64_t)v34 << 2) + 64);
                            if (!v31) {
                                memcpy(v9, v3, v30 << 2);
                            }
                            if (v3 != NULL) {
                                sub_144d9c130(((uint64_t)(v3)));
                            }
                            a1 = (struct s_142577860_0 *)local_110;
                            a1->f0xe2_16 = v34 + 16;
                            a1->f0xd8_64 = (uint64_t)v9;
                            v8 = a1->f0xe0_16;
                            v30 = v8;
                        }
                        v8 = (uint32_t)v8 + 1;
                        v35 = ((char *)(v9)) + (v30 << 2);
                        v3 = v9;
                    } else {
                        v8 = (uint32_t)v8 + 1;
                        v35 = ((char *)(v3)) + (v30 << 2);
                    }
                    a1->f0xe0_16 = v8;
                    *(uint32_u *)v35 = v27;
                continue_b28:
                    v36 = v25 + 128.0f;
                    v25 = v36;
                } while (v19 > v25);
                v37 = v21 + 128.0f;
                v21 = v37;
            } while (*(float_u *)&local_100[4] > v21);
            v7 = *(uint64_u *)&local_100[16];
            v10 = *(uint16_u *)&g_1491f9180;
        continue_b31:
            v7 = v7 + 1;
        } while (v7 < v10);
        v3 = v9;
    } else {
        v8 = 0;
    }
    v38 = a1->f0xd0_16;
    if (v38 != 0) {
        v39 = 0;
        v40 = v38;
        do {
            v41 = *(uint32_u *)(a1->f0xc8_64 + ((uint64_t)v39 << 2));
            sub_144f0ecc0(a1->f0x68_32, ((void *)(a1->f0x70_64)), &local_104, v41);
            v43 = a1->f0x80_16;
            v42 = a1->f0x78_64;
            v44 = local_104;
            v45 = (struct s_142577860_32 *)sub_144f0ec50(((void *)(v42)), v43, v44);
            v46 = v45->f0x8_32;
            if ((~v46 & 0x3fffff) == 0) {
                v47 = v44;
            } else {
                v45 = (struct s_142577860_32 *)sub_144f0ec50(((void *)(v42)), v43, v46);
                if (v45 == NULL) {
                    a1 = (struct s_142577860_0 *)local_110;
                    goto continue_b48;
                }
                v47 = v46;
            }
            a1 = (struct s_142577860_0 *)local_110;
            if (v45->f0x0_64 == 0) goto continue_b48;
            v48 = *(uint16_u *)&g_1491f9180;
            v49 = (float)(int32_t)((v41 >> 2) & 0xffffff80) + -32704.0f;
            v50 = (float)(int32_t)(((v41 << 8) & 0x1ff00) - 0xff80) * 0.5f;
            if (__builtin_expect(!!(v48 == 0), 0)) {
                v51 = 0;
            } else {
                v52 = (void *)(*(uint64_u *)&g_1491f9178 + 8);
                v51 = 0;
                for (;;) {
                    v53 = v49 - *(float_u *)(((char *)(v52)) - 4);
                    v54 = v50 - *(float_u *)(((char *)(v52)) - 8);
                    v55 = 100.50967f + f32_min_x86(*(float_u *)v52, 512.0f);
                    if (v55 * v55 > f32_fma(v54, v54, v53 * v53)) break;
                    v51 = v51 + 1;
                    if (v48 == v51) goto L_b46;
                    v52 = ((char *)(v52)) + 12;
                }
            }
            if ((uint32_t)v51 != v48 && a1->f0xf4_8 != 1) goto continue_b48;
        L_b46:
            sub_144d9edb0(a1->f0x8_32, local_100, v47);
            sub_144f66640(*(uint32_u *)local_100, 1);
            a1 = (struct s_142577860_0 *)local_110;
            v56 = a1->f0xd0_16;
            v39 = v39 - (v56 != v40);
            v40 = v56;
        continue_b48:
            v57 = v39 + 1;
            v39 = v57;
        } while ((int32_t)v39 < v40);
        v8 = a1->f0xe0_16;
        v3 = (void *)a1->f0xd8_64;
    }
    if (__builtin_expect(!!((uint16_t)v8 == 0), 0)) {
        v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_100[8]));
        *(uint8_t *)(local_110 + 244) = 0;
        sub_144d9dab0(v1); return;
    }
    v58 = (uint32_t)(uint16_t)v8 << 2;
    v59 = 0;
    do {
        v60 = (struct s_142577860_33 *)local_110;
        sub_144f0ecc0(v60->f0x68_32, ((void *)(v60->f0x70_64)), &local_104, *(uint32_u *)(((char *)(v3)) + v59));
        v61 = v60->f0x80_16;
        v62 = local_104;
        v63 = v60->f0x78_64;
        v64 = (struct s_142577860_34 *)sub_144f0ec50(((void *)(v63)), v61, v62);
        if (v64 == NULL) goto continue_b56;
        v65 = v64->f0x8_32;
        if ((~v65 & 0x3fffff) == 0) {
            v66 = v62;
        } else {
            if (sub_144f0ec50(((void *)(v63)), v61, v65) == 0) goto continue_b56;
            v66 = v65;
        }
        sub_144d9edb0(*(uint32_u *)(local_110 + 8), local_100, v66);
        sub_14044a6e0(*(uint32_u *)local_100, (__clobbered_rdx & 0xffffffffffff0000) | 20, 1);
    continue_b56:
        v59 = v59 + 4;
    } while (v58 != v59);
    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_100[8]));
    *(uint8_t *)(local_110 + 244) = 0;
    sub_144d9dab0(v1); return;
}

int8_t sub_142577e50(uint64_t a1)
{
    return ((uint16_t)((uint32_t)a1 & 0x700) > 512) & ((int8_t)a1 < 0);
}

int8_t sub_142577e70(struct s_14571be90_0 *a1)
{
    return sub_14571be90(a1, 3);
}

void sub_142577e80(struct s_1425781b0_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6, v7;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)((uint64_t)a1 + 0x1df2a8);
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)v1 = 0;
    if (*(uint16_u *)((uint64_t)a1 + 0x1df29a) != 0) {
        v3 = *(uint64_u *)((uint64_t)a1 + 0x1df290);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)((uint64_t)a1 + 0x1df28a) != 0) {
        v4 = *(uint64_u *)((uint64_t)a1 + 0x1df280);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_142577f90(((struct s_142577f90_0 *)((uint64_t)a1 + 0x1ca090)));
    v5 = (void *)((uint64_t)a1 + 0x1ca080);
    v6 = *(uint64_u *)v5;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)v5 = 0;
    if (*(uint16_u *)((uint64_t)a1 + 0x1ca072) != 0) {
        v7 = *(uint64_u *)((uint64_t)a1 + 0x1ca068);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_142578020(((struct s_142578020_0 *)((uint64_t)a1 + 0x1ca050)));
    sub_142571370(((struct s_142571370_0 *)((uint64_t)a1 + 0x1c8230)));
    sub_142578060(((struct s_140007210_32 *)((uint64_t)a1 + 0x168060)));
    sub_142578090(((struct s_142578090_0 *)((uint64_t)a1 + 0x108040)));
    sub_142578120(((struct s_142578120_0 *)(((char *)((void *)a1)) + 0xf0020)));
    sub_1425781b0(a1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80); return;
}

void sub_142577f90(struct s_142577f90_0 *a1)
{
    struct s_142577f90_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8;
    struct s_142577f90_33 *v4, *v5, *v6;

    v1 = (struct s_142577f90_32 *)a1->f0x10010_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = ((struct s_142577f90_33 *)(*(ptr_u *)(v1->f0x0_64 + (v3 << 3))));
                if (v4 == NULL) goto continue_b6;
                v5 = (struct s_142577f90_33 *)v1->f0x28_64;
                do {
                    v4->f0x0_64 = (uint64_t)v5;
                    v6 = (struct s_142577f90_33 *)v4->f0x38_64;
                    v1->f0x28_64 = (uint64_t)v4;
                    v5 = v4;
                    v4 = v6;
                } while (v4 != NULL);
            continue_b6:
                v3 = v3 + 1;
            } while (v3 != v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 8);
    }
    v8 = a1->f0x10008_64;
    if (v8 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 32); return;
}

void sub_142578020(struct s_142578020_0 *a1)
{
    struct s_142578020_32 *v1;
    uint64_t v2;

    v1 = (struct s_142578020_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        a1->f0x8_64 = 0;
    }
    return;
}

void sub_142578060(struct s_142578060_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_142578240(((struct s_142578240_0 *)(((char *)((void *)a1)) + 48))); return;
}

void sub_142578090(struct s_142578090_0 *a1)
{
    struct s_142578090_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8;
    struct s_142578090_33 *v4, *v5, *v6;

    v1 = (struct s_142578090_32 *)a1->f0x60010_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = ((struct s_142578090_33 *)(*(ptr_u *)(v1->f0x0_64 + (v3 << 3))));
                if (v4 == NULL) goto continue_b6;
                v5 = (struct s_142578090_33 *)v1->f0x28_64;
                do {
                    v4->f0x0_64 = (uint64_t)v5;
                    v6 = (struct s_142578090_33 *)v4->f0x10_64;
                    v1->f0x28_64 = (uint64_t)v4;
                    v5 = v4;
                    v4 = v6;
                } while (v4 != NULL);
            continue_b6:
                v3 = v3 + 1;
            } while (v3 != v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 8);
    }
    v8 = a1->f0x60008_64;
    if (v8 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 32); return;
}

void sub_142578120(struct s_142578120_0 *a1)
{
    struct s_142578120_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8;
    struct s_142578120_33 *v4, *v5, *v6;

    v1 = (struct s_142578120_32 *)a1->f0x18010_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = ((struct s_142578120_33 *)(*(ptr_u *)(v1->f0x0_64 + (v3 << 3))));
                if (v4 == NULL) goto continue_b6;
                v5 = (struct s_142578120_33 *)v1->f0x28_64;
                do {
                    v4->f0x0_64 = (uint64_t)v5;
                    v6 = (struct s_142578120_33 *)v4->f0x10_64;
                    v1->f0x28_64 = (uint64_t)v4;
                    v5 = v4;
                    v4 = v6;
                } while (v4 != NULL);
            continue_b6:
                v3 = v3 + 1;
            } while (v3 != v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 8);
    }
    v8 = a1->f0x18008_64;
    if (v8 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 32); return;
}

void sub_1425781b0(struct s_1425781b0_0 *a1)
{
    struct s_1425781b0_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8;
    struct s_1425781b0_33 *v4, *v5, *v6;

    v1 = (struct s_1425781b0_32 *)a1->f0xf0010_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                v4 = ((struct s_1425781b0_33 *)(*(ptr_u *)(v1->f0x0_64 + (v3 << 3))));
                if (v4 == NULL) goto continue_b6;
                v5 = (struct s_1425781b0_33 *)v1->f0x28_64;
                do {
                    v4->f0x0_64 = (uint64_t)v5;
                    v6 = (struct s_1425781b0_33 *)v4->f0x20_64;
                    v1->f0x28_64 = (uint64_t)v4;
                    v5 = v4;
                    v4 = v6;
                } while (v4 != NULL);
            continue_b6:
                v3 = v3 + 1;
            } while (v3 != v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 8);
    }
    v8 = a1->f0xf0008_64;
    if (v8 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 32); return;
}

void sub_142578240(struct s_142578240_0 *a1)
{
    struct s_140536280_0 *v1;
    uint64_t v2;

    v1 = (struct s_140536280_0 *)a1->f0x60160_64;
    if (v1 != NULL) {
        sub_140536280(v1);
        a1->f0x60160_64 = 0;
    }
    if (a1->f0x6017a_16 != 0) {
        v2 = a1->f0x60170_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

int8_t class_1461fd3b0::vf2()
{
    uint8_t v1, v6, v7, v9;
    struct s_142578290_33 *v2, *v4, *v5;
    struct s_1455ae100_0 *v3;
    bool v8;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = this->f0x21_8;
    if ((v1 & 1) == 0) {
        return v1;
    }
    do {
        sub_140225110(((void *)(this->f0x30_64)), 2000);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146842f48 + 8))(*(uint64_u *)&g_1491f9010, *(uint64_u *)this->f0x8_64);
        if (this->f0x28_64 == 0) goto continue_b17;
        sub_1425784f0(&local_4c, this->f0x10_32);
        sub_145560d70(&local_50, (uint8_t)this->f0x10_32);
        v2 = (struct s_142578290_33 *)this->f0x28_64;
        if (v2 != NULL) {
            if ((uint8_t)(v2->f0xcd_8 - 3) > 1) {
                this->f0x28_64 = 0;
            } else {
                v2->f0xc4_32 = *(uint32_u *)&g_14abbef44;
                v2->f0x24_32 = *(uint32_u *)&g_14abbef40;
                sub_14044a690(((struct s_14000d780_1 *)(*(uint64_u *)(*(uint64_u *)this->f0x8_64 + 0x1ca058))));
                sub_1455ae100(((struct s_1455ae100_0 *)(*(uint64_u *)this->f0x8_64)));
                sub_1455ae190(((struct s_1455ae190_0 *)(*(uint64_u *)(*(uint64_u *)this->f0x8_64 + 0x108030))));
                sub_1455ae190(((struct s_1455ae190_0 *)(*(uint64_u *)(*(uint64_u *)this->f0x8_64 + 0x168050))));
                v3 = ((struct s_1455ae100_0 *)(*(ptr_u *)this->f0x8_64));
                *(uint32_u *)((uint64_t)v3 + 0x1ca07c) = 0;
                sub_142578520(((struct s_142578520_0 *)(*(uint64_u *)((uint64_t)v3 + 0x1da0a0))));
                sub_1451d8af0(((void *)(*(uint64_u *)this->f0x8_64)), this->f0x28_64);
                v4 = (struct s_142578290_33 *)this->f0x28_64;
                v4->f0x18_32 = 1;
                *(uint32_u *)(*(uint64_u *)(g_1491f9020 + ((int64_t)(int32_t)v4->f0xc_32 << 3)) + 16) = *(uint32_u *)&g_14abbef40;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4, *(uint64_u *)this->f0x8_64)   != 0) {
                    *(uint32_u *)(this->f0x28_64 + 24) = 0;
                }
                sub_1451d8af0(((void *)(*(uint64_u *)this->f0x8_64)), 0);
                v5 = (struct s_142578290_33 *)this->f0x28_64;
                if (v5 != NULL) {
                    v5->f0xc8_32 = *(uint32_u *)&g_14abbef44;
                    v5->f0x20_32 = *(uint32_u *)&g_14abbef40;
                    if (v5->f0x18_32 == 22) {
                        v5->f0xce_8 = 1;
                        v6 = atomic_cas8((uint64_t)&v5->f0xcd_8, 3, 2);
                        if (v6 == 3) {
                            sub_14516b880(&local_48);
                            sub_140256540(((struct s_140256540_0 *)(*(uint64_u *)local_48)), ((struct s_140004220_32 *)(this->f0x28_64)));
                            sub_14516b870();
                            goto L_14257849b;
                        }
                        v5 = (struct s_142578290_33 *)this->f0x28_64;
                    }
                    v7 = atomic_cas8((uint64_t)&v5->f0xcd_8, 3, 5);
                    v8 = v7 == 3;
                    if (!v8) {
                        v5->f0x8_32 = 0;
                        v5->f0xcd_8 = 0;
                        v5->f0xce_8 = 0;
                        v5->f0xb8_64 = 0x1ffff0001ffff;
                    }
                L_14257849b:
                    this->f0x28_64 = 0;
                    sub_144daa220(((void *)(*(uint64_u *)&g_147649a50)), 1);
                }
            }
        }
        sub_1425785a0(local_50);
        sub_1425785b0(local_4c);
    continue_b17:
        v9 = this->f0x21_8;
    } while ((v9 & 1) != 0);
    return v9;
}

void *sub_1425784f0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    *(uint32_u *)a1 = a2;
    v1 = a2 + (uint64_t)g_147649a59;
    v2 = atomic_cas8(v1, 0, 2);
    if (__builtin_expect(!!((uint8_t)-v2 != 0), 0)) {
        sub_144fb0e90();
    }
    return a1;
}

void sub_142578520(struct s_142578520_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_142578520_32 *v7, *v8, *v9;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) != 1), 1)) {
        a1->f0x10_32 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = (void *)a1->f0x0_64;
        v6 = v3 << 3;
        v7 = ((struct s_142578520_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 != NULL) {
            v8 = (struct s_142578520_32 *)a1->f0x28_64;
            do {
                v7->f0x0_64 = (uint64_t)v8;
                a1->f0x28_64 = (uint64_t)v7;
                v9 = (struct s_142578520_32 *)v7->f0x38_64;
                v4 = v4 - 1;
                v8 = v7;
                v7 = v9;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        }
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
        if (((v3 < v1) & (v4 != 0)) == 0) break;
    }
    a1->f0x10_32 = 0;
    return;
}

void sub_1425785a0(uint32_t a1)
{
    uint32_t v1;

    v1 = atomic_and32((uint64_t)&g_147649a64, ~a1);
    return;
}

void sub_1425785b0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a1 + (uint64_t)g_147649a59;
    v2 = atomic_and8(v1, 253);
    return;
}

uint64_t sub_1425785c0(struct s_1425785c0_0 *a1)
{
    uint8_t local_48[64];

    *(v256_u *)&local_48[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_145534890(local_48, ((void *)("%s:%i")), "aiNavThread", a1->f0x10_32);
    sub_144fab4b0(256);
    return VCALL(a1, 2)(a1);
}

void sub_142578610(struct s_142578610_0 *a1)
{
    void *v1;

    a1->f0x21_8 = 0;
    sub_144daa220(((void *)(a1->f0x30_64)), 1);
    sub_145b32780(((void *)(a1->f0x18_64)));
    CloseHandle(((void *)(a1->f0x30_64)));
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_142577e80(((struct s_1425781b0_0 *)(*(uint64_u *)v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    a1->f0x8_64 = 0;
    return;
}

struct class_1461fd3d0 *class_1461fd3d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1461fd3b0 *class_1461fd3d0__vf1(void)
{
    struct class_1461fd3b0 *v1;

    v1 = (struct class_1461fd3b0 *)sub_144f97130(56);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461fd3b0 *)(v1))->ctor();
    }
    return v1;
}

void class_1461fd3d0::dtor()
{
    struct s_1425786d0_32 *v1;
    struct s_1425786d0_33 *v2;
    struct s_1425786d0_34 *v3;
    struct s_1425786d0_35 *v4;

    this->vt = ((struct class_1461fd3d0_vtbl *)((void *)&g_1461fd3d0));
    v1 = (struct s_1425786d0_32 *)this->f0x8_64;
    sub_142578610(((struct s_142578610_0 *)(v1)));
    VCALL(v1, 0)(v1, 1);
    v2 = (struct s_1425786d0_33 *)this->f0x10_64;
    sub_142578610(((struct s_142578610_0 *)(v2)));
    VCALL(v2, 0)(v2, 1);
    v3 = (struct s_1425786d0_34 *)this->f0x18_64;
    sub_142578610(((struct s_142578610_0 *)(v3)));
    VCALL(v3, 0)(v3, 1);
    v4 = (struct s_1425786d0_35 *)this->f0x20_64;
    sub_142578610(((struct s_142578610_0 *)(v4)));
    VCALL(v4, 0)(v4, 1); return;
}
