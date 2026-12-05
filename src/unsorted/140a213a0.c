#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a213a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140a20530.h"
#include "unsorted/142bedf70.h"

void sub_140a213a0(struct class_14633e6b0 *a1)
{
    uint32_t v1, v4, v7, v8;
    void *v2, *v9;
    uint64_t v3, v5;
    struct s_140a213a0_32 *v6;

    v1 = a1->f0x114_32;
    if (v1 == 0) {
        a1->f0x114_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x118_64;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(v2 + v3);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        sub_142bee560(a1, v9 + (uint32_t)v5 * v6->f0x8_32);
                    }
                }
            }
        }
        v3 = v3 + 4;
        if ((uint64_t)v1 << 2 == v3) break;
    }
    a1->f0x114_32 = 0;
    return;
}
