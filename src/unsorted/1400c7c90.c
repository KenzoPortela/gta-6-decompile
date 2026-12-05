#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c7c90.h"
#include "unsorted/1400c7b40.h"

uint128_t sub_1400c7c90(struct s_1400c7c90_0 *a1, struct s_1400c7c90_1 *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v5, v6, v8;
    uint64_t v2;
    void *v3, *v7, *v10;
    v256_t v4;
    float v9;

    a2->f0x4_32 = 0;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        a2->f0x8_64 = 0x100000000;
        if (__builtin_expect(!!(*(float_u *)(a1->f0x198_64 + 144) > 0.0f), 0)) {
            a2->f0x10_64 = 0x500000003;
            v1 = 4;
        } else {
            v1 = 2;
        }
        v2 = v1 | 1;
        v3 = (void *)a2 + ((uint64_t)v1 << 2);
        *(uint32_u *)(v3 + 8) = 2;
        if (__builtin_expect(!!(*(float_u *)(a1->f0x198_64 + 320) > 0.0f), 0)) {
            *(uint32_u *)((void *)a2 + (v2 << 2) + 8) = 4;
            *(uint32_u *)(v3 + 16) = 6;
            v2 = v1 + 3;
        }
        a2->f0x4_32 = v2;
        return 0;
    }
    if (__builtin_expect(!!(a3 != 1), 0)) {
        if (a3 == 2) {
            v4 = *(v256_t *)&g_146170780;
            *(v256_u *)&a2->f0x4_32 = v4;
            return trunc128_256(v4);
        }
    } else {
        a2->f0x4_64 = 1;
        if ((*(uint8_t *)(a1->f0x188_64 + 420) & 0x20) != 0) {
            v5 = 1;
        } else {
            a2->f0x4_32 = 2;
            a2->f0xc_32 = 1;
            v5 = 2;
        }
        if (__builtin_expect(!!(*(float_u *)(a1->f0x198_64 + 144) > 0.0f), 0)) {
            v6 = v5 + 2;
            v7 = (void *)a2 + ((uint64_t)v5 << 2);
            *(uint32_u *)(v7 + 8) = 3;
            a2->f0x4_32 = v6;
            *(uint32_u *)(v7 + 12) = 5;
            v5 = v6;
        }
        if ((*(uint8_t *)(a1->f0x188_64 + 852) & 0x20) == 0) {
            v8 = v5 + 1;
            a2->f0x4_32 = v8;
            *(uint32_u *)((void *)a2 + ((uint64_t)v5 << 2) + 8) = 2;
            v5 = v8;
        }
        v9 = *(float_u *)(a1->f0x198_64 + 320);
        if (__builtin_expect(!!(v9 > 0.0f), 0)) {
            v10 = (void *)a2 + ((uint64_t)v5 << 2);
            *(uint32_u *)(v10 + 8) = 4;
            a2->f0x4_32 = v5 + 2;
            *(uint32_u *)(v10 + 12) = 6;
            xmm0 = (uint128_t)as_u32(v9);
        } else {
            xmm0 = (uint128_t)as_u32(v9);
        }
    }
    return xmm0;
}
