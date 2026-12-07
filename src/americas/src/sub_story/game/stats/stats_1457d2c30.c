#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d2c30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1418a2420.h"

void sub_1457d2c30(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1457d2c30_32 *v1;
    uint64_t v2, v3, v6, v8, v10, v11;
    void *v4, *v5, *v7, *v9, *v12, *v13;

    sub_1457d2d20(a1, a2);
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = a4 & v2;
    v4 = (void *)v1 + (v3 << 5);
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 != -2), 0)) {
        v7 = (void *)v1 + 16;
        v8 = v3;
        do {
            v8 = (v8 + 1) & v2;
            v9 = v7 + (v8 << 5);
        } while (*(uint64_u *)v9 != -2);
        v10 = *(uint64_u *)(v4 + 24);
        if (v10 != v3) {
            v11 = v10;
            do {
                v12 = v7 + (v11 << 5);
                v11 = *(uint64_u *)v12;
            } while (v11 != v3);
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(v9 + 8) = v10;
            v13 = v4 + 32;
            *(uint128_u *)(v9 + 16) = *(uint128_u *)v13;
            *(uint64_u *)v12 = v8;
            v8 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(v9 + 8) = v3;
            v13 = v4 + 32;
            *(uint128_u *)(v9 + 16) = *(uint128_u *)v13;
        }
        *(uint128_u *)v13 = *(uint128_u *)a3;
        *(uint64_u *)v5 = v8;
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint64_u *)(v4 + 24) = 0;
        *(uint128_u *)(v4 + 32) = *(uint128_u *)a3;
    }
    *(uint64_u *)(v4 + 24) = v3;
    return;
}

void sub_1457d2d20(void *a1, uint64_t a2)
{
    struct s_1457d2d20_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1418a2420(a1, a2, 8); return;
    }
    v2 = v1->f0x8_64;
    if (__builtin_expect(!!(v1->f0x0_64 * 5 > (v2 << 2) + 4), 0)) {
        sub_1418a2420(a1, a2, (v2 + 1) << 1); return;
    }
    return;
}
