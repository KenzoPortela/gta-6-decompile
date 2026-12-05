#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a0f600.h"
#include "unsorted/1405274e0.h"
#include "unsorted/1438a2e80.h"
#include "unsorted/144d9a260.h"

void sub_140a0f600(struct s_140a0f600_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v6, v7;
    void *v3, *v4;
    struct s_1438a3db0_0 *v8;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)((void *)a1 + v2 + 24);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    a1->f0x10_64 = 16;
    v4 = (void *)a1->f0xb0_64;
    v5 = a1->f0xac_32;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            v7 = v6 + 8;
            *(uint64_u *)(*(uint64_u *)(v4 + v6) + 160) = 0;
            if ((uint64_t)v5 << 3 == v7) break;
            v6 = v7;
        }
    }
    v8 = (struct s_1438a3db0_0 *)a1->f0xa0_64;
    if (v8 != NULL) {
        sub_1438a3db0(v8, a1);
        v4 = (void *)a1->f0xb0_64;
    }
    a1->f0xac_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0x10_64 = 16;
    return;
}
