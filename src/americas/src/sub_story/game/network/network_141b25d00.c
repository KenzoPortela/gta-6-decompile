#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b25d00.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_14584bb70.h"

void sub_141b25d00(uint32_t a1)
{
    uint32_t v1, v6, v8, v10, v11, v12, v13, v17;
    struct s_143dde0d0_0 *v2;
    uint64_t v3, v4, v5, v7, v9, v15, v16;
    bool v14;

    v1 = *(uint32_u *)&g_1498c1904;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_1498c1908;
        v3 = (uint64_t)v1 << 6;
        for (;;) {
            sub_143dde0d0(v2);
            v2 = (void *)v2 + 64;
            v4 = v3 - 64;
            if (v3 == 64) break;
            v3 = v4;
        }
    }
    *(uint32_u *)&g_1498c1904 = 0;
    sub_141b25e00(a1);
    sub_141b25ed0(a1);
    v5 = 0;
    v6 = *(uint32_u *)&g_1498c1910;
    do {
        v7 = (v5 << 6) + *(uint64_u *)&g_1498c1908;
        if (*(uint32_u *)&g_1498c1918 - *(uint32_u *)&g_1498c1914 >= v6) goto continue_b7;
        do {
            v8 = v6 - 1;
            v9 = *(uint32_u *)&g_1498c1918;
            for (;;) {
                v10 = *(uint32_u *)(*(uint64_u *)&g_1498c1920 + ((uint64_t)((uint32_t)v9 & v8) << 2));
                if (v10 != (uint32_t)v9) {
                    v11 = *(uint32_u *)&g_1498c1918;
                    if (v10 < (uint32_t)v9) break;
                    v9 = v11;
                } else {
                    v12 = v9 + 1;
                    v13 = atomic_cas32((uint64_t)&g_1498c1918, (uint32_t)v9, v12);
                    v14 = (uint32_t)v9 == v13;
                    v15 = v14 ? v9 : (uint64_t)v13;
                    if ((uint32_t)v9 == v13) {
                        v16 = (uint32_t)v15 & v8;
                        *(uint64_u *)(*(uint64_u *)&g_1498c1928 + (v16 << 3)) = v7;
                        *(uint32_u *)(*(uint64_u *)&g_1498c1920 + (v16 << 2)) = v12;
                        v6 = *(uint32_u *)&g_1498c1910;
                        goto continue_b7;
                    }
                    v9 = v15;
                }
            }
            v17 = *(uint32_u *)&g_1498c1910;
            v6 = v17;
        } while (v11 - *(uint32_u *)&g_1498c1914 < v6);
        v6 = v17;
    continue_b7:
        v5 = v5 + 1;
    } while (v5 != a1);
    return;
}

void sub_141b25e00(uint32_t a1)
{
    int32_t v1, v5;
    uint64_t v2, v4, v6, v8;
    struct s_143dde0d0_0 *v3;
    struct s_141b25ea0_0 *v7;

    v1 = *(uint32_u *)&g_1498c1904;
    if (__builtin_expect(!!(v1 >= a1), 0)) {
        if (v1 > a1) {
            v2 = (uint64_t)a1 << 6;
            v3 = (struct s_143dde0d0_0 *)(*(uint64_u *)&g_1498c1908 + v2);
            v4 = ((uint64_t)v1 << 6) - v2;
            do {
                sub_143dde0d0(v3);
                v3 = (void *)v3 + 64;
                v4 = v4 - 64;
            } while (v4 != 0);
        }
    } else {
        if (*(uint32_u *)&g_1498c1900 >= a1) {
            v5 = v1;
        } else {
            sub_14584bb70(a1);
            v5 = *(uint32_u *)&g_1498c1904;
        }
        if (v5 == a1) {
            *(uint32_u *)&g_1498c1904 = a1;
            return;
        }
        v6 = (uint64_t)v5 << 6;
        v7 = (struct s_141b25ea0_0 *)(*(uint64_u *)&g_1498c1908 + v6);
        v8 = ((uint64_t)a1 << 6) - v6;
        do {
            if (v7 != NULL) {
                sub_141b25ea0(v7);
            }
            v7 = (void *)v7 + 64;
            v8 = v8 - 64;
        } while (v8 != 0);
    }
    *(uint32_u *)&g_1498c1904 = a1;
    return;
}

struct s_141b25ea0_0 *sub_141b25ea0(struct s_141b25ea0_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_64 = 0x400000000;
    a1->f0x38_32 = 0;
    a1->f0x3c_8 = 0;
    a1->f0xc_16 = 4100;
    return a1;
}

void sub_141b25ed0(uint32_t a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v4, v5, v6, v7, v8;
    uint64_t v3, v9, v11, v12, v15;
    v256_t v10, v13, v14, v18, v19, v20, v22, v23;
    uint128_t v16, v17, v21;

    v1 = a1 - 1;
    v2 = *(uint32_u *)&g_1498c1910;
    v3 = *(uint64_u *)&g_1498c1920;
    v4 = (v1 >> 1) | v1;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = v7 + 1;
    if (v2 <= v7) {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v9 = *(uint64_u *)&g_1498c1928;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        v3 = sub_144f97130((uint64_t)v8 << 2);
        *(uint64_u *)&g_1498c1920 = v3;
        *(uint64_u *)&g_1498c1928 = sub_144f97130((uint64_t)v8 << 3);
        *(uint32_u *)&g_1498c1910 = v8;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v10 = concat256_128(ymm5h, xmm5);
    v11 = v2 > v8 ? v2 : v8;
    v12 = (v11 + 7) & 0xfffffffffffffff8;
    v13 = zext256_64(v11 - 1);
    v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v15 = 0;
    v16 = u128(0x300000002, 0x100000000);
    v17 = u128(0x700000006, 0x500000004);
    do {
        v18 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
        v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
        v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v_eq32x8(v10, v10));
        v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20));
        v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v15,   v3,   v16,   trunc128_256(v22),   v17,   extract128_256(v22, 128));
        v15 = v15 + 8;
        v23 = v_add32x8(concat256_128(v17, v16), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v16 = trunc128_256(v23);
        v17 = extract128_256(v23, 128);
    } while (v12 != v15);
    *(uint32_u *)&g_1498c1914 = 0;
    (void)(atomic_xchg32((uint64_t)&g_1498c1918, 0));
    return;
}
