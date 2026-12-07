#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca8c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ca8c00(struct s_141ca8c00_0 *a1, struct s_141ca8c00_1 *a2)
{
    uint32_t v1, v2, v6;
    struct s_141ca8c00_32 *v3, *v4, *v5, *v8, *v10, *v11, *v12, *v13;
    uint64_t v7, v9;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else if (a2->f0x0_32 > 64) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 < v1) {
            v3 = (void *)a1 + 16;
            v4 = (struct s_141ca8c00_32 *)a1->f0x8_64;
            if (((v4 == NULL) | (v3 == v4)) == 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = (uint64_t)v3;
            a1->f0x0_32 = 64;
            if (v1 < 65) {
                v5 = v3;
            } else {
                v5 = (struct s_141ca8c00_32 *)sub_144d9c140(4, (uint64_t)v1 * 44);
                a1->f0x8_64 = (uint64_t)v5;
                if (v5 == NULL) {
                    a1->f0x8_64 = (uint64_t)v3;
                    v5 = v3;
                }
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) {
                v2 = 0;
                goto L_b9;
            }
            v7 = (uint64_t)v6 * 44;
            v8 = (struct s_141ca8c00_32 *)a2->f0x8_64;
        } else {
            v7 = (uint64_t)v1 * 44;
            v8 = (struct s_141ca8c00_32 *)a2->f0x8_64;
            v5 = (struct s_141ca8c00_32 *)a1->f0x8_64;
        }
        v9 = v7 + (uint64_t)v8;
        do {
            if (v5 != NULL) {
                v5->f0x0_32 = v8->f0x0_32;
                *(v256_u *)((void *)v5 + 4) = *(v256_u *)((void *)v8 + 4);
                v5->f0x21_64 = v8->f0x21_64;
            }
            v8 = (void *)v8 + 44;
            v5 = (void *)v5 + 44;
        } while ((uint64_t)v8 != v9);
        v2 = a2->f0x4_32;
    }
L_b9:
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v10 = (void *)a1 + 16;
    v11 = (struct s_141ca8c00_32 *)a1->f0x8_64;
    if (v10 != v11 && v11 != NULL) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = (uint64_t)v10;
    v12 = (void *)a2 + 16;
    v13 = (struct s_141ca8c00_32 *)a2->f0x8_64;
    if (v12 != v13) {
        a1->f0x8_64 = (uint64_t)v13;
        a2->f0x8_64 = (uint64_t)v12;
    }
    a2->f0x0_32 = 64;
    return;
}
