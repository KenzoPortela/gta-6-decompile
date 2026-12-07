#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc2510.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"
#include "americas/src/sub_story/game/streaming/streaming_144770b30.h"

void sub_141dc2510(struct s_141dc2510_0 *a1, void *a2, uint64_t a3, struct s_141dc2510_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v5, *v6, *v8, *v10, *v12, *v13, *v16, *v17;
    struct s_141dc2510_32 *v2;
    uint32_t v3, v7, v11;
    uint64_t v4, v9, v14, v15, v18, v19, v23;
    int32_t v20, v21, v22;

    v1 = (void *)a5;
    v2 = (struct s_141dc2510_32 *)a7;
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
        v5 = (void *)a1->f0x30_64;
        memcpy(v5, v1, v4);
    } else if (v3 != 1) {
        if (v3 != 0) {
            if (v3 != 2) {
                v6 = (void *)a1 + 56;
                memcpy(v6, v1, v4);
            } else {
                *(uint128_u *)&a1->f0x38_64 = *(uint128_u *)v1;
            }
        }
    } else {
        a1->f0x38_64 = *(uint64_u *)v1;
    }
    a1->f0x2c_32 = v3;
    v7 = v2->f0x8_32;
    v8 = (void *)v2->f0x0_64;
    v9 = (uint64_t)v7 << 3;
    if (a1->f0x58_32 < v7) {
        a1->f0x5c_32 = 0;
        sub_14256fa00((void *)a1 + 88, v7);
        v10 = (void *)a1->f0x60_64;
        memcpy(v10, v8, v9);
    } else {
        v11 = a1->f0x5c_32;
        if (v11 >= v7) {
            if (v7 != 0) {
                v12 = (void *)a1->f0x60_64;
                memcpy(v12, v8, v9);
            }
        } else {
            v13 = (void *)a1->f0x60_64;
            if (v11 != 0) {
                memcpy(v13, v8, (uint64_t)v11 << 3);
                v13 = (void *)a1->f0x60_64;
                v14 = a1->f0x5c_32;
            } else {
                v14 = 0;
            }
            v15 = v14 << 3;
            v16 = v13 + v15;
            v17 = v8 + v15;
            v18 = v7 - v14;
            if (v18 != 1) {
                if (v18 != 2) {
                    v19 = v18 << 3;
                    memcpy(v16, v17, v19);
                } else {
                    *(uint128_u *)v16 = *(uint128_u *)v17;
                }
            } else {
                *(uint64_u *)v16 = *(uint64_u *)v17;
            }
        }
    }
    a1->f0x5c_32 = v7;
    v20 = v2->f0x8_32;
    v21 = a1->f0x934_32;
    if (v21 >= v20) {
        a1->f0x934_32 = v20;
        return;
    }
    if ((int32_t)a1->f0x930_32 < v20) {
        sub_144770b30((void *)a1 + 2352, (uint32_t)v20);
        v22 = a1->f0x934_32;
    } else {
        v22 = v21;
    }
    if (v22 != v20) {
        v23 = (int64_t)v22 << 3;
        memset(a1->f0x938_64 + v23, 0, ((int64_t)v20 << 3) - v23);
    }
    a1->f0x934_32 = v20;
    return;
}
