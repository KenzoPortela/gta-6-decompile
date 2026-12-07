#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412880b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"
#include "americas/src/sub_story/game/streaming/streaming_144770b30.h"

void sub_1412880b0(struct s_1412880b0_0 *a1, void *a2, uint64_t a3, struct s_1412880b0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v6, *v8, *v10, *v11, *v14, *v15;
    struct s_1412880b0_32 *v2;
    uint32_t v3, v5, v9;
    uint64_t v4, v7, v12, v13, v16, v20;
    int32_t v17, v18, v19;

    v1 = (void *)a5;
    v2 = (struct s_1412880b0_32 *)a7;
    v3 = a6;
    a1->f0x10_64 = 0;
    a1->f0x30_64 = (uint64_t)&a1->f0x38_64;
    a1->f0x28_64 = 4;
    a1->f0x60_64 = (uint64_t)a1 + 104;
    a1->f0x58_64 = 4;
    a1->f0x98_64 = (uint64_t)a1 + 160;
    a1->f0x90_64 = 128;
    a1->f0x8a8_64 = (uint64_t)a1 + 2224;
    a1->f0x8a0_64 = 8;
    a1->f0x938_64 = (uint64_t)a1 + 2368;
    a1->f0x930_64 = 8;
    a1->f0x988_64 = (uint64_t)a1 + 2448;
    a1->f0x980_64 = 2;
    a1->f0x9a0_64 = (uint64_t)a1 + 2472;
    a1->f0x998_64 = 2;
    a1->f0x9bc_32 = 0;
    a1->f0x9c0_64 = (uint64_t)a1 + 2504;
    a1->f0x9b8_32 = 8;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a4;
    a1->f0x20_64 = a3;
    v4 = (uint64_t)v3 << 3;
    a1->f0x88_64 = (uint64_t)a4 + (uint64_t)a4->f0x648_32 * 48 + 1616;
    if (v3 > 4) {
        a1->f0x2c_32 = 0;
        sub_14256fa00((void *)a1 + 40, v3);
        memcpy(a1->f0x30_64, v1, v4);
    } else if (v3 != 1) {
        if (v3 != 0) {
            if (v3 != 2) {
                memcpy((void *)a1 + 56, v1, v4);
            } else {
                *(uint128_u *)&a1->f0x38_64 = *(uint128_u *)v1;
            }
        }
    } else {
        a1->f0x38_64 = *(uint64_u *)v1;
    }
    a1->f0x2c_32 = v3;
    v5 = v2->f0x8_32;
    v6 = (void *)v2->f0x0_64;
    v7 = (uint64_t)v5 << 3;
    if (a1->f0x58_32 < v5) {
        a1->f0x5c_32 = 0;
        sub_14256fa00((void *)a1 + 88, v5);
        v8 = (void *)a1->f0x60_64;
        memcpy(v8, v6, v7);
    } else {
        v9 = a1->f0x5c_32;
        if (v9 >= v5) {
            if (v5 != 0) {
                v10 = (void *)a1->f0x60_64;
                memcpy(v10, v6, v7);
            }
        } else {
            v11 = (void *)a1->f0x60_64;
            if (v9 != 0) {
                memcpy(v11, v6, (uint64_t)v9 << 3);
                v11 = (void *)a1->f0x60_64;
                v12 = a1->f0x5c_32;
            } else {
                v12 = 0;
            }
            v13 = v12 << 3;
            v14 = v11 + v13;
            v15 = v6 + v13;
            v16 = v5 - v12;
            if (v16 != 1) {
                if (v16 != 2) {
                    memcpy(v14, v15, v16 << 3);
                } else {
                    *(uint128_u *)v14 = *(uint128_u *)v15;
                }
            } else {
                *(uint64_u *)v14 = *(uint64_u *)v15;
            }
        }
    }
    a1->f0x5c_32 = v5;
    v17 = v2->f0x8_32;
    v18 = a1->f0x934_32;
    if (v18 >= v17) {
        a1->f0x934_32 = v17;
        return;
    }
    if ((int32_t)a1->f0x930_32 >= v17) {
        v19 = v18;
    } else {
        sub_144770b30((void *)a1 + 2352, (uint32_t)v17);
        v19 = a1->f0x934_32;
    }
    if (v19 != v17) {
        v20 = (int64_t)v19 << 3;
        memset(a1->f0x938_64 + v20, 0, ((int64_t)v17 << 3) - v20);
    }
    a1->f0x934_32 = v17;
    return;
}
