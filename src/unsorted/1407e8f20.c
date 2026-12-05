#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407e8f20.h"
#include "unsorted/144d9a260.h"

void sub_1407e8f20(struct s_1407e8f20_0 *a1)
{
    uint64_t v1, v4, v7;
    void *v2, *v5, *v6;
    uint32_t v3;

    v1 = a1->f0xb0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a1->f0xb0_64 = 0;
    }
    v2 = (void *)a1->f0xa8_64;
    v3 = a1->f0xa4_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 96;
        } while (((uint64_t)v3 << 5) + ((uint64_t)v3 << 6) != v4);
        v2 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa8_64 = 0;
    a1->f0xa0_32 = 0;
    return;
}
