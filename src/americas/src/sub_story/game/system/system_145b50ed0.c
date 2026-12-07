#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b50ed0.h"
#include "americas/src/sub_story/game/weapons/weapons_1415097b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b50ed0(struct s_145b50ed0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v11, v13, v14, v15;
    struct s_145b50fc0_0 *v2, *v4, *v6, *v7;
    uint32_t v3;
    void *v9, *v10, *v12;
    uint32_t local_44;

    v1 = a2;
    v2 = (struct s_145b50fc0_0 *)sub_144d9c140(8, (v1 << 4) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_145b50fc0_0 *)a1->f0x8_64;
        local_44 = a2;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_145b50fc0(v6, v7);
            }
            v7 = (void *)v7 + 144;
            v6 = (void *)v6 + 144;
            v8 = v8 - 144;
        } while (v8 != 0);
        v9 = (void *)v4 + 31;
        v10 = (void *)v4 + 103;
        v11 = 0;
        do {
            v12 = (void *)v4 + v11;
            v13 = *(uint64_u *)(v12 + 136);
            if (v13 != 0) {
                ((fn_t)v13)(((uint64_t)v10 + v11) & 0xfffffffffffffff0);
            }
            v14 = *(uint64_u *)(v12 + 80);
            if (v14 != 0) {
                ((fn_t)v14)(((uint64_t)v9 + v11) & 0xfffffffffffffff0);
            }
            v11 = v11 + 144;
        } while (v5 != v11);
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

struct s_145b50fc0_0 *sub_145b50fc0(struct s_145b50fc0_0 *a1, struct s_145b50fc0_1 *a2)
{
    uint64_t v1, v3;
    void *v2, *v4;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    v1 = a2->f0x48_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(((uint64_t)a2 + 31) & 0xfffffffffffffff0);
        ((fn_t)v1)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, v2);
    }
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_64 = v1;
    a1->f0x50_64 = a2->f0x50_64;
    v3 = a2->f0x80_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)(((uint64_t)a2 + 103) & 0xfffffffffffffff0);
        ((fn_t)v3)(((uint64_t)a1 + 103) & 0xfffffffffffffff0, v4);
    }
    a1->f0x78_64 = a2->f0x78_64;
    a1->f0x80_64 = v3;
    a1->f0x88_64 = a2->f0x88_64;
    return a1;
}
