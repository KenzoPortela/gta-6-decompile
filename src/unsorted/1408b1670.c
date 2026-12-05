#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408b1670.h"

struct s_1408b1670_0 *sub_1408b1670(struct s_1408b1670_0 *a1, struct s_1408b1670_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    a1->f0x110_8 = a2->f0x110_8;
    a1->f0x111_8 = a2->f0x111_8;
    a1->f0x112_8 = a2->f0x112_8;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0xc_32 = 0;
    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return a1;
    }
    if (a1->f0x8_32 < v1) {
        a1->f0x8_32 = v1;
    }
    v2 = 16;
    do {
        v3 = (void *)a1 + v2;
        *(uint64_u *)v3 = 0x3fffff00000000;
        *(uint64_u *)(v3 + 8) = 0;
        v4 = (void *)a2 + v2;
        *(uint32_u *)v3 = *(uint32_u *)v4;
        *(uint32_u *)(v3 + 4) = *(uint32_u *)(v4 + 4);
        *(uint32_u *)(v3 + 8) = *(uint32_u *)(v4 + 8);
        *(uint32_u *)(v3 + 12) = *(uint32_u *)(v4 + 12);
        v2 = v2 + 16;
    } while ((uint64_t)v4 + 16 != (uint64_t)a2 + ((uint64_t)v1 << 4) + 16);
    a1->f0xc_32 = v1;
    return a1;
}
