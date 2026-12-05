#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dd2a90.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140dd2ba0.h"
#include "unsorted/144d9a260.h"

void sub_140dd2a90(struct s_140dd2a90_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1403c9020_0 *v1, *v3, *v13;
    uint64_t v2, v4, v5, v9, v11, v14;
    void *v6, *v7;
    v256_t v8;
    struct s_140dd2ba0_0 *v10;
    uint16_t v12;

    v1 = (struct s_1403c9020_0 *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 6;
    v3 = (struct s_1403c9020_0 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)v3 + v5;
            if (v6 != NULL) {
                v7 = (void *)v1 + v5;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
                v8 = *(v256_u *)(v7 + 16);
                *(v256_u *)(v6 + 28) = *(v256_u *)(v7 + 28);
                *(v256_u *)(v6 + 16) = v8;
            }
            v5 = v5 + 64;
            if (v4 << 6 == v5) break;
        }
    }
    if (a3 != a2) {
        v9 = v4 << 6;
        v10 = (void *)v3 + v9;
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                sub_140dd2ba0(v10);
            }
            v10 = (void *)v10 + 64;
            v11 = v11 - 64;
        } while (v11 != 0);
    }
    v12 = a1->f0xa_16;
    if (v12 != 0) {
        v13 = v1;
        v14 = (uint32_t)v12 << 6;
        for (;;) {
            sub_1403c9020(v13);
            if (v14 == 64) break;
            v13 = (void *)v13 + 64;
            v14 = v14 - 64;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
