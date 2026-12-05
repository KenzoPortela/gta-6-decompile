#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14112d710.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_14112d710(struct s_14112d710_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v7, *v9;
    uint64_t v2, v3, v4, v5, v8, v10;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = v1 + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint64_u *)(v6 + 8) = *(uint64_u *)(v7 + 8);
            }
            v5 = v5 + 16;
            if (v4 << 4 == v5) break;
        }
    }
    if (a3 != a2) {
        v8 = v4 << 4;
        v9 = (void *)(v3 + v8);
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                *(uint128_u *)v9 = 0;
            }
            v9 = v9 + 16;
            v10 = v10 - 16;
        } while (v10 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
