#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415222b0.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/peds/peds_14021a2c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"

void sub_1415222b0(struct s_1415222b0_0 *a1)
{
    int32_t v1, v5, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_1415222b0_32 *v4;
    struct s_141522400_0 *v6;
    int64_t v9;
    uint8_t v10;
    uint32_t v11;

    v1 = a1->f0x3c0_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x3b8_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                v5 = v1;
                break;
            }
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) goto L_b14;
        }
        do {
            v6 = (struct s_141522400_0 *)v4->f0x8_64;
            if (v6 != NULL) {
                sub_141522400(v6);
                v5 = a1->f0x3c0_32;
            }
            v4 = (struct s_1415222b0_32 *)v4->f0x10_64;
            if (v4 != NULL) continue;
            v7 = v3 + 1;
            if (v7 >= v5) continue;
            v8 = (void *)a1->f0x3b8_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v4 = *(ptr_u *)(v8 + (v9 << 3) - 8);
                if (v4 != NULL) break;
                if (v9 < v5) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v3 = v9 - 1;
        } while (v4 != NULL);
    }
L_b14:
    a1->f0x388_64 = 0;
    *(uint128_u *)((void *)a1 + 872) = 0;
    a1->f0x378_64 = 0;
    sub_1415223f0((void *)a1 + 1536);
    sub_1415223f0((void *)a1 + 1548);
    *(uint128_u *)((void *)a1 + 912) = 0;
    *(uint128_u *)((void *)a1 + 936) = 0;
    a1->f0x657_8 = 1;
    if (__builtin_expect(!!(a1->f0x658_8 != 0), 0)) {
        if (a1->f0x360_64 != 0) {
            sub_14021a2c0(*(uint64_u *)&g_14ab5cdf8 + 2432, a1, 12);
            v10 = *(uint8_t *)(a1->f0x360_64 + 52);
            if (v10 != 0) {
                v11 = a1->f0x61c_32;
                a1->f0x648_32 = v11;
                *(uint16_u *)(*(uint64_u *)&g_149e50650 + ((uint64_t)v10 << 1) + 3168) = v11 + 91;
            }
        }
    }
    return;
}

void sub_1415223f0(struct s_1415223f0_0 *a1)
{
    a1->f0x8_16 = 0;
    a1->f0x0_64 = 0;
    return;
}

void sub_141522400(struct s_141522400_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = (uint64_t)a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 16;
            v5 = v3 + 1;
            *(uint32_u *)v4 = (*(uint32_u *)v4 & ~((uint32_t)1 << ((uint32_t)v3 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v3 & 0x1f)) & -(int32_t)((*(uint32_u *)(*(uint64_u *)v2 + 1) & 3) == 1));
            v2 = v2 + 16;
            v3 = v5;
        } while (v1 != v3);
    }
    return;
}
