#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14112d7c0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140ca7ad0.h"
#include "unsorted/144d9a260.h"

void sub_14112d7c0(struct s_14112d7c0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v7, *v8, *v9, *v10;
    uint64_t v2, v3, v4, v5, v11, v13;
    struct s_14112d7c0_32 *v12;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 5;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                v7 = v1 + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                v8 = v7 + 8;
                *(uint8_t *)(v6 + 8) = *(uint8_t *)v8;
                v9 = v7 + 16;
                *(uint64_u *)(v6 + 16) = *(uint64_u *)v9;
                v10 = v7 + 24;
                *(uint32_u *)(v6 + 24) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
                *(uint8_t *)v8 = 1;
            }
            v5 = v5 + 32;
            if (v4 << 5 == v5) break;
        }
    }
    if (a3 != a2) {
        v11 = v4 << 5;
        v12 = (struct s_14112d7c0_32 *)(v3 + v11);
        v13 = v2 - v11;
        do {
            if (v12 != NULL) {
                v12->f0x10_64 = 0;
                v12->f0x18_32 = 0;
                v12->f0x8_8 = 1;
            }
            v12 = (void *)v12 + 32;
            v13 = v13 - 32;
        } while (v13 != 0);
    }
    sub_140ca7ad0(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
