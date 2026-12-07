#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416540e0.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/peds/peds_141654330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416540e0(struct s_1416540e0_0 *a1)
{
    uint16_t v1, v2, v3;
    struct s_141654180_0 *v4;
    struct s_141654180_1 *v5;
    uint64_t v6;

    v1 = *(uint16_u *)&g_14a9d7b60;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(ptr_u *)&g_14a9d7b58;
    } else {
        *(uint16_u *)&g_14a9d7b60 = v2;
        *(uint16_u *)&g_14a9d7b62 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d7b58 = 0;
            return;
        }
        v4 = (struct s_141654180_0 *)sub_1416542e0(v2);
        *(ptr_u *)&g_14a9d7b58 = v4;
        v3 = *(uint16_u *)&g_14a9d7b60;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_141654180_1 *)a1->f0x0_64;
    v6 = (uint64_t)v3 * 176;
    for (;;) {
        sub_141654180(v4, v5);
        if (v6 == 176) {
            return;
        }
        v4 = (void *)v4 + 176;
        v5 = (void *)v5 + 176;
        v6 = v6 - 176;
    }
}

struct s_141654180_0 *sub_141654180(struct s_141654180_0 *a1, struct s_141654180_1 *a2)
{
    void *v1, *v3, *v6, *v7;
    uint16_t v2;
    uint64_t v4, v5, v8;

    a1->f0x0_32 = a2->f0x0_32;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_8 = a2->f0x28_8;
    a1->f0x29_8 = a2->f0x29_8;
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x48_64 = a2->f0x48_64;
    a1->f0x50_8 = a2->f0x50_8;
    a1->f0x51_8 = a2->f0x51_8;
    a1->f0x58_64 = a2->f0x58_64;
    a1->f0x60_8 = a2->f0x60_8;
    a1->f0x61_8 = a2->f0x61_8;
    *(v256_u *)((void *)a1 + 104) = *(v256_u *)((void *)a2 + 104);
    a1->f0x88_8 = a2->f0x88_8;
    a1->f0x90_8 = a2->f0x90_8;
    a1->f0x91_8 = a2->f0x91_8;
    a1->f0x98_8 = a2->f0x98_8;
    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = (void *)a2 + 160;
    if (a1->f0xa8_16 == a2->f0xa8_16) {
        sub_140a02030((void *)a1 + 160, v1);
        return a1;
    }
    v2 = a1->f0xaa_16;
    if (v2 == 0) {
        sub_140a02030((void *)a1 + 160, v1);
        return a1;
    }
    v3 = (void *)a1->f0xa0_64;
    v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
    v5 = 0;
    do {
        v6 = v3 + v5;
        *(uint32_u *)(v6 + 12) = 0;
        v7 = v6 + 16;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(v6 + 8) = 0;
        *(uint64_u *)v7 = 0;
        v5 = v5 + 24;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    sub_140a02030((void *)a1 + 160, v1);
    return a1;
}

void *sub_1416542e0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 176;
        v2 = (void *)sub_144d9c140(8, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                sub_141654330(v4);
            }
            v3 = v3 + 176;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
