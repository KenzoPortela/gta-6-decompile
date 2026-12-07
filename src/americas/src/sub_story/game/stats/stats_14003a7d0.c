#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14003a7d0.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"

void sub_14003a7d0(struct s_14003a7d0_0 *a1, struct s_14003a7d0_1 *a2, struct s_14003a7d0_2 *a3)
{
    uint64_t v1, v4, v6, v9, v11, v14;
    uint128_t v2, v7, v12;
    void *v3, *v5, *v8, *v10, *v13, *v15;

    v1 = a2->f0x18_64;
    if (__builtin_expect(!!(v1 < a1->f0x18_64), 0)) {
        v2 = *(uint128_t *)a2;
        v3 = (void *)a2->f0x10_64;
        a2->f0x10_64 = 0;
        *(uint128_t *)a2 = *(uint128_t *)a1;
        v4 = a1->f0x10_64;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = NULL;
        } else {
            a1->f0x10_64 = 0;
            a2->f0x10_64 = v4;
            sub_144dd5ae0(0);
            v5 = (void *)a1->f0x10_64;
        }
        a2->f0x18_64 = a1->f0x18_64;
        *(uint128_t *)a1 = v2;
        if (v5 != v3) {
            a1->f0x10_64 = (uint64_t)v3;
            sub_144dd5ae0(v5);
            v3 = NULL;
        }
        a1->f0x18_64 = v1;
        sub_144dd5ae0(v3);
        v1 = a2->f0x18_64;
    }
    v6 = a3->f0x18_64;
    if (__builtin_expect(!!(v6 >= v1), 1)) {
        return;
    }
    v7 = *(uint128_t *)a3;
    a3->f0x10_64 = 0;
    v8 = (void *)a3->f0x10_64;
    *(uint128_t *)a3 = *(uint128_t *)a2;
    v9 = a2->f0x10_64;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = NULL;
    } else {
        a2->f0x10_64 = 0;
        a3->f0x10_64 = v9;
        sub_144dd5ae0(0);
        v10 = (void *)a2->f0x10_64;
    }
    a3->f0x18_64 = a2->f0x18_64;
    *(uint128_t *)a2 = v7;
    if (v10 != v8) {
        a2->f0x10_64 = (uint64_t)v8;
        sub_144dd5ae0(v10);
        v8 = NULL;
    }
    a2->f0x18_64 = v6;
    sub_144dd5ae0(v8);
    v11 = a2->f0x18_64;
    if (v11 >= a1->f0x18_64) {
        return;
    }
    v12 = *(uint128_t *)a2;
    v13 = (void *)a2->f0x10_64;
    a2->f0x10_64 = 0;
    *(uint128_t *)a2 = *(uint128_t *)a1;
    v14 = a1->f0x10_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        v15 = NULL;
    } else {
        a1->f0x10_64 = 0;
        a2->f0x10_64 = v14;
        sub_144dd5ae0(0);
        v15 = (void *)a1->f0x10_64;
    }
    a2->f0x18_64 = a1->f0x18_64;
    *(uint128_t *)a1 = v12;
    if (v15 != v13) {
        a1->f0x10_64 = (uint64_t)v13;
        sub_144dd5ae0(v15);
        v13 = NULL;
    }
    a1->f0x18_64 = v11;
    sub_144dd5ae0(v13); return;
}
