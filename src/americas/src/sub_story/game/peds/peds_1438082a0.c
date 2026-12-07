#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1438082a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

uint64_t sub_1438082a0(struct s_1438082a0_0 *a1)
{
    void *v1;
    v256_t v2;
    uint128_t local_58;
    uint8_t local_48[52];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x15a392f3be10012f;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    v2 = *(v256_u *)(v1 + 16);
    *(v256_u *)&local_48[20] = *(v256_u *)(v1 + 36);
    *(v256_u *)local_48 = v2;
    local_58 = *(uint128_u *)v1;
    sub_143808500(&local_58, local_48);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_143808310(struct s_143808310_0 *a1)
{
    struct s_143808310_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd37de96ebd7e76af;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143808310_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_143808460(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_143808370(struct s_143808370_0 *a1)
{
    struct s_143808370_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa6b7faa17851b238;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143808370_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_1438083d0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

void sub_1438083d0(struct s_1438083d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1438083d0_32 *v3;
    struct s_1438083d0_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1438083d0_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = (struct s_1438083d0_33 *)sub_144ec2d10(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_143808430(v4->f0x9c_32, v4->f0xa0_64, a2); return;
            }
        }
    }
    return;
}

void sub_143808430(uint32_t a1, struct s_143808430_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 6);
    while (a2->f0x0_32 != a3) {
        if (v2 == 72) {
            return;
        }
        a2 = (void *)a2 + 72;
        v2 = v2 - 72;
    }
    if (a2->f0x38_8 == 1) {
        a2->f0x45_8 = 1;
        return;
    }
    return;
}

void sub_143808460(struct s_143808460_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_143808460_32 *v3;
    struct s_143808460_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143808460_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = (struct s_143808460_33 *)sub_144ec2d10(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_1438084c0(v4->f0x9c_32, v4->f0xa0_64, a2); return;
            }
        }
    }
    return;
}

void sub_1438084c0(uint32_t a1, struct s_1438084c0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 6);
    while (a2->f0x0_32 != a3) {
        if (v2 == 72) {
            return;
        }
        a2 = (void *)a2 + 72;
        v2 = v2 - 72;
    }
    a2->f0x44_8 = 1;
    a2->f0x3c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_143808500(struct s_143808500_0 *a1, struct s_143808500_1 *a2)
{
    uint64_t v1, v2, v4;
    struct s_143808500_32 *v3;
    uint8_t v5;
    uint128_t v6;
    uint8_t local_48[57];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143808500_32 *)sub_140d35050(local_48);
        if (v3 != NULL) {
            v4 = sub_144ec2d10(v3->f0x9c_32);
            if (v4 != 0) {
                *(uint8_t *)&local_48[56] = 0;
                *(uint64_u *)local_48 = a2->f0x0_64;
                *(uint32_u *)&local_48[8] = a2->f0x8_32;
                *(uint64_u *)&local_48[12] = a2->f0xc_64;
                v5 = a2->f0x30_8;
                *(uint8_t *)&local_48[52] = v5;
                *(uint8_t *)&local_48[48] = 0;
                v6 = *(uint128_u *)((void *)a2 + 32);
                *(uint128_u *)&local_48[20] = *(uint128_u *)((void *)a2 + 20);
                *(uint128_u *)&local_48[32] = v6;
                ((void (*)(FD_ANYARGS))sub_1438085a0)(v4 + 120, local_48, v5);
            }
        }
    }
    return;
}

void sub_1438085a0(struct s_1438085a0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    v256_t v6;
    uint8_t local_48[71];

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x28_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        v5 = 0;
        do {
            if (*(uint32_u *)(v3 + v5) == v1) {
                return;
            }
            v5 = v5 + 72;
        } while (v4 != v5);
    }
    *(uint32_u *)&local_48[67] = 0;
    *(uint64_u *)&local_48[60] = 0;
    v6 = *(v256_u *)a2;
    *(v256_u *)&local_48[28] = *(v256_u *)(a2 + 28);
    *(v256_u *)local_48 = v6;
    *(uint8_t *)&local_48[56] = 1;
    sub_143808610(a1, local_48);
    return;
}

void sub_143808610(struct s_143808610_0 *a1, struct s_143808610_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3, *v7;
    v256_t v8;

    if (a1->f0x30_32 > 1) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 != a1->f0x20_32) {
        v2 = v1;
        v3 = (void *)a1->f0x28_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 6));
        v5 = a1->f0x24_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x28_64, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6));
        }
        v6 = a1->f0x28_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x28_64 = (uint64_t)v3;
        a1->f0x20_32 = v4;
        v2 = a1->f0x24_32;
    }
    a1->f0x24_32 = v2 + 1;
    v7 = v3 + (uint64_t)(uint32_t)v2 * 72;
    *(uint64_u *)(v7 + 64) = a2->f0x40_64;
    v8 = *(v256_u *)a2;
    *(v256_u *)(v7 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)v7 = v8;
    if (a2->f0x38_8 == 1) {
        a1->f0x34_32 = a1->f0x34_32 + 1;
    }
    if (a2->f0x4_32 - 1 <= 1) {
        a1->f0x30_32 = a1->f0x30_32 + 1;
    }
    return;
}
