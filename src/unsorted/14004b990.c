#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14004b990.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/144e68f50.h"
#include "unsorted/145252bd0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14004b990(void)
{
    sub_14004b9b0(1);
    return 1;
}

void sub_14004b9b0(uint8_t a1)
{
    uint64_t v1, v2, v4, v6, v7, v12, v13;
    uint32_t v3;
    uint8_t v5;
    float v8, v9, v11;
    uint128_t v10, v14;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[144];

    if (a1 != 0) {
        sub_144e68f50(*(uint64_u *)&g_146b52050); return;
    }
    v1 = *(int32_u *)&g_14a210d10;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    local_118 = v2;
    local_110 = v1;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
        v5 = v3;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)local_118;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) != 0) {
            v4 = 92;
        } else {
            v4 = 88;
        }
    }
    v6 = (v1 << 4) + (v1 << 5);
    v7 = (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840;
    sub_145252bd0(local_108, g_14a94bbb0 + v7, 1);
    v8 = *(float_u *)(g_14a94c2a0 + v7);
    v9 = *(float_u *)(g_14a94c2a4 + v7);
    v10 = *(uint128_t *)(g_14a94c160 + v7);
    v11 = f32_sqrt(f32_fma(v9, v9, f32_fma(v8, v8, 1.0f))) * *(float_u *)(g_14a94c280 + v7);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint32_u *)local_118;
    }
    v12 = (local_110 << 2) + (uint64_t)g_1488ce010;
    if ((v5 & 6) != 0) {
        v13 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)local_118;
        }
        if ((v5 & 0x20) == 0) {
            v13 = 88;
        } else {
            v13 = 92;
        }
    }
    *(ptr_u *)&g_1488cd9f0 = (void *)g_1488cda10 + v1 * 768;
    *(uint64_u *)&g_1488cd9f8 = v12;
    *(ptr_u *)&g_1488cda00 = (void *)&g_1488ce020 + v6;
    *(ptr_u *)&g_1488cda08 = (void *)&g_1488ce080 + v6;
    v14 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v13) * 1840);
    *(uint32_u *)&g_1488cd9d8 = *(uint32_u *)&g_1488cd810;
    memcpy(&g_1488cd920, local_108, 144);
    *(uint128_t *)&g_1488cd9e0 = v14;
    *(uint128_t *)&g_1488cd9b0 = v10;
    *(float_u *)&g_1488cd9c0 = v11;
    *(ptr_u *)&g_1488cd9c8 = (void *)&g_1488cd818;
    *(ptr_u *)&g_1488cd9d0 = (void *)&g_1488cd814;
    sub_144e68f50(*(uint64_u *)&g_146b52050); return;
}
