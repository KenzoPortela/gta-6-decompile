#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b7ce50.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031230.h"
#include "unsorted/1400400b0.h"
#include "unsorted/140040120.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1403c91f0.h"
#include "unsorted/1403e0020.h"
#include "unsorted/1407fe850.h"
#include "unsorted/140b7d1f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145237d80.h"
#include "unsorted/1456f3120.h"

struct class_14646e7e0 *class_14646e7e0::deleting_dtor(uint32_t a2)
{
    struct s_140b7ce50_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad48));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14646e7e0::dtor()
{
    struct s_140b7d030_0 *v1;
    struct s_1456f3120_0 *v2;
    uint64_t v3, v4, v5, v6;

    this->vt = ((struct class_14646e7e0_vtbl *)((void *)&g_14646e7e0));
    v1 = (struct s_140b7d030_0 *)this->f0x150_64;
    this->f0x150_64 = 0;
    if (v1 != NULL) {
        sub_140b7d030(v1);
    }
    v2 = (struct s_1456f3120_0 *)this->f0xaa8_64;
    if (v2 != NULL) {
        sub_1456f3120(v2);
        this->f0xaa8_64 = 0;
    }
    v3 = this->f0xaa0_64;
    if (v3 != 0) {
        ((fn_t)v3)(((char *)((void *)this)) + 2624);
    }
    v4 = this->f0xa38_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)this + 2535) & 0xfffffffffffffff0);
    }
    this->f0x914_32 = 0;
    v5 = this->f0x918_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x910_32 = 0;
    this->f0x918_64 = 0;
    this->f0x904_32 = 0;
    v6 = this->f0x908_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x900_32 = 0;
    this->f0x908_64 = 0;
    ((struct class_14646e990 *)((struct class_14646e990 *)this))->ctor(); return;
}

void sub_140b7d030(struct s_140b7d030_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint16_t v3, v6;
    struct s_140b7d030_32 *v4, *v5;
    void *v7;
    uint64_t v8;

    v1 = a1->f0x0_32;
    a1->f0x0_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = a1->f0x3ac_8;
    a1->f0x3ac_8 = 0;
    if ((v2 & 1) != 0) {
        v3 = a1->f0xe8_16;
        if (v3 != 0) {
            v4 = (struct s_140b7d030_32 *)a1->f0xe0_64;
            v5 = v4;
            do {
                v6 = v5->f0x8_16;
                if (v6 == 0) goto continue_b7;
                v7 = (void *)v5->f0x0_64;
                v8 = 0;
                do {
                    sub_1403e0020(*(uint32_u *)(((char *)(v7)) + v8));
                    v8 = v8 + 4;
                } while ((uint32_t)v6 << 2 != v8);
            continue_b7:
                v5 = ((struct s_140040120_33 *)(((char *)((void *)v5)) + 16));
            } while ((uint64_t)v5 != ((uint32_t)v3 << 4) + (uint64_t)v4);
        }
        *(uint32_u *)&g_147c178d4 = *(uint32_u *)&g_147c178d4 - 1;
    }
    a1->f0x3a0_16 = 0;
    a1->f0x3a3_8 = 3;
    return;
}

void class_14646e990::ctor()
{
    struct class_14646e990 *self = this;
    uint64_t v1, v3, v4, v7;
    struct class_146471368 *v2;
    void *v5;
    uint32_t v6;

    self->vt = ((struct class_14646e990_vtbl *)((void *)&g_14646e990));
    v1 = self->f0x8e8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0x8e8_64 = 0;
    v2 = (struct class_146471368 *)self->f0x870_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    ((struct class_14646ece8 *)((struct class_14646ece8 *)((uint64_t)self + 1456)))->dtor();
    ((struct class_14646ece8 *)((struct class_14646ece8 *)((uint64_t)self + 752)))->dtor();
    self->f0x234_32 = 0;
    v3 = self->f0x238_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x230_32 = 0;
    self->f0x238_64 = 0;
    self->f0x224_32 = 0;
    v4 = self->f0x228_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    self->f0x220_32 = 0;
    self->f0x228_64 = 0;
    v5 = (void *)self->f0x148_64;
    v6 = self->f0x144_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 2;
        do {
            sub_144fefc30(v5);
            v5 = ((char *)(v5)) + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
        v5 = (void *)self->f0x148_64;
    }
    self->f0x144_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    self->f0x140_32 = 0;
    self->f0x148_64 = 0;
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->dtor(); return;
}
