#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d2c30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145271170.h"
#include "americas/src/sub_story/game/audio/audio_1458b61c0.h"

void sub_1459d2c30(void)
{
    uint8_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22;
    uint32_t local_a4;
    uint8_t local_a0[149];

    sub_1459d2ff0(local_a0);
    *(uint32_u *)&local_a0[144] = 0;
    v1 = *(uint8_t *)&g_149ab81a8;
    *(uint8_t *)&local_a0[148] = v1;
    local_a4 = 0;
    sub_1459d3040(&local_a4, local_a0);
    if (__builtin_expect(!!(*(uint16_u *)&local_a0[10] != 0), 0)) {
        v2 = *(uint64_u *)local_a0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_1459d2ff0(local_a0);
    *(uint32_u *)&local_a0[144] = 1;
    v3 = *(uint8_t *)&g_149ab81a9;
    *(uint8_t *)&local_a0[148] = v3;
    local_a4 = 1;
    sub_1459d3040(&local_a4, local_a0);
    if (__builtin_expect(!!(*(uint16_u *)&local_a0[10] != 0), 0)) {
        v4 = *(uint64_u *)local_a0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_1459d2ff0(local_a0);
    *(uint32_u *)&local_a0[144] = 2;
    v5 = *(uint8_t *)&g_149ab81aa;
    *(uint8_t *)&local_a0[148] = v5;
    local_a4 = 2;
    sub_1459d3040(&local_a4, local_a0);
    if (__builtin_expect(!!(*(uint16_u *)&local_a0[10] != 0), 0)) {
        v6 = *(uint64_u *)local_a0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_1459d2ff0(local_a0);
    *(uint32_u *)&local_a0[144] = 3;
    v7 = *(uint8_t *)&g_149ab81ab;
    *(uint8_t *)&local_a0[148] = v7;
    local_a4 = 3;
    sub_1459d3040(&local_a4, local_a0);
    if (__builtin_expect(!!(*(uint16_u *)&local_a0[10] != 0), 0)) {
        v8 = *(uint64_u *)local_a0;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    sub_1459d2ff0(local_a0);
    *(uint32_u *)&local_a0[144] = 4;
    v9 = *(uint8_t *)&g_149ab81ac;
    *(uint8_t *)&local_a0[148] = v9;
    local_a4 = 4;
    sub_1459d3040(&local_a4, local_a0);
    if (__builtin_expect(!!(*(uint16_u *)&local_a0[10] != 0), 0)) {
        v10 = *(uint64_u *)local_a0;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    sub_1459d2ff0(local_a0);
    *(uint32_u *)&local_a0[144] = 5;
    v11 = *(uint8_t *)&g_149ab81ad;
    *(uint8_t *)&local_a0[148] = v11;
    local_a4 = 5;
    sub_1459d3040(&local_a4, local_a0);
    if (__builtin_expect(!!(*(uint16_u *)&local_a0[10] != 0), 0)) {
        v12 = *(uint64_u *)local_a0;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    sub_1459d2ff0(local_a0);
    *(uint32_u *)&local_a0[144] = 6;
    v13 = *(uint8_t *)&g_149ab81ae;
    *(uint8_t *)&local_a0[148] = v13;
    local_a4 = 6;
    sub_1459d3040(&local_a4, local_a0);
    if (__builtin_expect(!!(*(uint16_u *)&local_a0[10] != 0), 0)) {
        v14 = *(uint64_u *)local_a0;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    sub_1459d2ff0(local_a0);
    *(uint32_u *)&local_a0[144] = 7;
    v15 = *(uint8_t *)&g_149ab81af;
    *(uint8_t *)&local_a0[148] = v15;
    local_a4 = 7;
    sub_1459d3040(&local_a4, local_a0);
    if (__builtin_expect(!!(*(uint16_u *)&local_a0[10] != 0), 0)) {
        v16 = *(uint64_u *)local_a0;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    sub_1459d2ff0(local_a0);
    *(uint32_u *)&local_a0[144] = 8;
    v17 = *(uint8_t *)&g_149ab81b0;
    *(uint8_t *)&local_a0[148] = v17;
    local_a4 = 8;
    sub_1459d3040(&local_a4, local_a0);
    if (__builtin_expect(!!(*(uint16_u *)&local_a0[10] != 0), 0)) {
        v18 = *(uint64_u *)local_a0;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    sub_1459d2ff0(local_a0);
    *(uint32_u *)&local_a0[144] = 9;
    v19 = *(uint8_t *)&g_149ab81b1;
    *(uint8_t *)&local_a0[148] = v19;
    local_a4 = 9;
    sub_1459d3040(&local_a4, local_a0);
    if (__builtin_expect(!!(*(uint16_u *)&local_a0[10] != 0), 0)) {
        v20 = *(uint64_u *)local_a0;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    sub_1459d2ff0(local_a0);
    *(uint32_u *)&local_a0[144] = 10;
    v21 = *(uint8_t *)&g_149ab81b2;
    *(uint8_t *)&local_a0[148] = v21;
    local_a4 = 10;
    sub_1459d3040(&local_a4, local_a0);
    if (__builtin_expect(!!(*(uint16_u *)&local_a0[10] != 0), 0)) {
        v22 = *(uint64_u *)local_a0;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    return;
}

struct s_1459d2ff0_0 *sub_1459d2ff0(struct s_1459d2ff0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x90_32 = 0;
    a1->f0x94_8 = 0;
    *(v256_u *)((void *)a1 + 80) = v256(0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000);
    *(v256_u *)((void *)a1 + 16) = v256(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac);
    *(v256_u *)((void *)a1 + 112) = v256(0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000, 0xc2c80000c2c80000);
    *(v256_u *)((void *)a1 + 48) = v256(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac);
    return a1;
}

void sub_1459d3040(void *a1, struct s_1459d3140_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v7, v8;
    void *v6;
    struct s_1459d3040_32 *v9;

    v1 = *(uint32_u *)&g_14aa31a18;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1459d31e0();
        v2 = *(uint32_u *)&g_14aa31a18;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)&g_14aa31a20 + 1;
    *(uint32_u *)&g_14aa31a20 = v3;
    if (__builtin_expect(!!(v3 == v2 && *(uint8_t *)&g_14aa31a27 != 0), 0)) {
        v4 = sub_1400f6200(v2);
        sub_1459d3250((uint32_t)v4);
        v2 = *(uint32_u *)&g_14aa31a18;
    }
    v5 = *(uint32_u *)a1;
    v6 = *(ptr_u *)&g_14aa31a10;
    v7 = (uint64_t)(v5 % v2) << 3;
    v8 = *(uint64_u *)(v6 + v7);
    v9 = (struct s_1459d3040_32 *)sub_144f97130(168);
    if (v9 != NULL) {
        v9->f0x0_32 = v5;
        v9->f0x8_64 = 0;
        v9->f0x10_32 = 0;
        sub_1459d3140((void *)v9 + 8, a2);
        memcpy((void *)v9 + 24, (void *)a2 + 16, 133);
        v6 = *(ptr_u *)&g_14aa31a10;
        v9->f0xa0_64 = v8;
    }
    *(ptr_u *)(v6 + v7) = v9;
    return;
}

void sub_1459d3140(struct s_1459d3140_0 *a1, struct s_1459d3140_1 *a2)
{
    uint16_t v1, v2, v4;
    uint64_t v3, v6, v7;
    void *v5, *v8, *v10;
    v256_t v9;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 != v2), 0)) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_144d9c140(4, (uint32_t)v2 << 6);
        a1->f0x0_64 = v3;
        v4 = a1->f0x8_16;
    } else {
        v4 = v1;
        v3 = a1->f0x0_64;
    }
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = (uint32_t)v4 << 6;
    v7 = 0;
    for (;;) {
        v8 = v5 + v7;
        v9 = *(v256_u *)v8;
        v10 = (void *)(v3 + v7);
        *(v256_u *)(v10 + 32) = *(v256_u *)(v8 + 32);
        *(v256_u *)v10 = v9;
        v7 = v7 + 64;
        if (__builtin_expect(!!(v6 == v7), 1)) {
            return;
        }
    }
}

void sub_1459d31e0(void)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_14aa31a18 = v1;
    *(uint64_u *)&g_14aa31a10 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_14aa31a10 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    *(uint8_t *)&g_14aa31a27 = 1;
    return;
}

void sub_1459d3250(uint32_t a1)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_1459d3250_32 *v6, *v7;

    v1 = (uint64_t)a1 << 3;
    v2 = (void *)sub_144f97130((int32_t)a1 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = *(uint32_u *)&g_14aa31a18;
    v4 = *(ptr_u *)&g_14aa31a10;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            while (v6 != NULL) {
                v7 = (struct s_1459d3250_32 *)v6->f0xa0_64;
                v8 = v2 + ((uint64_t)(v6->f0x0_32 % a1) << 3);
                v6->f0xa0_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(uint32_u *)&g_14aa31a18 = a1;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14aa31a10 = v2;
    return;
}
