#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140340b00.h"
#include "unsorted/144e99720.h"
#include "unsorted/14559a040.h"

void sub_140340b00(struct s_140340b00_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v2, v5;
    uint32_t v3;
    uint64_t v4;

    sub_14559a040(a2, a3, a1);
    v1 = a1->f0x4030_32;
    if (v1 >= 1) {
        v2 = v1;
        do {
            v3 = v2 - 1;
            a1->f0x4030_32 = v3;
            v4 = (uint64_t)a1 + 48 + ((uint64_t)v3 << 4);
            sub_144e99720(*(uint64_u *)v4, *(uint64_u *)(v4 + 8), (void *)a1 + 32);
            v5 = a1->f0x4030_32;
            v2 = v5;
        } while (v2 > 0);
    }
    return;
}
