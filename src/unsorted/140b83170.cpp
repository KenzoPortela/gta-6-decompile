#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b83170.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14006b940.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140151770.h"
#include "unsorted/140153c00.h"
#include "unsorted/140989c90.h"
#include "unsorted/143cb2460.h"

void sub_140b83170(struct s_140b83170_0 *a1, struct s_140b83170_1 *a2)
{
    uint32_t v1, v4, v7;
    void *v2, *v3, *v5, *v6, *v8, *v9;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    v4 = *(uint32_u *)&g_149936404;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149936408;
        v6 = v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != ((uint64_t)v4 << 4) + (uint64_t)v5);
    }
    v7 = *(uint32_u *)&g_1499349c4;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1499349c8;
        v9 = v8;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v9)) + 8))(*(uint64_u *)v9);
            v9 = ((char *)(v9)) + 16;
        } while ((uint64_t)v9 != ((uint64_t)v7 << 4) + (uint64_t)v8);
    }
    ((struct class_146543930 *)((struct class_146543930 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_140b83220(struct s_140b83220_0 *a1, uint64_t a2)
{
    struct s_140b83220_33 *v1;
    struct s_140b83220_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 16) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 120)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974930));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_140b83260(struct s_140b83260_0 *a1, uint64_t a2)
{
    struct s_140b83260_33 *v1;
    struct s_140b83260_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 3) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aa710));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void class_146543930::vf2()
{
    if (__builtin_expect(!!((this->f0x8_8 & 1) == 0), 0)) {
        this->vt->vf4(this);
    }
    sub_14098ec90(this); return;
}
