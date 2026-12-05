#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140066080.h"
#include "unsorted/140051860.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"

uint64_t sub_140066080(void *a1, struct class_14654fd20 *a2, struct s_140066080_2 *a3, uint64_t a4, uint32_t a5)
{
    uint8_t v1, v6, v7;
    uint64_t v2, v3, v5;
    struct class_14654fd20 *v4;
    uint32_t v8, v9;
    uint32_t local_34;

    v1 = a4;
    sub_144f61f00(&local_34);
    a3->f0x0_64 = sub_144f61f30(local_34);
    v2 = *(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 5240;
    v4 = *(ptr_u *)v3;
    a3->f0x10_64 = (uint64_t)v4;
    if (v4 != NULL) {
        a3->f0x21_8 = v4->f0x11_8 != 0;
        a3->f0x20_8 = v4->f0x10_8;
        v5 = v4->vt->vf21(v4, a3);
        v6 = v4->f0x11_8 != 0;
        v1 = (uint8_t)a4 | v6;
        v2 = (v5 & 0xffffffffffffff00) | v6;
    }
    if (a2 == NULL) {
        a2 = (struct class_14654fd20 *)VCALL(a1, 12)(a1);
        v2 = (uint64_t)a2;
    }
    a3->f0x8_64 = (uint64_t)a1;
    a3->f0x18_64 = (uint64_t)a2;
    if (v1 == 0) {
        *(ptr_u *)v3 = a2;
        return v2;
    }
    a2->f0x10_8 = 2;
    v7 = a2->f0x11_8;
    a2->f0x11_8 = (((uint64_t)a3 & 0xffffffffffffff00) | v7) + 1;
    v2 = a2->vt->vf18(a2, v7 == 0);
    if (v7 == 0) {
        v8 = a5;
        if (v8 != 0) {
            v2 = v8;
        } else {
            v9 = *(uint32_u *)&g_1498c1934 + 1;
            *(uint32_u *)&g_1498c1934 = v9;
            v2 = v9;
        }
        a2->f0x14_32 = v2;
    }
    *(ptr_u *)v3 = a2;
    return v2;
}
