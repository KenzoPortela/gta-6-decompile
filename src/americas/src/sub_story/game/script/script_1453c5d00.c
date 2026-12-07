#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453c5d00.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

struct s_1453c5d00_0 *sub_1453c5d00(struct s_1453c5d00_0 *a1, struct s_1453c5d00_1 *a2)
{
    int32_t v1, v6;
    uint64_t v2, v5, v7, v10, v15, v16, v24, v25;
    void *v3, *v4, *v8, *v9, *v11, *v13, *v17, *v18, *v19, *v20, *v22, *v23, *v26, *v28;
    v256_t v12, v27, v29;
    uint32_t v14, v21;

    memcpy(a1, a2, 168);
    if ((void *)a1 == a2) {
        a1->f0xc0_64 = a2->f0xc0_64;
        *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)((void *)a2 + 176);
        a1->f0xe0_64 = a2->f0xe0_64;
        *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)((void *)a2 + 208);
        *(uint128_u *)((void *)a1 + 296) = *(uint128_u *)((void *)a2 + 296);
        a1->f0x470_32 = a2->f0x470_32;
        a1->f0x488_32 = a2->f0x488_32;
    } else {
        sub_140792b40((void *)a1 + 168, a2->f0xa8_64);
        a1->f0xc0_64 = a2->f0xc0_64;
        *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)((void *)a2 + 176);
        *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)((void *)a2 + 208);
        a1->f0xe0_64 = a2->f0xe0_64;
        v1 = a2->f0x108_32;
        a1->f0x108_32 = v1;
        if (v1 != 0) {
            v2 = (int64_t)v1 << 4;
            v3 = (void *)a1 + 232;
            v4 = (void *)a2 + 232;
            v5 = 0;
            for (;;) {
                *(uint128_u *)(v3 + v5) = *(uint128_u *)(v4 + v5);
                v5 = v5 + 16;
                if (v2 == v5) break;
            }
        }
        sub_145302dc0((void *)a1 + 272, a2->f0x110_64);
        sub_140792b40((void *)a1 + 280, a2->f0x118_64);
        sub_140792b40((void *)a1 + 288, a2->f0x120_64);
        *(uint128_u *)((void *)a1 + 296) = *(uint128_u *)((void *)a2 + 296);
        sub_140792ee0((void *)a1 + 312, a2->f0x138_64);
        sub_140792c10((void *)a1 + 320, a2->f0x140_64);
        sub_140792c10((void *)a1 + 328, a2->f0x148_64);
        v6 = a2->f0x450_32;
        a1->f0x450_32 = v6;
        if (v6 != 0) {
            v7 = (int64_t)v6 << 6;
            v8 = (void *)a1 + 336;
            v9 = (void *)a2 + 336;
            v10 = 0;
            for (;;) {
                v11 = v9 + v10;
                v12 = *(v256_u *)v11;
                v13 = v8 + v10;
                *(v256_u *)(v13 + 32) = *(v256_u *)(v11 + 32);
                *(v256_u *)v13 = v12;
                v10 = v10 + 64;
                if (v7 == v10) break;
            }
        }
        sub_140792b40((void *)a1 + 1120, a2->f0x460_64);
        sub_14546b690((void *)a1 + 1128, a2->f0x468_64);
        a1->f0x470_32 = a2->f0x470_32;
        a1->f0x488_32 = a2->f0x488_32;
        v14 = a1->f0x494_32;
        if (v14 != 0) {
            v15 = (uint64_t)v14 << 6;
            v16 = 0;
            do {
                v17 = (void *)a1 + v16;
                v18 = v17 + 1209;
                *(uint8_t *)v18 = *(uint8_t *)v18 & 0xed;
                v19 = v17 + 1200;
                v20 = *(ptr_u *)v19;
                if (v20 != NULL) {
                    VCALL(v20, 0)(v20, 1);
                    *(uint64_u *)v19 = 0;
                }
                v16 = v16 + 64;
            } while (v15 != v16);
        }
        a1->f0x494_32 = 0;
        v21 = a2->f0x494_32;
        if (v21 != 0) {
            if (a1->f0x490_32 < v21) {
                a1->f0x490_32 = v21;
            }
            v22 = (void *)a1 + 1184;
            v23 = (void *)a2 + 1184;
            v24 = (uint64_t)v21 << 6;
            v25 = 0;
            do {
                v26 = v23 + v25;
                v27 = *(v256_u *)v26;
                v28 = v22 + v25;
                *(v256_u *)(v28 + 32) = *(v256_u *)(v26 + 32);
                *(v256_u *)v28 = v27;
                v25 = v25 + 64;
            } while (v24 != v25);
            a1->f0x494_32 = v21;
        }
    }
    *(uint128_u *)((void *)a1 + 9388) = *(uint128_u *)((void *)a2 + 9388);
    *(uint128_t *)((void *)a1 + 9376) = *(uint128_t *)((void *)a2 + 9376);
    sub_140792d60((void *)a1 + 9408, (void *)a2 + 9408);
    *(uint128_t *)((void *)a1 + 9520) = *(uint128_t *)((void *)a2 + 9520);
    *(uint128_t *)((void *)a1 + 9536) = *(uint128_t *)((void *)a2 + 9536);
    memcpy((void *)a1 + 9552, (void *)a2 + 9552, 580);
    a1->f0x2794_64 = a2->f0x2794_64;
    a1->f0x27dc_32 = a2->f0x27dc_32;
    v29 = *(v256_u *)((void *)a2 + 0x279c);
    *(v256_u *)((void *)a1 + 0x27bc) = *(v256_u *)((void *)a2 + 0x27bc);
    *(v256_u *)((void *)a1 + 0x279c) = v29;
    return a1;
}
