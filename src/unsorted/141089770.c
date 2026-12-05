#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141089770.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14011f640.h"
#include "unsorted/141089140.h"
#include "unsorted/14139e130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14572cce0.h"
#include "unsorted/145ea8110.h"

void sub_141089770(struct s_141089770_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v8, v9, v10, v12;
    void *v2;
    struct s_145ea8110_0 *v6;
    struct s_145ea8110_1 *v7;
    struct s_141089770_32 *v11;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 5) + (v1 << 6);
    v4 = sub_144d9c140(16, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (struct s_145ea8110_0 *)(v4 + 64);
        v7 = v2 + 64;
        v8 = (v5 << 5) + (v5 << 6);
        for (;;) {
            if ((uint64_t)v6 != 64) {
                *(uint128_t *)((void *)v6 - 64) = *(uint128_t *)((void *)v7 - 64);
                *(uint128_t *)((void *)v6 - 48) = *(uint128_t *)((void *)v7 - 48);
                *(v256_u *)((void *)v6 - 32) = *(v256_u *)((void *)v7 - 32);
                *(uint128_u *)v6 = 0;
                sub_145ea8110(v6, v7);
                *(uint128_t *)((void *)v6 + 16) = *(uint128_t *)((void *)v7 + 16);
            }
            v7 = (void *)v7 + 96;
            local_68 = (uint64_t)v7;
            v9 = v8 - 96;
            local_60 = v9;
            if (v8 == 96) break;
            v6 = (void *)v6 + 96;
            v8 = v9;
        }
    }
    if (a3 != a2) {
        v10 = (v5 << 5) + (v5 << 6);
        v11 = (struct s_141089770_32 *)(v4 + v10);
        v12 = v3 - v10;
        do {
            if (v11 != NULL) {
                *(uint64_u *)v11 = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v11 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v11 + 16) = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)v11 + 24) = 0xff7fffffff7fffff;
                *(uint128_u *)((void *)v11 + 64) = 0;
                *(uint128_u *)((void *)v11 + 74) = 0;
                v11->f0x5a_16 = 1;
                v11->f0x5c_8 = 1;
            }
            v11 = (void *)v11 + 96;
            v12 = v12 - 96;
        } while (v12 != 0);
    }
    sub_14572cce0(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
