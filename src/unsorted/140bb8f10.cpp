#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bb8f10.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006d200.h"
#include "unsorted/140084d70.h"
#include "unsorted/140152eb0.h"
#include "unsorted/1404b37b0.h"
#include "unsorted/14055e350.h"
#include "unsorted/14055e360.h"
#include "unsorted/14055e3f0.h"
#include "unsorted/1407f2f60.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/144e98dd0.h"

uint64_t sub_140bb8f10(void *a1, uint64_t a2, uint32_t a3, struct class_146544090 *a4)
{
    struct s_140bb8f10_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_140bb8f10_33 *v8;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 14) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 224) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab2b0));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                a4 = ((struct class_146544090 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544090 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2b0));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 14) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_140bb9040(struct s_140bb9040_0 *a1, uint64_t a2, struct s_140bb9040_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_14650f7a0 *)((struct class_14650f7a0 *)a3))->class_146544090__vf1_off1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void sub_140bb9090(struct s_140bb9090_0 *a1, uint64_t a2)
{
    struct s_140bb9090_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140bb9090_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 191) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1520)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2b0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_14650f7a0::class_146544090__vf1_off1()
{
    void *v1;
    struct s_14055e360_0 *v2;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_14055e360_0 *)sub_14055e350(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58)));
    if (__builtin_expect(!!((uint8_t)sub_14055e730(v2, *(uint32_u *)(((char *)(v1)) + 156)) != 0), 0)) {
        return;
    }
    sub_14055e360(v2, v1); return;
}

struct class_146544090 *class_146544090::ctor()
{
    ((struct class_14650f7a0 *)((struct class_14650f7a0 *)this))->ctor_2();
    this->vt = ((struct class_146544090_vtbl *)((void *)&g_146544090));
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    this->f0x110_64 = 0xffffffffffffffff;
    this->f0x150_64 = 0;
    this->f0x158_32 = 0;
    this->f0x160_8 = (this->f0x160_8 & 0xfc) + 1;
    this->f0x11c_64 = 0xffffffffffffffff;
    this->f0x124_32 = 0xffffffff;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 308) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 316) = 0xbf800000bf800000;
    this->f0x144_64 = 0xbf800000bf800000;
    return this;
}
