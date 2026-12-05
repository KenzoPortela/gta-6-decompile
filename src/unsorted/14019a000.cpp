#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14019a000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400093e0.h"
#include "unsorted/14000eac0.h"
#include "unsorted/14000ec50.h"
#include "unsorted/140013790.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140062dd0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140093420.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140465670.h"
#include "unsorted/1404b5930.h"
#include "unsorted/140643e70.h"
#include "unsorted/1408b76c0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/1414ddfd0.h"
#include "unsorted/141e97760.h"
#include "unsorted/143ef3dc0.h"
#include "unsorted/143ef80b0.h"
#include "unsorted/1448aa100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc9fb0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e72e10.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144eac4a0.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/14503b300.h"
#include "unsorted/1450548d0.h"
#include "unsorted/145054cd0.h"
#include "unsorted/145054e90.h"
#include "unsorted/1450551b0.h"
#include "unsorted/145055550.h"
#include "unsorted/145122bd0.h"
#include "unsorted/1451e6a10.h"
#include "unsorted/145647140.h"

struct class_146676680 *class_146676680::vf0(uint32_t a2, uint32_t a3)
{
    ((struct class_14668bf60 *)((struct class_14668bf60 *)this))->ctor(__noarg, a3);
    if (a2 != 0) {
        sub_14019a030(this);
    }
    return this;
}

void sub_14019a030(struct class_146676680 *a1)
{
    sub_144ea30b0(280, ((struct class_146675620 *)(a1))); return;
}

void class_14668bf60::ctor(uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    this->vt = ((struct class_14668bf60_vtbl *)((void *)&g_14668bf60));
    this->vf1(__noarg, a3);
    if (__builtin_expect(!!(this->f0xf2_16 != 0), 0)) {
        v1 = this->f0xe8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_14019a0d0(((struct s_14000eac0_0 *)(((char *)((void *)this)) + 64)));
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}

void class_14668bf60::vf1(uint64_t a2, uint64_t a3)
{
    struct s_14019a090_32 *v1;

    v1 = (struct s_14019a090_32 *)this->f0x38_64;
    sub_14019a160(((struct s_14000eac0_0 *)(((char *)((void *)this)) + 64)), *(uint64_u *)(v1->f0x98_64 + 208), (a3 & 0xffffffffffffff00) | ((v1->f0xd5_8 & 8) >> 3));
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}

void sub_14019a0d0(struct s_14019a0d0_0 *a1)
{
    struct s_14019a3d0_0 *v1;

    v1 = (struct s_14019a3d0_0 *)a1->f0xa0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14019a3d0(v1);
        sub_141e97c20(v1);
    }
    ((struct class_14668c330 *)((struct class_14668c330 *)((uint64_t)a1 + 72)))->dtor();
    sub_14019a120(((struct s_14019a120_0 *)(a1))); return;
}

