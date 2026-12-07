#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141102aa0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/animation/animation_1411029e0.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/animation/animation_141102de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141102aa0(struct s_141102aa0_0 *a1)
{
    uint64_t v1, v3, v5, v7, v8, v10, v11, v12, v13, v15, v16, v17, v19;
    struct s_141102d60_0 *v2;
    struct s_141102d60_0 *v4;
    void *v6, *v9, *v14, *v18;
    uint8_t local_1a0[15];
    uint8_t local_191[345];

    if (a1->f0x84_32 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 152;
        v3 = 0;
        do {
            sub_141102d60(v2);
            v1 = a1->f0x84_32;
            v3 = v3 + 1;
            v2 = (void *)v2 + 56;
        } while (v3 < v1);
    }
    a1->f0x4_64 = 32;
    a1->f0x2c_64 = 32;
    a1->f0x54_64 = 32;
    if ((uint32_t)v1 != 0) {
        v4 = (void *)a1 + 152;
        v5 = (uint64_t)(uint32_t)v1 * 56;
        do {
            sub_141102d60(v4);
            *(uint32_u *)((void *)v4 - 12) = 0;
            v6 = (void *)v4 - 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)((void *)v4 - 16) = 0;
            *(uint64_u *)v6 = 0;
            v4 = (void *)v4 + 56;
            v5 = v5 - 56;
        } while (v5 != 0);
    }
    a1->f0x80_64 = 32;
    *(uint128_u *)&local_191[129] = 0;
    *(uint64_u *)&local_191[145] = 0;
    if ((uint64_t)local_1a0 != (uint64_t)a1 + 1928) {
        v8 = a1->f0x828_64;
        if (v8 != 0) {
            v9 = (void *)(((uint64_t)a1 + 1943) & 0xfffffffffffffff0);
            ((fn_t)v8)(v9);
            v10 = *(uint64_u *)&local_191[137];
            if (v10 != 0) {
                ((fn_t)v10)(v9, (uint64_t)local_191 & 0xfffffffffffffff0);
            }
        } else {
            v10 = 0;
        }
        a1->f0x818_64 = *(uint64_u *)&local_191[129];
        a1->f0x820_64 = v10;
        v11 = *(uint64_u *)&local_191[145];
        a1->f0x828_64 = v11;
        if (v11 != 0) {
            ((fn_t)v11)((uint64_t)local_191 & 0xfffffffffffffff0);
        }
    }
    *(uint128_u *)&local_191[321] = 0;
    *(uint64_u *)&local_191[337] = 0;
    if ((uint64_t)local_1a0 != (uint64_t)a1 + 2096) {
        v12 = a1->f0x990_64;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v14 = (void *)(((uint64_t)a1 + 2111) & 0xfffffffffffffff0);
            ((fn_t)v12)(v14);
            v13 = *(uint64_u *)&local_191[329];
            if (v13 != 0) {
                ((fn_t)v13)(v14, (uint64_t)local_191 & 0xfffffffffffffff0);
            }
        }
        a1->f0x980_64 = *(uint64_u *)&local_191[321];
        a1->f0x988_64 = v13;
        v15 = *(uint64_u *)&local_191[337];
        a1->f0x990_64 = v15;
        if (v15 != 0) {
            ((fn_t)v15)((uint64_t)local_191 & 0xfffffffffffffff0);
        }
    }
    *(uint64_u *)&local_191[337] = 0;
    *(uint128_u *)&local_191[321] = 0;
    if ((uint64_t)local_1a0 == (uint64_t)a1 + 2456) {
        sub_141102de0(a1, 0);
        return;
    }
    v16 = a1->f0xaf8_64;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)(((uint64_t)a1 + 2471) & 0xfffffffffffffff0);
        ((fn_t)v16)(v18);
        v17 = *(uint64_u *)&local_191[329];
        if (v17 != 0) {
            ((fn_t)v17)(v18, (uint64_t)local_191 & 0xfffffffffffffff0);
        }
    }
    a1->f0xae8_64 = *(uint64_u *)&local_191[321];
    a1->f0xaf0_64 = v17;
    v19 = *(uint64_u *)&local_191[337];
    a1->f0xaf8_64 = v19;
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_191 & 0xfffffffffffffff0);
    }
    sub_141102de0(a1, 0);
    return;
}
