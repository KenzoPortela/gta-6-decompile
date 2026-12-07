#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b37870.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1458aacb0.h"

int8_t sub_145b37870(struct s_145b37870_0 *a1)
{
    uint64_t v1;

    a1->f0x1f4_64 = *(uint64_u *)&g_14a943928;
    a1->f0x1fc_64 = 0x10000003c;
    sub_145b37a20(a1);
    a1->f0x214_32 = 2;
    a1->f0x20c_8 = 0;
    a1->f0x50_32 = 0;
    *(uint128_u *)((void *)a1 + 100) = 0;
    a1->f0x74_32 = 0;
    *(uint64_u *)((void *)a1 + 124) = 1;
    *(uint64_u *)((void *)a1 + 132) = 0x400000000;
    a1->f0x8c_32 = 4;
    a1->f0x44_64 = 0;
    a1->f0xa0_8 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_32 = 2;
    a1->f0xac_8 = 1;
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0x13e4ccccd;
    a1->f0xcc_64 = 0;
    a1->f0xd4_32 = 0x3f400000;
    a1->f0x110_32 = 5;
    a1->f0x120_64 = 0x3f80000041800000;
    *(uint64_u *)((void *)a1 + 296) = 0x300000000;
    *(uint64_u *)((void *)a1 + 304) = 3;
    a1->f0x154_32 = 0;
    a1->f0x158_8 = 0;
    a1->f0x149_64 = 0;
    a1->f0x144_64 = 0;
    a1->f0x159_8 = 1;
    a1->f0x15c_32 = 0;
    a1->f0x160_8 = 1;
    a1->f0x164_64 = 0x23f800000;
    a1->f0x17c_8 = 0;
    a1->f0x178_32 = 0;
    a1->f0x16c_64 = 0;
    a1->f0x174_8 = 0;
    *(uint64_u *)((void *)a1 + 384) = 1;
    *(uint64_u *)((void *)a1 + 392) = 0x200000000;
    a1->f0x19c_32 = 0;
    a1->f0x190_64 = 0;
    a1->f0x198_8 = 0;
    a1->f0x1a0_64 = 0x40000000400;
    a1->f0x1a8_8 = 0;
    a1->f0x1ac_64 = 0x100000001;
    a1->f0x1b4_32 = 0;
    a1->f0x1bc_64 = 0;
    a1->f0x1c4_32 = 0;
    a1->f0x1c9_8 = 0;
    sub_145b37ad0(a1);
    sub_145b37a40(a1);
    v1 = sub_1458aad30();
    a1->f0x20_8 = v1;
    return v1;
}

void sub_145b37a20(struct s_145b37a20_0 *a1)
{
    a1->f0x204_64 = 0x43800000780;
    return;
}

void sub_145b37a40(struct s_145b37a40_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = a1->f0x88_32;
    if (__builtin_expect(!!(v1 < 4), 0)) {
        a1->f0x148_32 = v1;
        a1->f0x194_32 = v1;
        a1->f0x190_32 = v1;
        return;
    }
    v2 = a1->f0x148_32;
    v3 = a1->f0x190_32;
    v4 = a1->f0x194_32;
    if (v2 == 0 && v4 == 0) {
        if (v3 == 0) {
            v5 = 0;
            a1->f0x88_32 = v5;
            return;
        }
    }
    if (__builtin_expect(!!(v2 == 1 && v4 == 1), 0)) {
        if (v3 == 1) {
            v5 = 1;
            a1->f0x88_32 = v5;
            return;
        }
    }
    if (__builtin_expect(!!(v2 == 2 && v4 == 2), 0)) {
        if (v3 == 2) {
            v5 = 2;
            a1->f0x88_32 = v5;
            return;
        }
    }
    if (v2 == 3 && v4 == 3) {
        if (v3 == 3) {
            v5 = 3;
            a1->f0x88_32 = v5;
            return;
        }
    }
    return;
}

void sub_145b37ad0(struct s_145b37ad0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t v4, v5, v6, v7, v8;

    v1 = a1->f0x8c_32;
    if (__builtin_expect(!!(v1 < 3), 0)) {
        v2 = (int64_t)v1 << 4;
        v3 = *(uint64_u *)(g_146194de4 + v2);
        a1->f0x1ac_64 = v_shuffle32x4(v3, v3, 1, 0, 6, 7);
        v4 = *(uint32_u *)(g_146194de0 + v2);
        a1->f0x1b4_32 = *(uint32_u *)(g_146194dec + v2);
        a1->f0x19c_32 = v4;
        return;
    }
    v5 = a1->f0x1b0_32;
    v6 = a1->f0x19c_32;
    v8 = a1->f0x1b4_32;
    v7 = a1->f0x1ac_32;
    if (v5 == 0) {
        if (__builtin_expect(!!((v7 | (v8 ^ 1)) != 0 || v6 != 1), 0)) {
            return;
        }
    } else if (v5 != 1) {
        if (__builtin_expect(!!(v5 != 2 || ((v8 ^ 3) | (v7 ^ 2)) != 0 || v6 != 3), 0)) {
            return;
        }
    } else if (((v8 ^ 2) | (v7 ^ 1)) != 0 || v6 != 2) {
        return;
    }
    a1->f0x8c_32 = v5;
    return;
}
