#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b17420.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4e9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b17420(struct s_145b17420_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1, v8, v17, v22;
    int64_t v2, v4;
    uint64_t v3, v7, v9, v10, v13, v14, v15, v21;
    void *v5, *v16, *v18;
    uint32_t v6;
    struct s_145b175c0_1 *v11;
    struct s_145b175c0_0 *v12;
    struct s_145b175c0_1 *v19;
    struct s_145b175c0_0 *v20;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 != a1->f0xa_16), 0)) {
        v2 = a2;
        if (__builtin_expect(!!(v1 > (int32_t)a2), 0)) {
            v3 = (uint64_t)((uint32_t)v1 << 5) | 0x10;
            v4 = v1;
            do {
                v5 = (void *)(a1->f0x0_64 + v3);
                *(uint128_u *)(v5 - 16) = *(uint128_u *)(v5 - 48);
                sub_145b175c0(v5, v5 - 32);
                v4 = v4 - 1;
                v3 = v3 - 32;
            } while (v4 > v2);
            v6 = a1->f0x8_16;
        } else {
            v6 = v1;
        }
        a1->f0x8_16 = v6 + 1;
        v7 = a1->f0x0_64 + (v2 << 5);
        *(uint128_u *)v7 = *(uint128_u *)a3;
        sub_145b175c0(v7 + 16, a3 + 16); return;
    }
    v8 = v1 + 16;
    a1->f0xa_16 = v8;
    v9 = sub_141d4e9e0(v8);
    v10 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v11 = (struct s_145b175c0_1 *)(a1->f0x0_64 + 16);
        v12 = (struct s_145b175c0_0 *)(v9 + 16);
        v13 = v10 << 5;
        for (;;) {
            *(uint128_u *)((void *)v12 - 16) = *(uint128_u *)((void *)v11 - 16);
            sub_145b175c0(v12, v11);
            v12 = (void *)v12 + 32;
            v11 = (void *)v11 + 32;
            v14 = v13 - 32;
            if (v13 == 32) break;
            v13 = v14;
        }
    }
    v15 = v10 << 5;
    v16 = (void *)(v9 + v15);
    *(uint128_u *)v16 = *(uint128_u *)a3;
    sub_145b175c0(v16 + 16, a3 + 16);
    v17 = a1->f0x8_16;
    v18 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v10 != v17), 0)) {
        v19 = v18 + v15 + 16;
        v20 = v16 + 48;
        v21 = ((uint32_t)v17 << 5) - v15;
        do {
            *(uint128_u *)((void *)v20 - 16) = *(uint128_u *)((void *)v19 - 16);
            sub_145b175c0(v20, v19);
            v20 = (void *)v20 + 32;
            v19 = (void *)v19 + 32;
            v21 = v21 - 32;
        } while (v21 != 0);
        v22 = a1->f0x8_16;
        v18 = (void *)a1->f0x0_64;
    } else {
        v22 = v17;
    }
    sub_145b17610(v18, v22);
    a1->f0x0_64 = v9;
    a1->f0x8_16 = a1->f0x8_16 + 1;
    return;
}

struct s_145b175c0_0 *sub_145b175c0(struct s_145b175c0_0 *a1, struct s_145b175c0_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (__builtin_expect(!!(a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0), 0)) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145b17670(a1, a2);
    return a1;
}

void sub_145b17610(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = (uint64_t)a2 << 5;
    v2 = 0;
    for (;;) {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 26) != 0) {
            v4 = *(uint64_u *)(v3 + 16);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v2 = v2 + 32;
        if (v1 == v2) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_145b17670(struct s_145b17670_0 *a1, struct s_145b17670_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v6, v7;
    void *v5;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == v2), 0)) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            a1->f0x0_64 = 0;
            return;
        }
        v4 = sub_144d9c140(4, (uint32_t)v2 << 5);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = (uint32_t)v3 << 5;
    v7 = 0;
    for (;;) {
        *(v256_u *)(v4 + v7) = *(v256_u *)(v5 + v7);
        v7 = v7 + 32;
        if (v6 == v7) {
            return;
        }
    }
}
