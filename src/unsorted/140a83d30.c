#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a83d30.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd4820.h"
#include "unsorted/144dd4830.h"
#include "unsorted/144dd4840.h"
#include "unsorted/144dd4860.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140a83d30(void)
{
    sub_140a83d40();
    return 1;
}

void sub_140a83d40(void)
{
    float v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint8_t local_38[16];

    v1 = *(float_u *)&g_14ab49248;
    *(uint32_u *)&g_148d42acc = *(uint32_u *)&g_14ab4924c;
    *(uint8_t *)&g_148d42ac8 = f32_lessgreater(0.0f, v1) | f32_unordered(0.0f, v1);
    sub_140a83e20(local_38);
    *(uint128_t *)&g_148d42ad0 = *(uint128_t *)local_38;
    if ((uint8_t)sub_144dd4820() != 0) {
        v2 = sub_144dd4840();
        ((void (*)(FD_ANYARGS))sub_1435a5c50)(  &v3);
        v4 = sub_144dd4830();
        sub_144dd4860(local_38, (uint32_t)v4, 5, 0, 0x40400000, (uint32_t)v3, 0, (uint32_t)v2, 0);
        *(uint64_u *)&g_148d42ac0 = *(uint64_u *)local_38;
    }
    return;
}

uint64_t sub_140a83e20(void *a1)
{
    uint32_t v1;
    bool v2;
    float v3;
    uint64_t v4;
    uint128_t v5, v6;
    uint128_t local_18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
    v2 = ((uint8_t)v1 & 6) == 0;
    v3 = *(float_u *)(v2 ? (uint64_t)&g_14ab49254 : (uint64_t)&g_14ab4a914);
    if (v3 != 0.0f) {
        local_18 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
        sub_144dc3790(&local_18, a1);
        v4 = (uint64_t)&local_18;
    } else {
        v5 = v_shuffle32x4(*(uint128_u *)&g_14ab49258, *(uint128_u *)&g_14ab4925c, 0, 0, 4, 5);
        v6 = v_shuffle32x4(*(uint128_u *)&g_14ab4a918, *(uint128_u *)&g_14ab4a91c, 0, 0, 4, 5);
        *(uint128_t *)a1 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_shuffle32x4(v5, v5, 0, 2, 7, 5), v_shuffle32x4(v6, v6, 0, 2, 7, 5));
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v2;
    }
    return v4;
}