void sub_14019a120(struct s_14019a120_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_32 != 0) {
        v1 = a1->f0x0_64;
        *(uint128_u *)a1 = 0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void class_14668c330::dtor()
{
    this->vt = ((struct class_14668c330_vtbl *)((void *)&g_14668c330));
    sub_144e2aa90(((char *)((void *)this)) + 32); return;
}

void sub_14019a160(struct s_14019a160_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14019a160_32 *v1, *v6;
    uint32_t v2, v4, v5;
    struct s_14019ac60_0 *v3;
    uint8_t local_88[32];
    uint8_t local_68[12];
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_14019a160_32 *)a1->f0xa0_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_14019ac60_0 *)sub_144dc9fb0(((struct s_144dc9fb0_0 *)(a1->f0x30_64)));
            if (v3 != NULL) {
                __chkstk();
                *(ptr_u *)local_88 = &local_48;
                local_48 = (uint64_t)local_58;
                *(ptr_u *)&local_88[8] = (void *)sub_1448b3fb0;
                *(uint32_u *)&local_58[4] = 0;
                *(ptr_u *)&local_58[8] = ((char *)((void *)local_88)) - ((((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0);
                *(uint32_u *)local_58 = v2;
                *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                sub_145124260(v1, ((struct s_140007b80_0 *)(local_88)));
                v4 = *(uint32_u *)&local_58[4];
                if (__builtin_expect(!!(v4 != 0), 0)) {
                    *(uint64_u *)local_68 = *(uint64_u *)&local_58[8];
                    *(uint32_u *)&local_68[8] = v4;
                    sub_14019ac60(v3, ((struct s_140014c20_0 *)(local_68)), (uint8_t)a3 ^ 1);
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)a3 == 0), 0)) {
        sub_14000ec50(a1, 1, a2);
        ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)a1 + 40)))->ctor_2();
        ((struct class_14668c330 *)((struct class_14668c330 *)&a1->f0x48_64))->dtor();
        a1->f0x90_64 = 0;
        *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
        ((struct class_14655e3d0 *)((struct class_14655e3d0 *)&a1->f0x48_64))->ctor();
        a1->f0x48_64 = (uint64_t)&g_14668c2b0;
        a1->f0x98_64 = (uint64_t)&g_14668c300;
    }
    a1->f0x10_64 = 0;
    v5 = a1->f0x8_32;
    if (v5 != 0) {
        memset(((void *)(a1->f0x0_64)), 0, (uint64_t)v5 << 2);
    }
    a1->f0xc_32 = 0;
    v6 = (struct s_14019a160_32 *)a1->f0xa0_64;
    if (v6 == NULL) {
        return;
    }
    sub_14019a3d0(v6);
    if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee628)), ((uint64_t)(v6))) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v6)));
    } else {
        sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee628)), v6);
    }
    a1->f0xa0_64 = 0;
    return;
}

struct class_14655e3d0 *class_14655e3d0::ctor()
{
    this->f0x18_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(((char *)((void *)this)) + 32)));
    this->vt = ((struct class_14655e3d0_vtbl *)((void *)&g_14655e3d0));
    this->f0x48_64 = 0;
    return this;
}

void sub_14019a3d0(struct s_14019a3d0_0 *a1)
{
    void *v1, *v4, *v5, *v8, *v9, *v10;
    uint32_t v2, v6, v11;
    uint64_t v3, v7, v12, v16;
    struct s_143ef80b0_0 *v13;
    struct s_145054e90_0 *v14;
    int32_t v15;

    sub_14019a5e0(a1);
    v1 = (void *)a1->f0x110_64;
    v2 = a1->f0x10c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x110_64;
    }
    a1->f0x10c_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 280 != (uint64_t)v1 && v1 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x108_32 = 1;
    a1->f0x110_64 = 0;
    v5 = (void *)a1->f0x100_64;
    v6 = a1->f0xfc_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v5)) + v7);
            if (v8 != NULL) {
                VCALL(v8, 2)(v8);
            }
            v7 = v7 + 8;
        } while ((uint64_t)v6 << 3 != v7);
        v5 = (void *)a1->f0x100_64;
    }
    a1->f0xfc_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    v9 = (void *)a1->f0xe8_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    v10 = (void *)a1->f0xe0_64;
    v11 = a1->f0xdc_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v10)) + v12)));
            if (v13 != NULL) {
                sub_143ef80b0(v13);
            }
            v12 = v12 + 8;
        } while ((uint64_t)v11 << 3 != v12);
        v10 = (void *)a1->f0xe0_64;
    }
    a1->f0xdc_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    v14 = (struct s_145054e90_0 *)a1->f0x8_64;
    v15 = a1->f0x4_32;
    if (v15 != 0) {
        v16 = ((int64_t)v15 << 4) + ((int64_t)v15 << 5);
        do {
            sub_145054e90(v14);
            v14 = ((struct s_1404b5930_34 *)(((char *)((void *)v14)) + 48));
            v16 = v16 - 48;
        } while (v16 != 0);
        v14 = (struct s_145054e90_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v14 && v14 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x0_32 = 4;
    a1->f0x8_64 = 0;
    return;
}

void sub_14019a5e0(struct s_14019a5e0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_10[8];

    v1 = sub_144eac4f0(a1->f0xf0_8);
    sub_140644b10(((struct s_140005030_32 *)(local_10)), (uint32_t)v1);
    sub_145054cd0(a1);
    v2 = (void *)a1->f0xe8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a1->f0xe8_64 = 0;
    a1->f0xd0_64 = 0;
    sub_140644920(((struct s_140005030_32 *)(local_10)));
    return;
}

struct class_1465603d8 *class_1465603d8::vf0(uint32_t a2)
{
    ((struct class_14655e498 *)((struct class_14655e498 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_1498fa810)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_1498fa810)), this);
        }
    }
    return this;
}

