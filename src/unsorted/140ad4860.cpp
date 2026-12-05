#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ad4860.h"
#include "unsorted/140007210.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140129a70.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140151770.h"
#include "unsorted/1401629f0.h"
#include "unsorted/14032fbf0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140590a60.h"
#include "unsorted/1406764d0.h"
#include "unsorted/1406ed070.h"
#include "unsorted/143cb2460.h"

void sub_140ad4860(struct s_140ad4860_0 *a1, struct s_140ad4860_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5, *v6;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    v4 = *(uint32_u *)&g_14993d6dc;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14993d6e0;
        v6 = v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v6)) + 8))(*(uint64_u *)v6);
            v6 = ((char *)(v6)) + 16;
        } while ((uint64_t)v6 != ((uint64_t)v4 << 4) + (uint64_t)v5);
    }
    ((struct class_146564e30 *)((struct class_146564e30 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_146564e30::vf2()
{
    sub_1406ed080(((struct s_14037d9c0_0 *)(this)));
    sub_140ad4900(((struct s_140129ad0_0 *)(this))); return;
}

void sub_140ad4900(struct s_140ad4900_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 48) == 2 && (a1->f0x4ea_8 & 0x10) != 0), 0)) {
        sub_140590a60(v1);
    }
    sub_140ad4980(a1); return;
}

void sub_140ad4940(struct s_140ad4940_0 *a1, uint64_t a2)
{
    struct s_140ad4940_33 *v1;
    struct s_140ad4940_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 65) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 512)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974920));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_140ad4980(struct s_140ad4980_0 *a1)
{
    uint16_t v1, v3, v5;
    uint64_t v2, v4;

    v1 = a1->f0x4a0_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 8;
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = *(uint16_u *)(a1->f0x498_64 + v2);
        if (v5 <= 2047) {
            sub_1403375f0(v5);
            v3 = a1->f0x4a0_16;
        }
        v4 = v4 + 1;
        if (v4 >= v3) break;
        v2 = v2 + 12;
    }
    return;
}
