#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403a9da0.h"
#include "unsorted/140003730.h"
#include "unsorted/1452378d0.h"

void sub_1403a9da0(struct s_1403a9da0_0 *a1)
{
    struct s_1403a9da0_32 *v1, *v3;
    uint32_t v2;
    struct s_1403a9da0_33 *v4;
    void *v5, *v7;
    uint64_t v6;

    v1 = (struct s_1403a9da0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v1->f0x10_32 = v2 - 1;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v3 = (struct s_1403a9da0_32 *)a1->f0x0_64;
    v4 = (struct s_1403a9da0_33 *)v3->f0x28_64;
    if (v4 != NULL) {
        v4->f0x18_32 = v4->f0x18_32 - 1;
        v3 = (struct s_1403a9da0_32 *)a1->f0x0_64;
    }
    if (v3->f0x40_16 != 0) {
        v5 = (void *)a1 + 16;
        v6 = 0;
        do {
            sub_1403a9fa0(*(uint16_u *)v5, *(uint64_u *)(v3->f0x38_64 + (v6 << 3)));
            v3 = (struct s_1403a9da0_32 *)a1->f0x0_64;
            v6 = v6 + 1;
            v5 = v5 + 12;
        } while (v6 < v3->f0x40_16);
    }
    sub_1452378d0((void *)a1 + 8);
    sub_1452378d0((void *)a1 + 20);
    sub_1452378d0((void *)a1 + 32);
    sub_1452378d0((void *)a1 + 44);
    sub_1452378d0((void *)a1 + 56);
    sub_1452378d0((void *)a1 + 68);
    sub_1452378d0((void *)a1 + 80);
    sub_1452378d0((void *)a1 + 92);
    sub_1452378d0((void *)a1 + 104);
    sub_1452378d0((void *)a1 + 116);
    sub_1452378d0((void *)a1 + 128);
    sub_1452378d0((void *)a1 + 140);
    sub_1452378d0((void *)a1 + 152);
    sub_1452378d0((void *)a1 + 164);
    sub_1452378d0((void *)a1 + 176);
    sub_1452378d0((void *)a1 + 188);
    sub_1452378d0((void *)a1 + 200);
    sub_1452378d0((void *)a1 + 212);
    sub_1452378d0((void *)a1 + 224);
    sub_1452378d0((void *)a1 + 236);
    sub_1452378d0((void *)a1 + 248);
    sub_1452378d0((void *)a1 + 260);
    sub_1452378d0((void *)a1 + 272);
    sub_1452378d0((void *)a1 + 284);
    sub_1452378d0((void *)a1 + 296);
    sub_1452378d0((void *)a1 + 308);
    sub_1452378d0((void *)a1 + 320);
    sub_1452378d0((void *)a1 + 332);
    sub_1452378d0((void *)a1 + 344);
    sub_1452378d0((void *)a1 + 356);
    sub_1452378d0((void *)a1 + 368);
    sub_1452378d0((void *)a1 + 380);
    v7 = (void *)a1->f0xa60_64;
    if (v7 != NULL) {
        VCALL(v7, 1)(v7);
        a1->f0xa60_64 = 0;
    }
    a1->f0x310_64 = 8;
    return;
}

void sub_1403a9fa0(uint16_t a1, struct s_1403a9fa0_1 *a2)
{
    if (a1 != 0xffff) {
        a2->f0x22_16 = a2->f0x22_16 - 1;
    }
    return;
}
