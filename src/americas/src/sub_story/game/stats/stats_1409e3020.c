#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1409e3020.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/text/text_140341650.h"
#include "americas/src/sub_story/game/peds/peds_1403e3090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/animation/animation_1456e5910.h"

void *sub_1409e3020(struct s_1409e3020_0 *a1)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v4, v5, v8, v9;
    struct s_1409e3020_32 *v7;
    struct s_1409e3020_33 *v10;

    v1 = *(uint32_u *)&g_14a952398;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1456e5910();
        v2 = *(uint32_u *)&g_14a952398;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)&g_14a9523a0 + 1;
    *(uint32_u *)&g_14a9523a0 = v3;
    if (__builtin_expect(!!(v3 == (uint32_t)v2 && *(uint8_t *)&g_14a9523a7 != 0), 0)) {
        v4 = sub_1400f6200(v2);
        sub_1409e3270((uint32_t)v4);
        v2 = *(uint32_u *)&g_14a952398;
    }
    v5 = (a1->f0x0_64 << 4) ^ a1->f0x8_64 ^ a1->f0x10_64;
    v6 = ((uint32_t)(v5 >> 32) ^ (uint32_t)v5) * 9;
    v7 = *(ptr_u *)&g_14760e898;
    v8 = (uint64_t)(((v6 >> 11) ^ v6) * 0x8001 % (uint32_t)v2) << 3;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14a952390 + v8);
    if ((int32_t)v7->f0x18_32 <= (int32_t)(v7->f0x2c_32 << 2) >> 2) {
        v10 = (struct s_1409e3020_33 *)sub_144f97130(320);
    } else {
        v10 = (struct s_1409e3020_33 *)sub_1409e3140(v7, 320);
    }
    if (v10 != NULL) {
        v10->f0x10_64 = a1->f0x10_64;
        *(uint128_u *)v10 = *(uint128_u *)a1;
        sub_1409e31d0((void *)v10 + 32);
        v10->f0x130_64 = v9;
    }
    *(ptr_u *)(*(uint64_u *)&g_14a952390 + v8) = v10;
    return *(ptr_u *)(*(uint64_u *)&g_14a952390 + v8);
}

void *sub_1409e3140(struct s_1409e3140_0 *a1, uint64_t a2)
{
    uint64_t v1, v5, v7;
    int32_t v2;
    void *v3, *v6;
    uint32_t v4, v10;
    uint8_t v8, v9;

    v1 = (int32_t)a1->f0x1c_32;
    if (v1 < a2) {
        __trap("bp");
    }
    v2 = a1->f0x24_32;
    if (v2 != -1) {
        v3 = (void *)(a1->f0x8_64 + v1 * v2);
        v4 = *(uint32_u *)v3;
        a1->f0x24_32 = v4;
        if (v4 == -1) {
            a1->f0x28_32 = 0xffffffff;
        }
        v5 = a1->f0x10_64;
        v6 = (void *)(v5 + v2);
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0x7f;
        v7 = a1->f0x10_64 + v2;
        v8 = *(uint8_t *)v7;
        v9 = (uint8_t)(((v5 & 0xffffffffffffff00) | v8) + 1) & 0x7f;
        *(uint8_t *)v7 = (uint8_t)(v9 > 1 ? (uint32_t)v9 : 1) | (v8 & 0x80);
        v10 = a1->f0x2c_32;
        a1->f0x2c_32 = (v10 & 0xc0000000) | ((v10 + 1) & 0x3fffffff);
        return v3;
    }
    __trap("bp");
}

int32_t sub_1409e31c5(void)
{
    return 0;
}

struct s_1409e31d0_0 *sub_1409e31d0(struct s_1409e31d0_0 *a1)
{
    sub_145224f20(a1);
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0xffffffff;
    a1->f0x8c_16 = 16;
    a1->f0x8e_16 = 0;
    a1->f0x90_32 = 0;
    a1->f0x94_8 = 0;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0x8ffffffff;
    a1->f0xb8_32 = 0;
    a1->f0xbc_8 = 0;
    a1->f0xe0_64 = 0x1ffff0001ffff;
    a1->f0xe8_64 = 0;
    a1->f0xf8_32 = 0;
    return a1;
}

void sub_1409e3270(uint32_t a1)
{
    uint64_t v1, v5, v8;
    void *v2, *v4, *v10;
    uint32_t v3, v9;
    struct s_1409e3270_32 *v6, *v7;

    v1 = (uint64_t)a1 << 3;
    v2 = (void *)sub_144f97130((int32_t)a1 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = *(uint32_u *)&g_14a952398;
    v4 = *(ptr_u *)&g_14a952390;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            while (v6 != NULL) {
                v7 = (struct s_1409e3270_32 *)v6->f0x130_64;
                v8 = (v6->f0x0_64 << 4) ^ v6->f0x8_64 ^ v6->f0x10_64;
                v9 = ((uint32_t)(v8 >> 32) ^ (uint32_t)v8) * 9;
                v10 = v2 + ((uint64_t)(((v9 >> 11) ^ v9) * 0x8001 % a1) << 3);
                v6->f0x130_64 = *(uint64_u *)v10;
                *(ptr_u *)v10 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    *(uint32_u *)&g_14a952398 = a1;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14a952390 = v2;
    return;
}
