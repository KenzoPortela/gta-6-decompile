#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd02c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/peds/peds_143c03c00.h"
#include "americas/src/sub_story/game/renderer/renderer_143c20800.h"
#include "americas/src/sub_story/game/renderer/renderer_143e090b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/network/network_145b864b0.h"

uint64_t sub_145bd02c0(uint32_t a1, float a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2, v6;
    uint128_t v3;
    v256_t v4;
    void *v5;
    uint8_t local_119[1];
    uint64_t local_118;
    uint8_t local_110[24];
    uint8_t local_f8[32];
    uint8_t local_d8[40];
    uint8_t local_b0[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a6;
    local_118 = a5;
    sub_144f61e80(local_d8);
    v2 = sub_141c03370(sub_144f61f30(*(uint32_u *)local_d8), 0xbb9e64de27d40032, 1);
    sub_14192d3c0(local_110, &local_118, v1);
    v3 = *(uint128_t *)a4;
    *(uint32_u *)local_d8 = a1;
    *(float_u *)&local_d8[4] = a2;
    *(uint32_u *)&local_d8[8] = a3;
    *(uint128_t *)&local_d8[16] = v3;
    *(uint64_u *)&local_d8[32] = v2;
    *(uint64_u *)local_b0 = 0;
    *(uint8_t *)&local_b0[8] = 0;
    *(uint128_u *)&local_b0[16] = 0;
    sub_14192d780(local_b0, local_f8);
    v4 = *(v256_u *)local_d8;
    *(uint64_u *)&g_1492ac950 = *(uint64_u *)&local_d8[32];
    *(v256_u *)&g_1492ac930 = v4;
    sub_140d957a0(&g_1492ac958);
    sub_14192d780(&g_1492ac958, local_b0);
    sub_140d95680(local_b0);
    sub_144f61f00(local_d8);
    v5 = (void *)sub_144f61f30(*(uint32_u *)local_d8);
    *(ptr_u *)local_68 = local_119;
    *(ptr_u *)&local_68[8] = (void *)sub_143c20800;
    *(ptr_u *)&local_68[16] = (void *)sub_140004380;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_145bd0460(v5, local_68, local_88);
    v6 = *(uint64_u *)&local_110[16];
    sub_140d95680(local_f8);
    if (*(uint64_u *)local_110 != 0) {
        sub_145171ef0(*(uint32_u *)&local_110[8]);
    }
    return v6;
}

void sub_145bd0460(void *a1, void *a2, void *a3)
{
    uint32_t local_34;
    uint64_t local_30;

    local_34 = 0;
    sub_144fc9930(&local_30, 0);
    sub_145bd04d0(a1 + 856, &local_34, a2, a3);
    sub_144fd9d80(local_30);
    sub_14131d9d0(&local_34);
    return;
}

void sub_145bd04d0(struct s_145bd04d0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145bd0560(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        *(v256_u *)local_48 = *(v256_u *)a4;
        *(v256_u *)local_68 = *(v256_u *)a3;
        sub_145bd0630(v3 + (uint64_t)(uint32_t)v2 * 216, a2, local_68, local_48);
    }
    return;
}

void sub_145bd0560(struct s_145bd0560_0 *a1, uint32_t a2)
{
    struct s_143e090b0_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;
    uint64_t local_48;

    v1 = (struct s_143e090b0_0 *)sub_144d9c140(8, (uint64_t)a2 * 216);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_143e090b0_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 216;
        local_48 = (uint64_t)v1;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_143e090b0(v5, v6);
            }
            v5 = (void *)v5 + 216;
            v6 = (void *)v6 + 216;
            v7 = v7 - 216;
        } while (v7 != 0);
        do {
            sub_145b864b0(v3);
            v3 = (void *)v3 + 216;
            v4 = v4 - 216;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

struct s_145bd0630_0 *sub_145bd0630(struct s_145bd0630_0 *a1, void *a2, struct s_145bd0630_2 *a3, struct s_145bd0630_3 *a4)
{
    uint64_t v1, v2, v3, v4;

    a1->f0x0_32 = *(uint32_u *)a2;
    *(uint32_u *)a2 = 0;
    v1 = a3->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a3->f0x8_64;
        if (v2 == 0) {
            *(uint128_u *)&a1->f0x58_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 23) & 0xfffffffffffffff0) = v2;
            a1->f0x58_64 = (uint64_t)sub_14095eb60;
            a1->f0x60_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x68_64 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, v1);
        a1->f0x58_64 = a3->f0x8_64;
        a1->f0x60_64 = a3->f0x10_64;
        a1->f0x68_64 = a3->f0x18_64;
    }
    v3 = a4->f0x0_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        ((fn_t)a4->f0x10_64)(((uint64_t)a1 + 127) & 0xfffffffffffffff0, v3);
        a1->f0xc0_64 = a4->f0x8_64;
        a1->f0xc8_64 = a4->f0x10_64;
        a1->f0xd0_64 = a4->f0x18_64;
    } else {
        v4 = a4->f0x8_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            *(uint64_u *)(((uint64_t)a1 + 127) & 0xfffffffffffffff0) = v4;
            a1->f0xc0_64 = (uint64_t)sub_14095eb60;
            a1->f0xc8_64 = (uint64_t)sub_145220e00;
        } else {
            *(uint128_u *)&a1->f0xc0_64 = 0;
        }
        a1->f0xd0_64 = 0;
    }
    return a1;
}
