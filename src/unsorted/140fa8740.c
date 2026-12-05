#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fa8740.h"

void sub_140fa8740(struct s_140fa8740_0 *a1)
{
    void *v1, *v3, *v6, *v8, *v9;
    uint32_t v2, v4, v10;
    struct s_140fa8740_33 *v5;
    uint32_t v7;

    v1 = (void *)a1->f0x20_64;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 + 1;
    if (v2 >= a1->f0x18_32) {
        v3 = (void *)a1->f0x28_64;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        return;
    }
    v4 = v2;
    do {
        v5 = *(ptr_u *)&g_148fdce30;
        v6 = (void *)v5->f0x70_64;
        v7 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + ((uint64_t)v4 << 3)) + 256) & 0x3fffff;
        v8 = *(ptr_u *)(v6 + (v7 == 4194303 ? -1 : v7) * v5->f0x88_64 + 16);
        if ((uint8_t)VCALL(v8, 116)(v8, v6)   == 0) {
            VCALL(v8, 117)(v8);
        }
        v9 = (void *)a1->f0x20_64;
        v10 = *(uint32_u *)v9;
        *(uint32_u *)v9 = v10 + 1;
        v4 = v10;
    } while (v4 < a1->f0x18_32);
    v3 = (void *)a1->f0x28_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    return;
}
