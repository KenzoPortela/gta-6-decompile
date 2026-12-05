#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14048d560.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402191e0.h"
#include "unsorted/14026bba0.h"
#include "unsorted/140437800.h"
#include "unsorted/14046ac80.h"
#include "unsorted/140678010.h"
#include "unsorted/140f5dd90.h"
#include "unsorted/144e6d7e0.h"

void sub_14048d560(struct s_14048d560_0 *a1, struct s_140f5dd90_0 *a2)
{
    struct s_14048d560_32 *v1;
    void *v2;
    uint8_t v3;
    struct s_1402191e0_0 *v4;

    sub_14048d5c0(a1->f0x8_64, a1->f0x10_64, a2);
    v1 = (struct s_14048d560_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x128_64;
    v3 = v1->f0x15a_8;
    v4 = (struct s_1402191e0_0 *)sub_144e6e9f0(a2);
    sub_140678320(v4, v2, v3); return;
}

void sub_14048d5c0(uint64_t a1, struct s_14048d5c0_1 *a2, struct s_140f5dd90_0 *a3)
{
    struct s_140437e10_0 *v1;
    uint8_t v2, v5;
    void *v3, *v6, *v8;
    uint64_t v4, v7;

    v1 = (struct s_140437e10_0 *)sub_144e6e9f0(a3);
    if (a1 == 0 || a2 == NULL) {
        return;
    }
    v2 = a2->f0x14f_8;
    if (v2 != 0) {
        v3 = (void *)a2->f0xd0_64;
        v4 = 0;
        for (;;) {
            sub_140437e10(v1, (uint64_t)*(uint32_u *)(v3 + v4) | 0x100000000, 0);
            v4 = v4 + 4;
            if ((uint32_t)v2 << 2 == v4) break;
        }
    }
    v5 = a2->f0x158_8;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a2->f0x118_64;
    v7 = 0;
    for (;;) {
        v8 = v6 + v7;
        if (*(uint8_t *)(v8 + 8) == 1) {
            sub_140f5dd90(a3, 1, *(uint32_u *)v8);
        }
        v7 = v7 + 12;
        if ((uint64_t)((uint32_t)v5 << 2) * 3 == v7) break;
    }
    return;
}
