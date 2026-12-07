#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/renderer/renderer_140312c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d1230.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b2a10.h"

void sub_140312660(void)
{
    sub_140312bb0();
    sub_1451d1230(*(uint64_u *)&g_14983c0e0, 0); return;
}

void sub_140312680(struct s_140312850_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)g_1484be240 + (uint64_t)a2 * 752;
    sub_140312920(a2);
    sub_140312850(a1, v1); return;
}

int32_t sub_1403126c0(struct class_1463de130 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v6;
    v256_t v7;
    uint8_t local_68[64];

    v1 = (void *)g_1484be240 + (int64_t)*(int32_u *)(g_1484ce040 + ((int64_t)(int32_t)a1->f0x162c_32 << 2)) * 752;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        v3 = (uint64_t)(v2 != 2) + 5;
        v4 = 0;
        v5 = (void *)a1 + 5680;
        do {
            v6 = sub_140312760(local_68, v1, (uint32_t)v4);
            v7 = *(v256_u *)local_68;
            v4 = v4 + 1;
            *(v256_u *)(v5 + 32) = *(v256_u *)&local_68[32];
            *(v256_u *)v5 = v7;
            v5 = v5 + 64;
        } while (v3 != v4);
    } else {
        v6 = v2;
    }
    return v6;
}

int32_t sub_140312760(void *a1, struct s_140312760_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_798[64];
    uint8_t local_758[1840];

    sub_1451d17a0(local_758);
    sub_1451d15d0(local_758, 90.0f, 1.0f, 0.01f, a2->f0xc_32, 0);
    sub_1451d16c0(local_798, a3, a2);
    v1 = sub_144fa32f0(local_758, local_798, 0);
    sub_1403127f0(a1, local_758);
    return v1;
}

void sub_1403127f0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_u *)(a2 + 1424) ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = *(uint128_u *)(a2 + 1392) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = *(uint128_u *)(a2 + 1408) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = *(uint128_u *)(a2 + 1376) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = v_shuffle32x4(v4, v3, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v2, v1, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v2, v1, 2, 6, 3, 7);
    v8 = v_shuffle32x4(v4, v3, 2, 6, 3, 7);
    *(uint128_t *)a1 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v5, v6, 2, 6, 3, 7);
    *(uint128_t *)(a1 + 32) = v_shuffle32x4(v8, v7, 0, 4, 1, 5);
    *(uint128_t *)(a1 + 48) = v_shuffle32x4(v8, v7, 2, 6, 3, 7);
    return;
}

void sub_140312850(struct s_140312850_0 *a1, struct s_140312850_1 *a2)
{
    float v1;
    void *v2;
    uint8_t local_68[64];

    v1 = as_f32((uint32_t)as_u128(atan2f(a2->f0x4_32, 1.0f))) * 114.59155f;
    sub_1451d15d0(a1, v1, 1.0f, a2->f0xd0_32, a2->f0xc_32, 0);
    v2 = (void *)a2 + 16;
    sub_144fa32f0(a1, v2, 0);
    if (a1->f0x715_8 == 0) {
        *(uint64_u *)local_68 = 0x3f800000;
        *(uint64_u *)&local_68[8] = 0;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[16] = 0x3f80000000000000;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[40] = 0x3f800000;
        *(uint128_t *)&local_68[48] = 0;
        sub_144e3d5c0(a1, local_68, 0);
    }
    a1->f0x715_8 = 1;
    return;
}

void sub_140312920(uint32_t a1)
{
    uint64_t v1, v3, v9;
    void *v2;
    uint32_t v4, v5;
    uint128_t v6, v7;
    int16_t v8;
    v256_t v10, v11;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (uint64_t)a1 * 752;
    v2 = (void *)g_1484be240 + v1;
    v3 = v1 + (uint64_t)g_1484be480;
    v4 = *(uint32_u *)v3;
    if ((v4 >> 13) & 1) {
        v5 = v4;
    } else {
        v6 = *(uint128_t *)(g_1484be380 + v1);
        v7 = *(uint128_t *)(g_1484be360 + v1);
        local_28 = *(uint128_t *)(g_1484be370 + v1);
        local_38 = v7;
        local_48 = v6;
        sub_140312c00(v2, &local_38, &local_28, &local_48, (v4 & 0x10800) != 0);
        v5 = *(uint32_u *)v3;
    }
    sub_140312a20(v2, (uint8_t)((v5 >> 12) & 1));
    v8 = *(uint16_u *)(g_1484be484 + v1);
    if (v8 != -1) {
        v9 = (uint64_t)(uint32_t)v8 * 336;
        memcpy(v9 + 0x1484c57d0, v2, 232);
        v10 = *(v256_u *)(g_1484be330 + v1);
        v11 = *(v256_u *)(g_1484be33e + v1);
        *(uint64_u *)(g_1484c58b8 + v9) = *(uint64_u *)(g_1484be328 + v1);
        *(v256_u *)(g_1484c58ce + v9) = v11;
        *(v256_u *)(g_1484c58c0 + v9) = v10;
    }
    return;
}

void sub_140312a20(struct s_140312a20_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    uint8_t v4;

    a1->f0x11c_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    if (__builtin_expect(!!((a1->f0x11d_8 & 0x10) != 0), 0)) {
        v5 = sub_1456b2a10(*(uint64_u *)&g_14875b5a0);
        if (v5 == 0) {
            v6 = (v5 & 0xffffffffffffff00) | a1->f0x11c_8;
            goto L_b8;
        }
    } else {
        v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840 + (uint64_t)g_14a94bbb0;
    }
    v6 = sub_140312b30(v5, a1);
    a1->f0x11c_8 = v6;
L_b8:
    if (__builtin_expect(!!(a2 != 0 && (uint8_t)v6 == 0), 0)) {
        a1->f0x11c_8 = (uint8_t)sub_140312b30(&g_1484a08f0, a1);
    }
    return;
}

int8_t sub_140312b30(void *a1, struct s_140312b30_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a2->f0x4_32;
    v2 = a2->f0xc_32;
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = *(uint128_u *)((void *)a2 + 48) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_18 = *(uint128_t *)((void *)a2 + 64);
    local_28 = v4;
    local_38 = v3;
    local_48 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_58 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return sub_144f1d680(a1, &local_18, &local_28, &local_38, &local_48, &local_58);
}

void sub_140312bb0(void)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    if (*(uint16_u *)&g_14a94d9d8 != 0) {
        v1 = 0;
        do {
            v2 = v1 + 1;
            v3 = *(uint64_u *)(*(uint64_u *)&g_14a94d9d0 + (v1 << 3)) + 2208;
            v4 = *(uint8_t *)v3;
            *(uint8_t *)v3 = (v4 & 0xfd) | ((v4 & 1) << 1);
            v1 = v2;
        } while (v1 < *(uint16_u *)&g_14a94d9d8);
    }
    return;
}
