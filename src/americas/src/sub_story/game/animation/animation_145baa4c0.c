#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145baa4c0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"

struct s_145baa4c0_0 *sub_145baa4c0(struct s_145baa4c0_0 *a1, struct s_145baa4c0_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v10, *v12, *v14, *v16, *v19, *v21;
    uint32_t v2, v7, v11, v15, v20;
    uint64_t v4, v9, v13, v17, v22;
    v256_t v5, v18, v23;

    a1->f0x0_32 = a2->f0x0_32;
    v1 = (void *)a1 + 8;
    *(uint128_u *)v1 = 0;
    v2 = a2->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        sub_145892090(v1, v2);
        memcpy(a1->f0x10_64, v3, v4);
        a1->f0xc_32 = v2;
    }
    v5 = *(v256_u *)((void *)a2 + 24);
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 24) = v5;
    v6 = (void *)a1 + 80;
    *(uint128_t *)v6 = 0;
    v7 = a2->f0x54_32;
    if (v7 != 0) {
        v8 = (void *)a2->f0x58_64;
        v9 = (uint64_t)v7 << 2;
        sub_1418d8b20(v6, v7);
        memcpy(a1->f0x58_64, v8, v9);
        a1->f0x54_32 = v7;
    }
    v10 = (void *)a1 + 96;
    *(uint128_t *)v10 = 0;
    v11 = a2->f0x64_32;
    if (v11 != 0) {
        v12 = (void *)a2->f0x68_64;
        v13 = (uint64_t)v11 << 2;
        sub_1418d8b20(v10, v11);
        memcpy(a1->f0x68_64, v12, v13);
        a1->f0x64_32 = v11;
    }
    v14 = (void *)a1 + 112;
    *(uint128_t *)v14 = 0;
    v15 = a2->f0x74_32;
    if (v15 != 0) {
        v16 = (void *)a2->f0x78_64;
        v17 = (uint64_t)v15 << 2;
        sub_1418d8b20(v14, v15);
        memcpy(a1->f0x78_64, v16, v17);
        a1->f0x74_32 = v15;
    }
    a1->f0xc0_64 = a2->f0xc0_64;
    v18 = *(v256_u *)((void *)a2 + 160);
    *(v256_u *)((void *)a1 + 128) = *(v256_u *)((void *)a2 + 128);
    *(v256_u *)((void *)a1 + 160) = v18;
    v19 = (void *)a1 + 200;
    *(uint128_u *)v19 = 0;
    v20 = a2->f0xcc_32;
    if (v20 != 0) {
        v21 = (void *)a2->f0xd0_64;
        v22 = ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3);
        sub_1427a3f40(v19, v20);
        memcpy(a1->f0xd0_64, v21, v22);
        a1->f0xcc_32 = v20;
    }
    v23 = *(v256_u *)((void *)a2 + 216);
    *(v256_u *)((void *)a1 + 236) = *(v256_u *)((void *)a2 + 236);
    *(v256_u *)((void *)a1 + 216) = v23;
    return a1;
}
