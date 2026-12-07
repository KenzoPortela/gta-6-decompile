#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412e6960.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/network/network_14054fd30.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

uint64_t sub_1412e6960(uint32_t a1, uint64_t a2, uint64_t a3)
{
    struct s_1412e6960_32 *v1;
    uint64_t v2, v5;
    void *v3;
    uint32_t v4;
    struct s_1412e6960_33 *v6;

    v1 = *(ptr_u *)&g_149f148e0;
    if (__builtin_expect(!!(v1->f0x20_64 == 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v3 = (void *)sub_1401377e0(v1, 328);
        v4 = ((uint64_t)v3 - v1->f0x10_64) / v1->f0x28_64;
        v5 = v1->f0x40_64 + ((uint64_t)(v4 >> 5) << 2);
        *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        sub_1412e6a00(v3, a1, sub_144ddb100(7), a2, a3);
        v6 = *(ptr_u *)&g_149f148e0;
        v2 = ((uint64_t)v3 - v6->f0x10_64) / v6->f0x28_64;
    }
    return v2;
}

void sub_1412e6a00(struct s_1412e6a80_0 *a1, uint32_t a2, struct s_144e7e0f0_0 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1412e6a00_32 *v1;
    uint16_t v2, v5;
    uint64_t v3;
    uint32_t v4;
    void *v6;

    v1 = (struct s_1412e6a00_32 *)a5;
    if ((uint8_t)sub_1412e6b40(a1, a2, a4, a3) == 0) {
        return;
    }
    sub_1412e6a80(a1);
    v2 = v1->f0x5_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = v2;
    do {
        v6 = (void *)v1 + (v3 << 3);
        if (__builtin_expect(!!(*(uint32_u *)(v6 + 11) == a2), 0)) {
            *(uint16_u *)((void *)a1 + ((int64_t)v4 << 1) + 268) = (uint16_t)sub_1412e6960(*(uint32_u *)(v6 + 7), a1, v1);
            v5 = v1->f0x5_16;
            v4 = v4 + 1;
        }
        v3 = v3 + 1;
    } while (v3 < v5);
    return;
}

void sub_1412e6a80(struct s_1412e6a80_0 *a1)
{
    a1->f0x6a_32 = 0;
    sub_1412e6ad0(a1, 0);
    a1->f0x68_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x6c_16 = 0;
    *(v256_u *)((void *)a1 + 44) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 12) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 68) = v256(0, 0, 0, 0);
    return;
}

int8_t sub_1412e6ad0(void *a1, uint64_t a2)
{
    uint8_t v1, v3, v5, v6;
    void *v2, *v4;

    v1 = (uint8_t)a2 ^ 1;
    *(uint8_t *)(a1 + 316) = ((uint8_t)((((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | v1) << 1) | (uint8_t)a2) - 2;
    v2 = a1 + 317;
    v3 = *(uint8_t *)v2;
    v4 = a1 + 318;
    v5 = *(uint8_t *)v4;
    v6 = (v5 & 0xf9) ^ ((v5 ^ (uint8_t)a2) & 1);
    *(uint8_t *)v2 = ((v1 << 2) | ((v3 & 3) ^ ((v3 ^ (uint8_t)a2) & 1))) - 4;
    *(uint8_t *)v4 = (uint8_t)((uint8_t)a2 == 0 ? (uint32_t)0 : 6) | v6;
    return v6;
}

int32_t sub_1412e6b40(struct s_1412e6b40_0 *a1, uint32_t a2, uint64_t a3, struct s_144e7e0f0_0 *a4)
{
    v256_t v1, v3, v10;
    uint64_t v2, v5, v6, v8, v9;
    struct s_1412e6b40_32 *v4;
    uint16_t v7;
    uint16_t v11;

    v1 = *(v256_t *)&g_14615ec00;
    a1->f0x100_64 = 0;
    a1->f0x140_32 = 0;
    a1->f0xd8_16 = 0;
    *(v256_u *)((void *)a1 + 112) = v1;
    a1->f0xda_32 = 0x4e20;
    a1->f0xd4_32 = a2;
    *(v256_u *)((void *)a1 + 144) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0xb0_64 = 0x3f800000;
    a1->f0xde_8 = 2;
    a1->f0xc8_64 = 0;
    *(uint128_u *)((void *)a1 + 184) = 0;
    a1->f0xd0_32 = 0x3f800000;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        return 0;
    }
    v2 = sub_144e7e0f0(a4, a2, 0);
    if (v2 == 0) {
        return 0;
    }
    a1->f0x100_64 = v2;
    v3 = *(v256_t *)&g_14615ec00;
    v4 = *(ptr_u *)&g_149f148e0;
    v5 = v4->f0x10_64;
    v6 = v4->f0x28_64;
    v7 = ((uint64_t)a1 - v5) / v6;
    a1->f0x10a_16 = v7;
    v8 = (int64_t)v7 * 112;
    v9 = *(uint64_u *)&g_149f148e8 + v8;
    *(uint32_u *)(v9 + 104) = 0x4e200000;
    *(v256_u *)v9 = v3;
    v10 = *(v256_t *)&g_14615ec20;
    *(uint16_u *)(v9 + 108) = 0;
    *(uint32_u *)(v9 + 100) = a2;
    *(v256_u *)(v9 + 32) = v10;
    *(uint64_u *)(v9 + 64) = 0x3f800000;
    *(uint8_t *)(v9 + 110) = 2;
    *(uint64_u *)(v9 + 88) = 0;
    *(uint128_u *)(v9 + 72) = 0;
    *(uint32_u *)(v9 + 96) = 0x3f800000;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v11 = 0xffff;
    } else {
        v11 = (a3 - v5) / v6;
    }
    a1->f0x108_16 = v11;
    *(v256_u *)((void *)a1 + 268) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)((void *)a1 + 284) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    return (uint32_t)(a2 != 0);
}
