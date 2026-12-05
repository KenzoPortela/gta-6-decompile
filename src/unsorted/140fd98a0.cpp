#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fd98a0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1407df620.h"
#include "unsorted/140fa8890.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/14558bf40.h"

void sub_140fd98a0(struct s_140fd98a0_0 *a1, struct s_140fd98a0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_1463778e0 *)((struct class_1463778e0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_140fd98f0(struct s_140fd98f0_0 *a1, uint64_t a2)
{
    struct s_140fd98f0_33 *v1;
    struct s_140fd98f0_34 *v2;
    struct s_140fd98f0_35 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v9;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 164) {
        return;
    }
    v1 = ((struct s_140fd98f0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1304)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140fd98f0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1f8));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140fd98f0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, v6);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v9 = v2->f0x10_64 + v7;
    *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, v6);
    return;
}

void class_1463778e0::vf2()
{
    void *v1;
    uint64_t v2, v5, v8, v9;
    struct s_140fd99b0_32 *v3;
    uint32_t v4, v6, v7;
    bool v10;

    v1 = (void *)this->f0x220_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, 1);
        this->f0x220_64 = 0;
    }
    v2 = this->f0x228_64;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149273f20));
    v4 = (v2 - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
    v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v7 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v5 & 0xffffff) | (v7 & 0x7f000000);
        v9 = v3->f0x20_64;
        v10 = v5 == v9;
        v3->f0x20_64 = v10 ? ((v5 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, ((void *)(v2)));
    }
    this->f0x228_64 = 0;
    return;
}
