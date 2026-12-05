#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140059e60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e95360.h"

void sub_140059e60(struct s_140059e60_0 *a1, struct s_140059e60_1 *a2)
{
    void *v1;
    struct s_140059e60_32 *v2, *v7;
    uint64_t v3, v4, v5, v6, v8, v9, v10;

    v1 = (void *)sub_144d9c140(16, a1->f0x28_64);
    memcpy(v1, a1->f0x20_64, a1->f0x28_64);
    v2 = (struct s_140059e60_32 *)a1->f0x0_64;
    v3 = a1->f0x20_64;
    if (v2->f0x4c_16 != 0) {
        v4 = 0;
        v5 = 8;
        do {
            v4 = v4 + 1;
            v6 = v2->f0x38_64 + v5;
            *(ptr_u *)v6 = v1 - v3 + *(uint64_u *)v6;
            v2 = (struct s_140059e60_32 *)a1->f0x0_64;
            v5 = v5 + 16;
        } while (v4 < v2->f0x4c_16);
    }
    sub_144e95360(a1, a2, 0);
    v7 = (struct s_140059e60_32 *)a1->f0x0_64;
    if (v7->f0x4c_16 != 0) {
        v8 = 0;
        v9 = 8;
        do {
            v8 = v8 + 1;
            v10 = v7->f0x38_64 + v9;
            *(uint64_u *)v10 = *(uint64_u *)v10 + (v3 - (uint64_t)v1);
            v7 = (struct s_140059e60_32 *)a1->f0x0_64;
            v9 = v9 + 16;
        } while (v8 < v7->f0x4c_16);
    }
    a2->f0x18_64 = (uint64_t)v1;
    a2->f0x20_64 = a1->f0x28_64;
    return;
}
