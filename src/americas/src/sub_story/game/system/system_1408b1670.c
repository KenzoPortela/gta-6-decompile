#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b1670.h"

struct s_1408b1670_0 *sub_1408b1670(struct s_1408b1670_0 *a1, struct s_1408b1670_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;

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
    v2 = (uint64_t)v1 << 4;
    if (a1->f0x8_32 < v1) {
        a1->f0x8_32 = v1;
    }
    v3 = (uint64_t)a2 + v2 + 16;
    v4 = 16;
    do {
        v5 = (void *)a1 + v4;
        *(uint64_u *)v5 = 0x3fffff00000000;
        *(uint64_u *)(v5 + 8) = 0;
        v6 = (void *)a2 + v4;
        *(uint32_u *)v5 = *(uint32_u *)v6;
        *(uint32_u *)(v5 + 4) = *(uint32_u *)(v6 + 4);
        *(uint32_u *)(v5 + 8) = *(uint32_u *)(v6 + 8);
        *(uint32_u *)(v5 + 12) = *(uint32_u *)(v6 + 12);
        v4 = v4 + 16;
    } while ((uint64_t)v6 + 16 != v3);
    a1->f0xc_32 = v1;
    return a1;
}
