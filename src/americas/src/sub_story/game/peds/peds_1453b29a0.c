#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b29a0.h"
#include "americas/src/sub_story/game/network/network_140745530.h"

void sub_1453b29a0(struct s_1453b29a0_0 *a1)
{
    struct s_1453b29a0_32 *v1, *v2, *v3, *v4, *v6, *v7, *v9, *v10;
    uint64_t v5, v8, v11, v12;

    v1 = (struct s_1453b29a0_32 *)a1->f0x28_64;
    v2 = (void *)a1 + 24;
    if (__builtin_expect(!!(v1 != v2), 0)) {
        do {
            v1->f0x48_32 = 3;
            v1 = (struct s_1453b29a0_32 *)v1->f0x10_64;
        } while (v2 != v1);
        v3 = (struct s_1453b29a0_32 *)a1->f0x28_64;
        if (v3 != v2) {
            v4 = (struct s_1453b29a0_32 *)a1->f0x20_64;
            v5 = a1->f0x58_64;
            a1->f0x20_64 = (uint64_t)v2;
            a1->f0x28_64 = (uint64_t)v2;
            v4->f0x10_64 = v5;
            v3->f0x8_64 = (uint64_t)&a1->f0x48_64;
            *(ptr_u *)(a1->f0x58_64 + 8) = v4;
            a1->f0x58_64 = (uint64_t)v3;
        }
        a1->f0x60_64 = a1->f0x60_64 + a1->f0x30_64;
        a1->f0x30_64 = 0;
    }
    v6 = (struct s_1453b29a0_32 *)a1->f0x58_64;
    if ((void *)&a1->f0x48_64 != v6) {
        do {
            v6->f0x48_32 = 4;
            v6 = (struct s_1453b29a0_32 *)v6->f0x10_64;
        } while ((void *)&a1->f0x48_64 != v6);
        v6 = (struct s_1453b29a0_32 *)a1->f0x58_64;
    }
    if ((void *)v6 != &a1->f0x48_64) {
        v7 = (struct s_1453b29a0_32 *)a1->f0x50_64;
        v8 = a1->f0x70_64;
        a1->f0x50_64 = (uint64_t)&a1->f0x48_64;
        a1->f0x58_64 = (uint64_t)&a1->f0x48_64;
        v7->f0x10_64 = v8;
        v6->f0x8_64 = (uint64_t)&a1->f0x60_64;
        *(ptr_u *)(a1->f0x70_64 + 8) = v7;
        a1->f0x70_64 = (uint64_t)v6;
    }
    v9 = (struct s_1453b29a0_32 *)a1->f0x40_64;
    a1->f0x78_64 = a1->f0x78_64 + a1->f0x60_64;
    a1->f0x60_64 = 0;
    if ((void *)&a1->f0x30_64 != v9) {
        do {
            v9->f0x48_32 = 3;
            v9 = (struct s_1453b29a0_32 *)v9->f0x10_64;
        } while ((void *)&a1->f0x30_64 != v9);
        v9 = (struct s_1453b29a0_32 *)a1->f0x40_64;
    }
    if ((void *)v9 != &a1->f0x30_64) {
        v10 = (struct s_1453b29a0_32 *)a1->f0x38_64;
        v11 = a1->f0x58_64;
        a1->f0x38_64 = (uint64_t)&a1->f0x30_64;
        a1->f0x40_64 = (uint64_t)&a1->f0x30_64;
        v10->f0x10_64 = v11;
        v9->f0x8_64 = (uint64_t)&a1->f0x48_64;
        *(ptr_u *)(a1->f0x58_64 + 8) = v10;
        a1->f0x58_64 = (uint64_t)v9;
        v12 = a1->f0x60_64;
    } else {
        v12 = 0;
    }
    a1->f0x48_64 = 0;
    a1->f0x60_64 = v12 + a1->f0x48_64;
    return;
}
