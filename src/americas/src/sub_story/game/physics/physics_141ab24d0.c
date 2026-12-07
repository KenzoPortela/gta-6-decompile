#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141ab24d0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

void sub_141ab24d0(struct s_141ab24d0_0 *a1, struct s_141ab24d0_1 *a2, struct s_1451d2260_0 *a3)
{
    uint32_t v1, v2, v4, v8, v14, v18, v19;
    void *v3, *v7, *v11, *v12, *v13, *v20;
    uint64_t v5, v6, v9, v10, v15, v16, v17;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (uint32_t)(((uint64_t)a2 - a1->f0x58_64) >> 3) * 0xbdef7bdf;
    sub_1451d2260(a3, &local_38, 4);
    v2 = local_38;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a2->f0xe0_32 = (uint32_t)sub_141ab26d0(a1->f0x78_64, a1->f0x80_16, v1);
        v3 = (void *)a2->f0x28_64;
    } else {
        v3 = (void *)sub_144f97130((uint64_t)v2 << 3);
        a2->f0x28_64 = (uint64_t)v3;
        a2->f0xe0_32 = (uint32_t)sub_141ab26d0(a1->f0x78_64, a1->f0x80_16, v1);
    }
    sub_1451d2260(a3, v3, v2 << 3);
    v4 = a1->f0xd0_32;
    if (v4 == 3 || v4 == 0) {
        if (__builtin_expect(!!(local_38 == 0), 1)) {
            v5 = 0;
        } else if (a1->f0xd4_8 == 0) {
            v6 = 0;
            do {
                v7 = (void *)a2->f0x10_64;
                v8 = a2->f0xe0_32;
                v9 = *(uint32_u *)(a2->f0x28_64 + (v6 << 3) + 4);
                if (__builtin_expect(!!(a1->f0xd4_8 == 1), 1)) {
                    v10 = (uint64_t)v7 + v9 + 4;
                    *(uint32_u *)v10 = *(uint32_u *)v10 + v8;
                } else {
                    v11 = v7 + v9;
                    *(uint32_u *)v11 = *(uint32_u *)v11 + (v8 << 8);
                }
                v5 = local_38;
                v6 = v6 + 1;
            } while (v6 < v5);
        } else {
            v12 = (void *)a2->f0x10_64;
            v13 = (void *)a2->f0x28_64;
            v14 = a2->f0xe0_32;
            v15 = 0;
            do {
                v16 = v15 + 1;
                v17 = (uint64_t)v12 + *(uint32_u *)(v13 + (v15 << 3) + 4) + 4;
                *(uint32_u *)v17 = *(uint32_u *)v17 + v14;
                v5 = local_38;
                v15 = v16;
            } while (v15 < v5);
        }
    } else {
        v5 = local_38;
    }
    a2->f0x1c_32 = v5;
    if (__builtin_expect(!!(a1->f0xc8_32 > 7), 0)) {
        sub_1451d2260(a3, &local_34, 4);
        v18 = local_34;
        if (__builtin_expect(!!(v18 == 0), 0)) {
            v19 = 0;
        } else {
            v20 = (void *)sub_144f97130(((uint64_t)v18 << 2) + ((uint64_t)v18 << 3));
            a2->f0x30_64 = (uint64_t)v20;
            sub_1451d2260(a3, v20, v18 * 12);
            v19 = local_34;
        }
        a2->f0x20_32 = v19;
    }
    if (__builtin_expect(!!(a1->f0xd6_8 == 1), 0)) {
        sub_141ab2700(a2->f0x28_64, a2->f0x58_64, a2->f0x1c_32);
        if (a1->f0xc8_32 > 7) {
            sub_141ab2760(a2->f0x30_64, a2->f0x60_64, a2->f0x20_32);
        }
    }
    return;
}

int32_t sub_141ab26d0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = a1 + (v1 << 3);
        if (*(uint32_u *)v3 == a3) break;
        v2 = v2 + *(uint32_u *)(v3 + 4);
        v1 = v1 + 1;
        if (a2 == v1) break;
    }
    return v2;
}

void sub_141ab2700(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4, v7;
    void *v6;

    memset(a2, 0, 2048);
    if (a3 != 0) {
        v1 = 0;
        do {
            v2 = v1 + 1;
            v3 = (uint64_t)a2 + ((uint64_t)*(uint8_t *)(a1 + (v1 << 3)) << 3) + 4;
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
            v1 = v2;
        } while (a3 != v1);
    }
    v4 = 0;
    v5 = 1;
    do {
        v6 = a2 + (v5 << 3);
        v7 = v4 + *(uint32_u *)(v6 - 4);
        *(uint32_u *)v6 = v7;
        v4 = v7;
        v5 = v5 + 1;
    } while (v5 != 256);
    return;
}

void sub_141ab2760(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    uint32_t v6, v9;
    void *v8;

    memset(a2, 0, 2048);
    if (a3 != 0) {
        v1 = a3;
        v2 = (v1 << 2) + (v1 << 3);
        v3 = 0;
        do {
            v4 = v3 + 12;
            v5 = (uint64_t)a2 + ((uint64_t)*(uint8_t *)(a1 + v3) << 3) + 4;
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
            v3 = v4;
        } while (v2 != v3);
    }
    v6 = 0;
    v7 = 1;
    do {
        v8 = a2 + (v7 << 3);
        v9 = v6 + *(uint32_u *)(v8 - 4);
        *(uint32_u *)v8 = v9;
        v6 = v9;
        v7 = v7 + 1;
    } while (v7 != 256);
    return;
}