void sub_14019a6a0(struct s_14019a6a0_0 *a1)
{
    a1->f0x18_64 = 0;
    return;
}

struct class_1461ae0e0 *sub_14019a6b0(struct class_1461ae0e0 *a1, uint32_t a2)
{
    ((struct class_1461ae0e0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

struct class_1461ae0e0 *class_1461ae0e0::dtor()
{
    void *v1;
    uint32_t v2, v3, v4;

    this->vt = ((struct class_1461ae0e0_vtbl *)((void *)&g_1461ae0e0));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v2;
        do {
            if (*(uint64_u *)v1 != 0) {
                v4 = v3 - 1;
                *(uint64_u *)v1 = 0;
                this->f0xc_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 8;
        } while (v3 != 0);
        v1 = (void *)this->f0x10_64;
    }
    if (((v1 == NULL) | ((uint64_t)this + 24 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 4;
    this->f0x10_64 = 0;
    return this;
}

struct class_1461ae0e0 *sub_14019a760(struct class_1461ae0e0 *a1, uint32_t a2)
{
    ((struct class_1461ae0e0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void class_14633d530::vf3()
{
    struct class_14633d530 *self = this;
    struct s_1450551b0_0 *v1;
    struct s_145055550_0 *v2;

    v1 = (struct s_1450551b0_0 *)self->f0x48_64;
    if (v1 != NULL) {
        sub_1450551b0(v1, self);
    }
    v2 = (struct s_145055550_0 *)self->f0x40_64;
    *(uint128_u *)&self->f0x40_64 = 0;
    if (v2 == NULL) {
        return;
    }
    sub_145055550(v2, self); return;
}

void sub_14019a7d0(void *a1)
{
    struct s_14019a7d0_32 *v1;
    uint8_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_14019a7d0_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = (uint64_t)1 << (v1->f0x72_8 & 0x3f);
        if (__builtin_expect(!!(v2 > 8), 0)) {
            sub_144d9c130(((uint64_t)(((char *)(a1)) - v2 + 8))); return;
        }
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

void sub_14019a810(struct s_14019a810_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0xfc_32;
    if (v1 == 0) {
        a1->f0xfc_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x100_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 2)(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    a1->f0xfc_32 = 0;
    return;
}

void class_14655e4e0::dtor()
{
    struct s_14019a870_32 *v1;

    this->vt = ((struct class_14655e4e0_vtbl *)((void *)&g_14655e4e0));
    v1 = (struct s_14019a870_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_143ef3dc0(v1->f0x58_32, ((void *)(v1->f0x60_64)), this); return;
    }
    return;
}

struct class_14633b810 *class_14633b810__deleting_dtor(struct class_14633b810 *self, uint32_t a2)
{
    ((struct class_14633b810 *)(self))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}

void class_14633b810::dtor()
{
    void *v1;

    this->vt = ((struct class_14633b810_vtbl *)((void *)&g_14633b810));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_1465c3748 *class_1465c3748::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465c3748_vtbl *)((void *)&g_1465c3748));
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 56)));
    v1 = this->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v2 = this->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_1465c3748_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int32_t sub_14019a990(struct s_14019a990_0 *a1, uint64_t a2)
{
    uint8_t v1;
    bool v2, v12;
    uint64_t v3, v5, v6, v7, v9, v11, v13, v16, v17, v19, v20, v21;
    uint32_t v4, v8, v14, v18, v22, v23;
    void *v10, *v15;

    do {
        v1 = a1->f0x3a_8;
        v2 = v1 == 0;
        a1->f0x3a_8 = v2 ? 1 : v1;
    } while ((uint8_t)-v1 != 0);
    if (a2 == 0) {
        v3 = v2 ? 0 : (uint64_t)v1;
        a1->f0x3a_8 = 0;
        return v3;
    }
    v4 = a1->f0x8_32;
    if (v4 == 0) {
        v3 = v4;
        a1->f0x3a_8 = 0;
        return v3;
    }
    v5 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v6 = a1->f0x10_64;
    v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v8 = v4 - 1;
    v9 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v8;
    v10 = (void *)(v6 + (v9 << 3));
    v11 = *(uint64_u *)v10;
    v12 = v11 == 0;
    if (__builtin_expect(!!(((v11 == a2) | v12) == 0), 0)) {
        do {
            v9 = (uint32_t)((v6 + 8 + (v9 << 3) - v6) >> 3) & v8;
            v10 = (void *)(v6 + (v9 << 3));
            v13 = *(uint64_u *)v10;
        } while (((v13 != 0) & (v13 != a2)) != 0);
        if (v13 == 0) {
            v3 = v4;
            a1->f0x3a_8 = 0;
            return v3;
        }
        v14 = v8;
    } else {
        if (__builtin_expect(!!(v12), 1)) {
            v3 = v4;
            a1->f0x3a_8 = 0;
            return v3;
        }
        v14 = v8;
    }
    v15 = (void *)(v6 + ((uint64_t)(v14 & (uint32_t)(((uint64_t)v10 - v6 + 8) >> 3)) << 3));
    v16 = *(uint64_u *)v15;
    if (v16 != 0) {
        v3 = v4;
        for (;;) {
            v17 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
            v18 = v3 - 1;
            v19 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v20 = v6 + ((uint64_t)(((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v18) << 3);
            v21 = (uint32_t)v3;
            if ((uint32_t)(((uint64_t)v10 + (((uint64_t)v10 < v20 ? v21 : 0) << 3) - v20) >> 3) >= (uint32_t)(((uint64_t)v15 + (((uint64_t)v15 >= v20 ? 0 : v21) << 3) - v20) >> 3)) {
                v22 = v18;
            } else {
                *(uint64_u *)v10 = v16;
                v23 = a1->f0x8_32;
                v6 = a1->f0x10_64;
                v22 = v23 - 1;
                v3 = v23;
                v10 = v15;
            }
            v15 = (void *)(v6 + ((uint64_t)(v22 & (uint32_t)(((uint64_t)v15 - v6 + 8) >> 3)) << 3));
            v16 = *(uint64_u *)v15;
            if (v16 == 0) break;
        }
    } else {
        v3 = v4;
    }
    *(uint64_u *)v10 = 0;
    a1->f0xc_32 = a1->f0xc_32 - 1;
    a1->f0x3a_8 = 0;
    return v3;
}

int32_t sub_14019ab30(struct s_14019ab30_0 *a1, struct s_14019ab30_1 *a2)
{
    uint32_t v1, v3, v6, v8, v10;
    uint64_t v2, v5;
    bool v4, v7, v12, v16;
    uint64_t v9, v11, v13, v14, v15;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a2->f0x8_64;
    v1 = a1->f0x108_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = a1->f0x108_32;
            v4 = v1 == v3;
            a1->f0x108_32 = v4 ? v1 | 0x1000000 : v3;
            if (v1 == v3) {
                sub_1408b76c0(a1, ((struct s_1408b76c0_1 *)(a2->f0x8_64)));
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 264)));
                sub_14503b300(((struct s_140b0ad20_0 *)(*(uint64_u *)&local_50[8])));
                v5 = sub_1451e6af0(((struct class_14667ab40 *)(a1)));
                a1->f0x134_8 = a1->f0x134_8 & 0xfd;
                return v5;
            }
            v1 = v4 ? v2 : (uint64_t)v3;
        } else {
            v6 = a1->f0x108_32;
            v7 = v1 == v6;
            a1->f0x108_32 = v7 ? v1 + 0x10000 : v6;
            if (v1 != v6) {
                v1 = v7 ? v2 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x118_64 >> 7) & 0xffffff;
            v9 = a1->f0x118_64;
            v10 = v8;
            while (v10 != 0) {
                if (v9 < 4294967296) {
                    pause();
                    v9 = a1->f0x118_64;
                } else {
                    v11 = a1->f0x118_64;
                    v12 = v9 == v11;
                    a1->f0x118_64 = v12 ? v9 + -4294967296 : v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x118_64;
            do {
                *(uint64_u *)local_50 = v14;
                for (; v14 <= 4294967295; v14 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 280, 1, local_50) != 0) goto L_b16;
                }
                v15 = a1->f0x118_64;
                v16 = v14 == v15;
                a1->f0x118_64 = v16 ? v14 + -4294967296 : v15;
                v14 = v16 ? v14 : v15;
            } while (*(uint64_u *)local_50 != (uint64_t)v14);
        L_b16:
            v1 = v2;
        }
    }
}

void sub_14019ac60(struct s_14019ac60_0 *a1, struct s_14019ac60_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v5, v8, v12, v14, v16;
    uint64_t v2, v4, v10;
    bool v6, v13, v18, v22;
    struct s_14019ac60_32 *v7;
    void *v9;
    struct s_1408b76c0_1 *v11;
    uint64_t v15, v17, v19, v20, v21;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return;
    }
    local_58 = (uint64_t)a2;
    *(uint8_t *)&local_50[15] = a3;
    __chkstk();
    v2 = (uint64_t)&local_58 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    v3 = a1->f0x108_32;
    for (;;) {
        v4 = v3;
        if ((v3 & 0x10000ff) == 0) {
            v5 = a1->f0x108_32;
            v6 = v3 == v5;
            a1->f0x108_32 = v6 ? v3 | 0x1000000 : v5;
            if (v3 != v5) {
                v3 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = (struct s_14019ac60_32 *)local_58;
            v8 = v7->f0x8_32;
            if (v8 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 264)));
            } else {
                v9 = (void *)v7->f0x0_64;
                v10 = 0;
                do {
                    v11 = ((struct s_1408b76c0_1 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v9)) + v10) + 8)));
                    *(ptr_u *)(v2 + v10) = v11;
                    sub_1408b76c0(a1, v11);
                    v10 = v10 + 8;
                } while ((uint64_t)v8 << 3 != v10);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 264)));
                do {
                    sub_14503b300(((struct s_140b0ad20_0 *)(*(uint64_u *)v2)));
                    v2 = v2 + 8;
                    v10 = v10 - 8;
                } while (v10 != 0);
            }
            if (*(uint8_t *)&local_50[15] == 0) {
                a1->f0x134_8 = a1->f0x134_8 | 2;
                break;
            }
            sub_1451e6af0(((struct class_14667ab40 *)(a1)));
            a1->f0x134_8 = a1->f0x134_8 & 0xfd;
            break;
        }
        v12 = a1->f0x108_32;
        v13 = v3 == v12;
        a1->f0x108_32 = v13 ? v3 + 0x10000 : v12;
        if (v3 != v12) {
            v3 = v13 ? v4 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)a1->f0x118_64 >> 7) & 0xffffff;
        v15 = a1->f0x118_64;
        v16 = v14;
        while (v16 != 0) {
            if (v15 < 4294967296) {
                pause();
                v15 = a1->f0x118_64;
            } else {
                v17 = a1->f0x118_64;
                v18 = v15 == v17;
                a1->f0x118_64 = v18 ? v15 + -4294967296 : v17;
                v19 = v18 ? v15 : v17;
                if (v15 == v19) goto L_b17;
                v15 = v19;
            }
            v16 = v16 - 1;
        }
        v20 = a1->f0x118_64;
        do {
            *(uint64_u *)local_50 = v20;
            for (; v20 <= 4294967295; v20 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 280, 1, local_50) != 0) goto L_b17;
            }
            v21 = a1->f0x118_64;
            v22 = v20 == v21;
            a1->f0x118_64 = v22 ? v20 + -4294967296 : v21;
            v20 = v22 ? v20 : v21;
        } while (*(uint64_u *)local_50 != (uint64_t)v20);
    L_b17:
        v3 = v4;
    }
    return;
}
