#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406b9590.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141f8f280.h"
#include "unsorted/144d9a260.h"

struct s_1406b9590_0 *sub_1406b9590(struct s_1406b9590_0 *a1, struct s_1406b9590_1 *a2)
{
    uint64_t v1, v7;
    uint32_t v2, v3, v5;
    void *v4, *v6, *v8, *v9;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_141f8f280(a1, v2);
        v4 = (void *)a1->f0x8_64;
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a2->f0x8_64;
            v7 = 0;
            do {
                v8 = v4 + v7;
                if (v8 != NULL) {
                    v9 = v6 + v7;
                    *(uint64_u *)v8 = *(uint64_u *)v9;
                    *(uint64_u *)(v8 + 8) = *(uint64_u *)(v9 + 8);
                }
                v7 = v7 + 16;
            } while ((uint64_t)v5 << 4 != v7);
        }
        a1->f0x0_32 = a2->f0x0_32;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v5;
        a2->f0x4_32 = 0;
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
