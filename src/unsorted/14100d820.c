#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14100d820.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_14100d820(struct s_14100d820_0 *a1)
{
    void *v1, *v4, *v5, *v7, *v9, *v11;
    uint32_t v2;
    uint64_t v3, v6, v8, v10, v12;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 76) = 0;
            v5 = v4 + 80;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 72) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 44) = 0;
            v7 = v4 + 48;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 40) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v4 + 28) = 0;
            v9 = v4 + 32;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v4 + 24) = 0;
            *(uint64_u *)v9 = 0;
            v11 = v4 + 16;
            v12 = *(uint64_u *)v11;
            *(uint32_u *)(v4 + 12) = 0;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v11 = 0;
            v3 = v3 + 88;
            if ((uint64_t)v2 * 88 == v3) break;
        }
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
