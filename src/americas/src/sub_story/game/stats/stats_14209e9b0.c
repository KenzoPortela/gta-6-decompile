#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14209e9b0.h"
#include "americas/src/sub_story/game/animation/animation_141cc2c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14209e9b0(struct s_14209e9b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v9, v10, v12, v15, v16, v19;
    struct s_14209e9b0_0 *v2;
    void *v7, *v11, *v13, *v17, *v18;
    uint32_t v8, v14;

    v1 = ((uint64_t)a2 << 7) + (uint64_t)a1;
    v2 = a1;
    do {
        v2->f0x5c_32 = 0;
        v3 = v2->f0x60_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v2->f0x58_32 = 0;
        v2->f0x60_64 = 0;
        v2->f0x4c_32 = 0;
        v4 = v2->f0x50_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        v2->f0x48_32 = 0;
        v2->f0x50_64 = 0;
        v2->f0x3c_32 = 0;
        v5 = v2->f0x40_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        v2->f0x38_32 = 0;
        v2->f0x40_64 = 0;
        v2->f0x2c_32 = 0;
        v6 = v2->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v2->f0x28_32 = 0;
        v2->f0x30_64 = 0;
        v7 = (void *)v2->f0x20_64;
        v8 = v2->f0x1c_32;
        if (v8 != 0) {
            v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
            v10 = 0;
            do {
                v11 = v7 + v10;
                if (*(uint16_u *)(v11 + 18) == 0) goto continue_b11;
                v12 = *(uint64_u *)(v11 + 8);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            continue_b11:
                v10 = v10 + 24;
            } while (v9 != v10);
            v7 = (void *)v2->f0x20_64;
        }
        v2->f0x1c_32 = 0;
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        v2->f0x18_32 = 0;
        v2->f0x20_64 = 0;
        v13 = (void *)v2->f0x10_64;
        v14 = v2->f0xc_32;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = (uint64_t)v14 << 4;
            v16 = 0;
            do {
                v17 = v13 + v16;
                *(uint32_u *)(v17 + 4) = 0;
                v18 = v17 + 8;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)v17 = 0;
                *(uint64_u *)v18 = 0;
                v16 = v16 + 16;
            } while (v15 != v16);
            v13 = (void *)v2->f0x10_64;
        }
        v2->f0xc_32 = 0;
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            sub_144d9c130(v13);
        }
        v2->f0x8_32 = 0;
        v2->f0x10_64 = 0;
        v2 = (void *)v2 + 128;
    } while ((uint64_t)v2 != v1);
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    sub_144d9c130(a1); return;
}
