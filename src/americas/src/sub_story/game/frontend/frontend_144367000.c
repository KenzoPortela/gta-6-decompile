#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144367000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144367000(struct s_144367000_0 *a1, void *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint64_t a15)
{
    uint128_t v1, v2, v3, v5, v6, v7;
    void *v4;
    uint32_t v8;
    uint64_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    v2 = a14;
    v3 = a13;
    v4 = (void *)a15;
    local_a8 = 0;
    local_98 = v1;
    local_b8 = u128(0x4120000041200000, 0x4120000041200000);
    local_c8 = 0;
    sub_140a59550(&local_118, &local_98, &local_a8, &local_b8, &local_c8);
    a1->f0x38_64 = local_118;
    local_e8 = 0;
    v5 = *(uint128_t *)a2;
    local_d8 = v5;
    local_f8 = u128(0x4120000041200000, 0x4120000041200000);
    local_108 = 0;
    sub_140a59550(&local_118, &local_d8, &local_e8, &local_f8, &local_108);
    v6 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a9, (uint128_t)a8, 0, 4, 2, 3), (uint128_t)a10, 0, 1, 4, 3), (uint128_t)a11, 0, 1, 2, 4);
    a1->f0x40_64 = local_118;
    v7 = v_shuffle32x4(a4, (uint128_t)a5, 0, 4, 2, 3);
    a1->f0x58_32 = 0;
    a1->f0x5c_32 = as_u32(a3);
    a1->f0x60_32 = as_u32(a3);
    a1->f0x64_32 = as_u32(a3);
    a1->f0x68_64 = 0;
    a1->f0x48_64 = 0;
    *(v256_u *)((void *)a1 + 120) = v_fmin_x86_32x8(v_fmax_x86_32x8(concat256_128(v6, v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)a6, 0, 1, 4, 3), (uint128_t)a7, 0, 1, 2, 4)), *(v256_u *)&g_14617bd80), *(v256_u *)&g_14617bda0);
    a1->f0x98_64 = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)a12, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    a1->f0xa0_32 = 0x3f000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint32_u *)v4 & 0xffffffbf;
    *(uint128_u *)((void *)a1 + 164) = insert128(0x3f19999a3e800000, (uint64_t)v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v3, v2, 0, 4, 2, 3), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), 64, 64);
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 180) = 0x3f8000003e99999a;
    *(uint64_u *)((void *)a1 + 188) = 0x3f8000003f19999a;
    a1->f0x70_64 = 0x3e99999a3efae148;
    a1->f0xd4_32 = v8;
    a1->f0x50_64 = 0;
    *(uint128_u *)((void *)a1 + 196) = 0;
    return;
}
