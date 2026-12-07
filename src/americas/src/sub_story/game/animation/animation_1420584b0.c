#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420584b0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"

struct s_1420584b0_0 *sub_1420584b0(struct s_1420584b0_0 *a1, struct s_1420584b0_1 *a2)
{
    int32_t v1, v9, v16;
    void *v2, *v3, *v6, *v8, *v10, *v11, *v14, *v15;
    uint64_t v4, v5, v12, v13, v17;
    v256_t v7;

    a1->f0x890_64 = a2->f0x890_64;
    sub_14012ae30((void *)a1 + 1664, (void *)a2 + 1664);
    a1->f0x8a8_64 = a2->f0x8a8_64;
    a1->f0x8b0_32 = a2->f0x8b0_32;
    a1->f0x8e0_8 = a2->f0x8e0_8;
    a1->f0x8e1_8 = a2->f0x8e1_8;
    a1->f0x8e2_8 = a2->f0x8e2_8;
    a1->f0x8d0_32 = a2->f0x8d0_32;
    a1->f0x8b4_32 = a2->f0x8b4_32;
    a1->f0x8c0_32 = a2->f0x8c0_32;
    a1->f0x8c4_32 = a2->f0x8c4_32;
    a1->f0x8c8_8 = a2->f0x8c8_8;
    a1->f0x8cc_32 = a2->f0x8cc_32;
    a1->f0x898_64 = a2->f0x898_64;
    sub_1404501d0((void *)a1 + 1952, (void *)a2 + 1952);
    sub_1404501d0((void *)a1 + 2052, (void *)a2 + 2052);
    *(uint128_t *)((void *)a1 + 2160) = *(uint128_t *)((void *)a2 + 2160);
    *(uint128_t *)((void *)a1 + 2176) = *(uint128_t *)((void *)a2 + 2176);
    a1->f0x8d4_32 = a2->f0x8d4_32;
    *(v256_u *)a1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)a2 + 16);
    if ((void *)a1 == a2) {
        a1->f0x8b8_64 = a2->f0x8b8_64;
    } else {
        v1 = a2->f0x630_32;
        a1->f0x630_32 = v1;
        if (v1 != 0) {
            v2 = (void *)a1 + 48;
            v3 = (void *)a2 + 48;
            v4 = ((int64_t)v1 << 4) + ((int64_t)v1 << 5);
            v5 = 0;
            for (;;) {
                v6 = v3 + v5;
                v7 = *(v256_u *)v6;
                v8 = v2 + v5;
                *(v256_u *)(v8 + 16) = *(v256_u *)(v6 + 16);
                *(v256_u *)v8 = v7;
                v5 = v5 + 48;
                if (v4 == v5) break;
            }
        }
        v9 = a2->f0x67c_32;
        a1->f0x67c_32 = v9;
        if (v9 != 0) {
            v10 = (void *)a1 + 1600;
            v11 = (void *)a2 + 1600;
            v12 = ((int64_t)v9 << 2) + ((int64_t)v9 << 3);
            v13 = 0;
            do {
                v14 = v11 + v13;
                v15 = v10 + v13;
                *(uint32_u *)(v15 + 8) = *(uint32_u *)(v14 + 8);
                *(uint64_u *)v15 = *(uint64_u *)v14;
                v13 = v13 + 12;
            } while (v12 != v13);
        }
        sub_140a410b0((void *)a1 + 2208, a2->f0x8a0_64);
        a1->f0x8b8_64 = a2->f0x8b8_64;
        v16 = a2->f0x8dc_32;
        a1->f0x8dc_32 = v16;
        if (v16 != 0) {
            v17 = 0;
            for (;;) {
                *(uint8_t *)((void *)a1 + v17 + 2264) = *(uint8_t *)((void *)a2 + v17 + 2264);
                v17 = v17 + 1;
                if ((uint64_t)v16 == v17) break;
            }
        }
    }
    return a1;
}
