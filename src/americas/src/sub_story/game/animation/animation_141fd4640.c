#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fd4640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/scene/scene_1418f58e0.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/renderer/renderer_142374d50.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

struct s_141fd4640_0 *sub_141fd4640(struct s_141fd4640_0 *a1, struct s_141fd4640_1 *a2)
{
    uint32_t v1, v4, v10, v16, v19, v22, v25, v28, v31;
    void *v2, *v5, *v6, *v9, *v11, *v12, *v15, *v17, *v20, *v23, *v26, *v29, *v32;
    uint64_t v3, v7, v8, v13, v14, v18, v21, v24, v27, v30, v33;

    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
    a1->f0x18_64 = a2->f0x18_64;
    if ((void *)a2 == a1) {
        a1->f0x30_32 = a2->f0x30_32;
        a1->f0x70_64 = a2->f0x70_64;
        a1->f0x78_32 = a2->f0x78_32;
        a1->f0xa0_8 = a2->f0xa0_8;
        a1->f0xd8_64 = a2->f0xd8_64;
        a1->f0xe0_64 = a2->f0xe0_64;
    } else {
        a1->f0x24_32 = 0;
        v1 = a2->f0x24_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x28_64;
            v3 = (uint64_t)v1 << 2;
            sub_142374d50((void *)a1 + 32, v1);
            memcpy(a1->f0x28_64, v2, v3);
            a1->f0x24_32 = v1;
        }
        a1->f0x30_32 = a2->f0x30_32;
        a1->f0x3c_32 = 0;
        v4 = a2->f0x3c_32;
        if (v4 != 0) {
            v5 = (void *)a2->f0x40_64;
            sub_1418d8b20((void *)a1 + 56, v4);
            v6 = (void *)a1->f0x40_64;
            v7 = (uint64_t)v4 << 2;
            v8 = 0;
            do {
                v9 = v6 + v8;
                if (v9 != NULL) {
                    *(uint32_u *)v9 = *(uint32_u *)(v5 + v8);
                }
                v8 = v8 + 4;
            } while (v7 != v8);
            a1->f0x3c_32 = v4;
        }
        a1->f0x4c_32 = 0;
        v10 = a2->f0x4c_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x50_64;
            sub_1418d8b20((void *)a1 + 72, v10);
            v12 = (void *)a1->f0x50_64;
            v13 = (uint64_t)v10 << 2;
            v14 = 0;
            do {
                v15 = v12 + v14;
                if (v15 != NULL) {
                    *(uint32_u *)v15 = *(uint32_u *)(v11 + v14);
                }
                v14 = v14 + 4;
            } while (v13 != v14);
            a1->f0x4c_32 = v10;
        }
        a1->f0x5c_32 = 0;
        v16 = a2->f0x5c_32;
        if (v16 != 0) {
            v17 = (void *)a2->f0x60_64;
            v18 = (uint64_t)v16 << 3;
            sub_14190d670((void *)a1 + 88, v16);
            memcpy(a1->f0x60_64, v17, v18);
            a1->f0x5c_32 = v16;
        }
        sub_145302dc0((void *)a1 + 104, a2->f0x68_64);
        a1->f0x78_32 = a2->f0x78_32;
        a1->f0x70_64 = a2->f0x70_64;
        a1->f0x84_32 = 0;
        v19 = a2->f0x84_32;
        if (v19 != 0) {
            v20 = (void *)a2->f0x88_64;
            v21 = (uint64_t)v19 << 2;
            sub_1418d8b20((void *)a1 + 128, v19);
            memcpy(a1->f0x88_64, v20, v21);
            a1->f0x84_32 = v19;
        }
        a1->f0x94_32 = 0;
        v22 = a2->f0x94_32;
        if (v22 != 0) {
            v23 = (void *)a2->f0x98_64;
            v24 = (uint64_t)v22 << 2;
            sub_1418d8b20((void *)a1 + 144, v22);
            memcpy(a1->f0x98_64, v23, v24);
            a1->f0x94_32 = v22;
        }
        a1->f0xa0_8 = a2->f0xa0_8;
        a1->f0xac_32 = 0;
        v25 = a2->f0xac_32;
        if (v25 != 0) {
            v26 = (void *)a2->f0xb0_64;
            v27 = (uint64_t)v25 << 2;
            sub_1418d8b20((void *)a1 + 168, v25);
            memcpy(a1->f0xb0_64, v26, v27);
            a1->f0xac_32 = v25;
        }
        a1->f0xbc_32 = 0;
        v28 = a2->f0xbc_32;
        if (v28 != 0) {
            v29 = (void *)a2->f0xc0_64;
            v30 = (uint64_t)v28 << 2;
            sub_1418d8b20((void *)a1 + 184, v28);
            memcpy(a1->f0xc0_64, v29, v30);
            a1->f0xbc_32 = v28;
        }
        a1->f0xcc_32 = 0;
        v31 = a2->f0xcc_32;
        if (v31 != 0) {
            v32 = (void *)a2->f0xd0_64;
            v33 = (uint64_t)v31 << 2;
            sub_1418d8b20((void *)a1 + 200, v31);
            memcpy(a1->f0xd0_64, v32, v33);
            a1->f0xcc_32 = v31;
        }
        a1->f0xd8_64 = a2->f0xd8_64;
        a1->f0xe0_64 = a2->f0xe0_64;
        sub_140792c10((void *)a1 + 232, a2->f0xe8_64);
    }
    a1->f0xf4_8 = a2->f0xf4_8;
    a1->f0xf0_32 = a2->f0xf0_32;
    a1->f0xf8_16 = a2->f0xf8_16;
    return a1;
}
