#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a98260.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"

struct s_141a98260_0 *sub_141a98260(struct s_141a98260_0 *a1, struct s_141a98260_1 *a2)
{
    v256_t v1, v2, v6, v16, v20;
    uint32_t v3, v7, v10, v13, v17;
    void *v4, *v8, *v11, *v14, *v18;
    uint64_t v5, v9, v12, v15, v19;

    a1->f0x0_32 = a2->f0x0_32;
    if ((void *)a2 == a1) {
        v1 = *(v256_u *)((void *)a2 + 24);
        *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 48);
        *(v256_u *)((void *)a1 + 24) = v1;
        v2 = *(v256_u *)((void *)a2 + 160);
        *(v256_u *)((void *)a1 + 128) = *(v256_u *)((void *)a2 + 128);
        *(v256_u *)((void *)a1 + 160) = v2;
        a1->f0xc0_64 = a2->f0xc0_64;
    } else {
        a1->f0xc_32 = 0;
        v3 = a2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)a2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            sub_145892090((void *)a1 + 8, v3);
            memcpy(a1->f0x10_64, v4, v5);
            a1->f0xc_32 = v3;
        }
        v6 = *(v256_u *)((void *)a2 + 24);
        *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 48);
        *(v256_u *)((void *)a1 + 24) = v6;
        a1->f0x54_32 = 0;
        v7 = a2->f0x54_32;
        if (v7 != 0) {
            v8 = (void *)a2->f0x58_64;
            v9 = (uint64_t)v7 << 2;
            sub_1418d8b20((void *)a1 + 80, v7);
            memcpy(a1->f0x58_64, v8, v9);
            a1->f0x54_32 = v7;
        }
        a1->f0x64_32 = 0;
        v10 = a2->f0x64_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x68_64;
            v12 = (uint64_t)v10 << 2;
            sub_1418d8b20((void *)a1 + 96, v10);
            memcpy(a1->f0x68_64, v11, v12);
            a1->f0x64_32 = v10;
        }
        a1->f0x74_32 = 0;
        v13 = a2->f0x74_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x78_64;
            v15 = (uint64_t)v13 << 2;
            sub_1418d8b20((void *)a1 + 112, v13);
            memcpy(a1->f0x78_64, v14, v15);
            a1->f0x74_32 = v13;
        }
        a1->f0xc0_64 = a2->f0xc0_64;
        v16 = *(v256_u *)((void *)a2 + 128);
        *(v256_u *)((void *)a1 + 160) = *(v256_u *)((void *)a2 + 160);
        *(v256_u *)((void *)a1 + 128) = v16;
        a1->f0xcc_32 = 0;
        v17 = a2->f0xcc_32;
        if (v17 != 0) {
            v18 = (void *)a2->f0xd0_64;
            v19 = ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3);
            sub_1427a3f40((void *)a1 + 200, v17);
            memcpy(a1->f0xd0_64, v18, v19);
            a1->f0xcc_32 = v17;
        }
    }
    v20 = *(v256_u *)((void *)a2 + 216);
    *(v256_u *)((void *)a1 + 236) = *(v256_u *)((void *)a2 + 236);
    *(v256_u *)((void *)a1 + 216) = v20;
    return a1;
}
