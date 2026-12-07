#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1ca20.h"
#include "americas/src/sub_story/game/task/ai_142d19770.h"
#include "americas/src/sub_story/game/task/ai_142d19940.h"

void sub_142d1ca20(struct s_142d1ca20_0 *a1, struct s_142d1ca20_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v9, v12, v14, v17;
    void *v3, *v5, *v6, *v10, *v11, *v15, *v16;
    v256_t v4;
    uint32_t v7;
    int32_t v8, v13;
    uint8_t v18;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_142d19940(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    v4 = *(v256_u *)((void *)a2 + 32);
    v5 = v3 + (uint64_t)(uint16_t)v2 * 464;
    *(v256_u *)(v5 + 64) = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)(v5 + 32) = v4;
    *(uint128_t *)(v5 + 96) = *(uint128_t *)((void *)a2 + 96);
    *(uint128_t *)(v5 + 112) = *(uint128_t *)((void *)a2 + 112);
    *(uint128_t *)(v5 + 128) = *(uint128_t *)((void *)a2 + 128);
    *(uint32_u *)(v5 + 16) = a2->f0x10_32;
    v6 = v5 + 448;
    *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
    v7 = a2->f0x123_32;
    *(uint32_u *)(v5 + 288) = a2->f0x120_32;
    *(uint32_u *)(v5 + 291) = v7;
    if (v5 != a2) {
        v8 = a2->f0x110_32;
        *(uint32_u *)(v5 + 272) = v8;
        if (v8 != 0) {
            v9 = (int64_t)v8 << 4;
            v10 = v5 + 144;
            v11 = (void *)a2 + 144;
            v12 = 0;
            do {
                *(uint128_t *)(v10 + v12) = *(uint128_t *)(v11 + v12);
                v12 = v12 + 16;
            } while (v9 != v12);
        }
        v13 = a2->f0x1b0_32;
        *(uint32_u *)(v5 + 432) = v13;
        if (v13 != 0) {
            v14 = (int64_t)v13 << 5;
            v15 = v5 + 304;
            v16 = (void *)a2 + 304;
            v17 = 0;
            do {
                *(v256_u *)(v15 + v17) = *(v256_u *)(v16 + v17);
                v17 = v17 + 32;
            } while (v14 != v17);
        }
    }
    v18 = (*(uint8_t *)v6 & 0xfe) | (a2->f0x1c0_8 & 1);
    *(uint8_t *)v6 = v18;
    *(uint8_t *)v6 = (v18 & 0xfb) | (a2->f0x1c0_8 & 4);
    return;
}
