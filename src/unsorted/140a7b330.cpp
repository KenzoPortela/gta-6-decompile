#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a7b330.h"
#include "unsorted/140017050.h"
#include "unsorted/140117a30.h"
#include "unsorted/140127220.h"
#include "unsorted/14032a8a0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140a7b480.h"
#include "unsorted/140c40cf0.h"
#include "unsorted/140c40d90.h"
#include "unsorted/140e0f680.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/1451d3c40.h"

void class_1461da2d0::vf9()
{
    sub_140a7b340(this); return;
}

void sub_140a7b340(struct class_1461da2d0 *a1)
{
    uint32_t v1, v5;
    void *v2;
    struct s_140a7b340_34 *v3;
    uint64_t v4;
    uint16_t v6;
    uint128_t v7;
    struct s_140a7b340_35 *v8;

    v1 = (uint32_t)sub_144e66270(*(uint32_u *)(a1->f0xa8_64 + 8));
    if (v1 == 0xe38fcf16 || v1 == 0) {
        return;
    }
    if ((uint8_t)sub_144ddb170(a1->f0x1b0_16) != 0) {
        return;
    }
    if ((uint32_t)sub_140a7b480(a1) != 1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 192;
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0) {
        v3 = (struct s_140a7b340_34 *)sub_1451d3c40(*(uint16_u *)(a1->f0x78_64 + 8));
        if (v3 != NULL) {
            v4 = a1->f0x3d0_64;
            v5 = *(uint32_u *)(a1->f0xa8_64 + 12);
            sub_140c40cf0(((char *)((void *)a1)) + 432);
            v6 = a1->f0x1b0_16;
            if ((uint8_t)sub_144ddb170(v6) != 0) {
                v7 = sub_140e0f8e0(v5, v4);
                sub_140c40d90(v3->f0x45e_16, v6, v7);
                v8 = (struct s_140a7b340_35 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
                sub_144ddb0e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0) + v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1578)), a1->f0x1b0_16);
                sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v2)))))); return;
            }
        }
    }
    return;
}
