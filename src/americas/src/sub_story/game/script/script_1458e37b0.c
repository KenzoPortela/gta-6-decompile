#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e37b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/scene/scene_141bfc6f0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1458e37b0(struct s_1458e37b0_0 *a1, struct s_1458e37b0_1 *a2, uint64_t a3, float a4, uint64_t a5)
{
    struct s_1458e37b0_32 *v1;
    v256_t v2, v3;
    uint32_t v4;
    uint8_t local_d8[149];

    if ((uint32_t)sub_144dc06c0(a1->f0xa60_32) >= 501) {
        v1 = (struct s_1458e37b0_32 *)a5;
        sub_1458e38b0(local_d8);
        *(uint8_t *)&local_d8[148] = 0;
        v2 = *(v256_u *)a2;
        v3 = *(v256_u *)((void *)a2 + 48);
        *(v256_u *)&local_d8[32] = *(v256_u *)((void *)a2 + 32);
        *(v256_u *)local_d8 = v2;
        *(v256_u *)&local_d8[48] = v3;
        *(uint64_u *)&local_d8[80] = a2->f0x50_64;
        *(uint32_u *)&local_d8[88] = a2->f0x58_32;
        *(uint64_u *)&local_d8[96] = a2->f0x60_64;
        v4 = a2->f0x68_32;
        *(uint32_u *)&local_d8[107] = a2->f0x6b_32;
        *(uint32_u *)&local_d8[104] = v4;
        *(uint128_t *)&local_d8[112] = *(uint128_u *)v1;
        *(uint64_u *)&local_d8[128] = v1->f0x10_64;
        *(uint64_u *)&local_d8[136] = a3;
        *(float_u *)&local_d8[144] = a4;
        sub_1458e3960((void *)a1 + 2640, local_d8);
        a1->f0xa60_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

struct s_1458e38b0_0 *sub_1458e38b0(struct s_1458e38b0_0 *a1)
{
    void *v1;

    sub_141bfc6f0(a1);
    v1 = (void *)a1 + 120;
    a1->f0x70_64 = 0;
    sub_1450e1440(v1, 0);
    a1->f0x88_64 = 0xffffffff00000000;
    a1->f0x94_8 = 0;
    sub_1458e3910(a1);
    *(uint128_u *)v1 = *(uint128_t *)&g_14abb6900;
    a1->f0x70_64 = 0;
    return a1;
}

void sub_1458e3910(struct s_1458e3910_0 *a1)
{
    *(uint64_u *)a1 = 0x1ffff0001ffff;
    *(uint64_u *)((void *)a1 + 8) = 0x1ffff0001ffff;
    a1->f0x60_64 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 48) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 56) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 64) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)a1 + 72) = 0x7fc000007fc00000;
    a1->f0x68_32 = 0xe4df46d5;
    a1->f0x6c_16 = 0;
    return;
}

void sub_1458e3960(struct s_1458e3960_0 *a1, struct s_1458e3960_1 *a2)
{
    uint32_t v1, v7;
    uint64_t v2;
    void *v3, *v4;
    v256_t v5, v6;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1458e3a60(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 160;
    *(uint32_u *)v4 = a2->f0x0_32;
    *(uint32_u *)(v4 + 4) = a2->f0x4_32;
    *(uint32_u *)(v4 + 8) = a2->f0x8_32;
    *(uint32_u *)(v4 + 12) = a2->f0xc_32;
    v5 = *(v256_u *)((void *)a2 + 16);
    v6 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)(v4 + 60) = *(v256_u *)((void *)a2 + 60);
    *(v256_u *)(v4 + 48) = v6;
    *(v256_u *)(v4 + 16) = v5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)(v4 + 96) = 0;
    }
    *(uint64_u *)(v4 + 96) = a2->f0x60_64;
    v7 = a2->f0x6b_32;
    *(uint32_u *)(v4 + 104) = a2->f0x68_32;
    *(uint32_u *)(v4 + 107) = v7;
    *(v256_u *)(v4 + 112) = *(v256_u *)((void *)a2 + 112);
    *(uint64_u *)(v4 + 141) = a2->f0x8d_64;
    return;
}

void sub_1458e3a60(struct s_1458e3a60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v7, v13;
    uint32_t v3, v12;
    void *v4, *v8, *v9;
    v256_t v10, v11;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 5) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7);
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 == NULL) goto continue_b10;
            v9 = v4 + v7;
            *(uint32_u *)v8 = *(uint32_u *)v9;
            *(uint32_u *)(v8 + 4) = *(uint32_u *)(v9 + 4);
            *(uint32_u *)(v8 + 8) = *(uint32_u *)(v9 + 8);
            *(uint32_u *)(v8 + 12) = *(uint32_u *)(v9 + 12);
            v10 = *(v256_u *)(v9 + 16);
            v11 = *(v256_u *)(v9 + 48);
            *(v256_u *)(v8 + 60) = *(v256_u *)(v9 + 60);
            *(v256_u *)(v8 + 48) = v11;
            *(v256_u *)(v8 + 16) = v10;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                *(uint64_u *)(v8 + 96) = 0;
            }
            *(uint64_u *)(v8 + 96) = *(uint64_u *)(v9 + 96);
            v12 = *(uint32_u *)(v9 + 107);
            *(uint32_u *)(v8 + 104) = *(uint32_u *)(v9 + 104);
            *(uint32_u *)(v8 + 107) = v12;
            *(v256_u *)(v8 + 112) = *(v256_u *)(v9 + 112);
            *(uint64_u *)(v8 + 141) = *(uint64_u *)(v9 + 141);
        continue_b10:
            v7 = v7 + 160;
        } while (v5 != v7);
    }
    v13 = a1->f0x8_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
