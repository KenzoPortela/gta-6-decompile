#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140500080.h"
#include "unsorted/140006000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400f9df0.h"
#include "unsorted/14026ae90.h"
#include "unsorted/142538fd0.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1453bc3d0.h"

void class_1461fb980::vf5(uint64_t a2, uint8_t a3)
{
    struct s_140500080_32 *v1;

    v1 = (struct s_140500080_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1405000f0(((struct class_1462e6510 *)(v1->f0x340_64))) != 0) {
        return;
    }
    if (this->f0x28_8 != 1) {
        sub_140500120(this); return;
    }
    if (this->f0x34_8 == 1) {
        sub_1405001a0(this, a3);
    }
    if (this->f0x2a_8 == 1) {
        sub_142538fd0(this, a3);
    }
    sub_140500120(this); return;
}

int8_t sub_1405000f0(struct s_1405000f0_0 *a1)
{
    struct s_1405000f0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1405000f0_32 *)sub_144eaa5c0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x205a_8 & 0xa) != 0;
        }
    }
    return 0;
}

void sub_140500120(struct class_1461fb980 *a1)
{
    struct s_140500120_32 *v1;
    struct s_140500120_33 *v2;
    uint32_t v3;
    struct s_140500120_34 *v4;

    if (a1->f0x29_8 != 1) {
        return;
    }
    v1 = (struct s_140500120_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140500120_33 *)sub_1453bc3d0(((struct class_1462e6510 *)(v1->f0x340_64)));
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x28_8 != 0) {
        v3 = 0x3f800000;
    } else {
        v3 = 0;
    }
    v4 = (struct s_140500120_34 *)v2->f0x8_64;
    sub_1400f9df0(((void *)(v2->f0x0_64)), ((void *)(v4->f0x0_64)), v4->f0x30_32, 0x2deefadd, 0x42426856, v3);
    a1->f0x29_8 = 0;
    return;
}

void sub_1405001a0(struct class_1461fb980 *a1, uint8_t a2)
{
    float v1, v2, v3, v4, v5, v8, v9, v10, v11, v12;
    struct s_1405001a0_32 *v6;
    struct s_1405001a0_33 *v7;
    bool v13;
    uint32_t v14;
    struct s_1405001a0_36 *v15, *v16;
    uint8_t local_40[16];

    if (a2 == 0) {
        if (a1->f0x2a_8 == 1) {
            v1 = a1->f0x2c_f32;
            if (v1 != 1.0f) {
                return;
            }
        }
        v2 = a1->f0x40_f32;
        v3 = a1->f0x44_f32;
        if (v2 == v3) {
            v4 = a1->f0x38_f32;
            v5 = a1->f0x3c_f32;
            if (v4 == v5) {
                return;
            }
        }
    }
    v6 = (struct s_1405001a0_32 *)a1->f0x20_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1405001a0_33 *)sub_1453bc3d0(((struct class_1462e6510 *)(v6->f0x340_64)));
    if (v7 == NULL) {
        return;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_2();
    sub_14505b690(((struct class_1465eac40 *)(local_40)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v8 = *(float_u *)(*(uint64_u *)&local_40[8] + 44);
    if (!(v8 > 0.0f)) {
        a1->f0x40_32 = a1->f0x44_32;
    } else {
        v9 = a1->f0x40_f32;
        v10 = a1->f0x44_f32;
        v11 = *(float_u *)&g_14abbef4c;
        if (!(v10 > v9)) {
            if (!(v9 > v10)) goto L_14050026c;
            v12 = f32_fma(-v11, v8, v9);
            v13 = !(v10 > v12);
        } else {
            v12 = f32_fma(v11, v8, v9);
            v13 = !(v12 > v10);
        }
        a1->f0x40_f32 = v12;
        if (!v13) {
            a1->f0x40_f32 = v10;
        }
    }
L_14050026c:
    v14 = a1->f0x3c_32;
    a1->f0x38_32 = v14;
    v15 = (struct s_1405001a0_36 *)v7->f0x8_64;
    sub_1400f9df0(((void *)(v7->f0x0_64)), ((void *)(v15->f0x0_64)), v15->f0x30_32, 0x2deefadd, 0x59f73d2d, v14);
    v16 = (struct s_1405001a0_36 *)v7->f0x8_64;
    sub_1400f9df0(((void *)(v7->f0x0_64)), ((void *)(v16->f0x0_64)), v16->f0x30_32, 0x2deefadd, 0x625f4c09, a1->f0x40_32);
    return;
}

struct class_146300e48 *class_146300e48::ctor_2()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 5;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}
