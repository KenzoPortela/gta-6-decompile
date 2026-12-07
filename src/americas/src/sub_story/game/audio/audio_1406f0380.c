#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406f0380.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"

int8_t sub_1406f0380(struct s_1406f0380_0 *a1, struct s_1406f0380_1 *a2, uint64_t a3, uint128_t a4)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v6;
    struct s_1406f0380_32 *v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_1406f0670(a1) == 0 || a1->f0x190_8 == 0), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a2->f0x0_8 != 1), 0)) {
            v2 = 0;
        } else {
            v2 = sub_1406f0580(a1);
        }
        a2->f0x8_64 = v2;
        if (__builtin_expect(!!(a2->f0x1_8 != 1), 0)) {
            v3 = 0;
        } else {
            v3 = sub_1406f05b0(a1);
        }
        a2->f0x10_64 = v3;
        if (__builtin_expect(!!(a2->f0x2_8 != 1), 0)) {
            v4 = 0;
        } else {
            v4 = sub_1406f05e0(a1);
        }
        a2->f0x18_64 = v4;
        if (__builtin_expect(!!(a2->f0x3_8 != 1), 0)) {
            v5 = 0;
        } else {
            v5 = sub_1406f0610(a1);
        }
        a2->f0x20_64 = v5;
        if (__builtin_expect(!!(a2->f0x4_8 != 1), 0)) {
            v6 = 0;
        } else {
            v6 = sub_1406f0640(a1);
        }
        a2->f0x28_64 = v6;
        local_28 = *(uint128_u *)(a1->f0x50_64 + 96);
        sub_14022bfc0(&local_28, &local_78);
        *(uint128_t *)((void *)a2 + 48) = local_78;
        local_38 = *(uint128_u *)(a1->f0x50_64 + 112);
        sub_14022bfc0(&local_38, &local_78);
        *(uint128_t *)((void *)a2 + 64) = local_78;
        local_48 = *(uint128_u *)(a1->f0x50_64 + 128);
        sub_14022bfc0(&local_48, &local_78);
        *(uint128_t *)((void *)a2 + 80) = local_78;
        local_58 = *(uint128_u *)(a1->f0x50_64 + 144);
        sub_14022bfc0(&local_58, &local_78);
        *(uint128_t *)((void *)a2 + 96) = local_78;
        local_68 = *(uint128_u *)(a1->f0x50_64 + 100);
        sub_14022bfc0(&local_68, &local_78);
        *(uint128_t *)((void *)a2 + 112) = local_78;
        v7 = (struct s_1406f0380_32 *)a1->f0x50_64;
        sub_1406f0560(v7->f0x60_32, v7->f0x74_32, &local_78);
        *(uint128_t *)((void *)a2 + 128) = local_78;
        sub_1406f06b0(a1, &local_78, __noarg, a4);
        *(uint128_t *)((void *)a2 + 144) = local_78;
        v1 = 1;
    }
    return v1;
}

void sub_1406f0560(uint128_t a1, uint128_t a2, void *a3)
{
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 4);
    return;
}

uint64_t sub_1406f0580(struct s_1406f0580_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x6c_32;
    if (*(uint32_u *)((void *)a1 + (uint64_t)v1 * 80 + 120) == 0) {
        return 0;
    }
    return sub_1407abda0(a1->f0x160_64, v1 * 5);
}

uint64_t sub_1406f05b0(struct s_1406f05b0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x6c_32;
    if (*(uint32_u *)((void *)a1 + v1 * 80 + 136) == 0) {
        return 0;
    }
    return sub_1407abda0(a1->f0x160_64, (uint32_t)(v1 * 5 + 1));
}

uint64_t sub_1406f05e0(struct s_1406f05e0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x6c_32;
    if (*(uint32_u *)((void *)a1 + v1 * 80 + 152) == 0) {
        return 0;
    }
    return sub_1407abda0(a1->f0x160_64, (uint32_t)(v1 * 5 + 2));
}

uint64_t sub_1406f0610(struct s_1406f0610_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x6c_32;
    if (*(uint32_u *)((void *)a1 + v1 * 80 + 168) == 0) {
        return 0;
    }
    return sub_1407abda0(a1->f0x160_64, (uint32_t)(v1 * 5 + 3));
}

uint64_t sub_1406f0640(struct s_1406f0640_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x6c_32;
    if (__builtin_expect(!!(*(uint32_u *)((void *)a1 + v1 * 80 + 184) != 0), 0)) {
        return sub_1407abda0(a1->f0x160_64, (uint32_t)(v1 * 5 + 4));
    }
    return 0;
}

int8_t sub_1406f0670(void *a1)
{
    if (*(uint8_t *)(a1 + 452) != 9) {
        return 0;
    }
    if (*(uint8_t *)(a1 + 437) == 1) {
        if (__builtin_expect(!!(*(uint8_t *)(a1 + 438) == 0 && *(uint8_t *)(a1 + 439) == 0), 1)) {
            return *(uint8_t *)(a1 + 408) ^ 1;
        }
    }
    return 0;
}

void sub_1406f06b0(struct s_1406f06b0_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint128_t xmm4;
    struct s_1406f06b0_32 *v1;
    float v2, v3;
    uint128_t v4, v5;

    v1 = (struct s_1406f06b0_32 *)a1->f0x50_64;
    v2 = (float)(int64_t)(uint64_t)v1->f0x0_32;
    v3 = (float)(int64_t)(uint64_t)v1->f0x4_32;
    v4 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(a3, as_u32((float)(int64_t)(uint64_t)a1->f0x5c_32), 0, 32), insert128(a4, as_u32((float)(int64_t)(uint64_t)a1->f0x60_32), 0, 32), 0, 4, 2, 3), insert128(xmm4, as_u32((float)(int64_t)(uint64_t)a1->f0x64_32), 0, 32), 0, 1, 4, 3), insert128(xmm4, as_u32((float)(int64_t)(uint64_t)a1->f0x68_32), 0, 32), 0, 1, 2, 4);
    v5 = rcpps(v4);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(xmm0, as_u32(v2), 0, 32), insert128(xmm1, as_u32(v3), 0, 32), 0, 4, 2, 3), insert128(xmm0, as_u32(v2 * 0.5f), 0, 32), 0, 1, 4, 3), insert128(xmm1, as_u32(v3 * 0.5f), 0, 32), 0, 1, 2, 4));
    return;
}
