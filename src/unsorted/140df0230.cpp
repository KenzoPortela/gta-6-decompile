#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140df0230.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140003730.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1400b2080.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1402bf7b0.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/1402c0250.h"
#include "unsorted/1404874f0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1409cfe30.h"
#include "unsorted/140a869e0.h"
#include "unsorted/140bca140.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04b00.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d64990.h"
#include "unsorted/140df16e0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141213b10.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1445e0dd0.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490100.h"
#include "unsorted/145f1bdd0.h"

void *sub_140df0230(void *a1, struct s_140df0230_1 *a2)
{
    void *v1;
    struct class_146728580 *v2;
    struct class_14673bbc0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728580 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728580 *)(v2))->ctor_4(((struct class_14663eae8 *)(a2)), ((struct s_140df03f0_2 *)(&g_146733328)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673bbc0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673bbc0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146733328)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

struct class_146728580 *class_146728580::ctor_4(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    this->ctor_5(a2, a3);
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    this->f0x90_32 = 32;
    return this;
}

struct class_146728580 *class_146728580::ctor_5(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    this->ctor_6(a2, a3);
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    this->f0x90_32 = 31;
    return this;
}

struct class_146728580 *class_146728580::ctor_6(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    this->ctor_7(a2, a3);
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    this->f0x90_32 = 25;
    return this;
}

struct class_146728580 *class_146728580::ctor_7(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    this->ctor_8(a2, a3);
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    this->f0x90_32 = 24;
    return this;
}

struct class_146728580 *class_146728580::ctor_8(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    this->ctor_9(a2, a3);
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    return this;
}

struct class_146728580 *class_146728580::ctor_9(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    ((struct class_1467288e0 *)((struct class_1467288e0 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    return this;
}

struct class_1467288e0 *class_1467288e0::ctor_2(struct class_14663eae8 *a2, struct s_140df03f0_2 *a3)
{
    void *r14;
    struct s_140df03f0_33 *v1;
    struct s_140df03f0_34 *v2;
    uint16_t v3, v5;
    uint64_t v4, v6;

    ((struct class_14663e8c0 *)((struct class_14663e8c0 *)this))->ctor_2(a2, ((struct s_140df0e60_2 *)(sub_140df0fd0(((struct s_1402bc1e0_32 *)(a2)), a3, ((struct s_1402bfcf0_34 *)(a2->f0x1c8_64))))), 1, 0);
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    this->f0xd0_64 = 0;
    v1 = (struct s_140df03f0_33 *)sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(a2->f0x200_64 + 208))));
    if (this->f0xa0_64 != (uint64_t)v1) {
        v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        sub_141213e30(((char *)((void *)this)) + 160);
        this->f0xa0_64 = (uint64_t)v1;
        r14 = ((char *)((void *)this)) + 160;
    }
    this->f0x88_8 = this->f0x88_8 | 0x20;
    if (__builtin_expect(!!(this->f0xa8_64 == 0), 0)) {
        sub_140bd7e30(((struct s_140bd7e30_0 *)(this)));
    }
    v2 = (struct s_140df03f0_34 *)a3->f0x0_64;
    v3 = v2->f0x8_16;
    if (v3 != 0) {
        v4 = ((uint64_t)r14 & 0xffffffffffffff00) | 1;
        for (;;) {
            sub_140df0520(((struct class_14663e8c0 *)(this)), ((struct s_140181530_1 *)(((uint32_t)((uint64_t)(uint8_t)(v4 - 1) * 3) << 3) + a3->f0x18_64)));
            r14 = (void *)(uint64_t)(uint8_t)((uint8_t)v4 + 1);
            if (v3 > (uint16_t)(uint8_t)v4) {
                v4 = (uint64_t)r14;
            } else {
                break;
            }
        }
        v2 = (struct s_140df03f0_34 *)a3->f0x0_64;
    }
    v5 = v2->f0x6_16;
    if (v5 != 0) {
        v6 = ((uint64_t)r14 & 0xffffffffffffff00) | 1;
        for (;;) {
            sub_140df0c30(((struct class_146728ed0 *)(this)), a3, ((struct s_140bca790_2 *)(((uint32_t)((uint64_t)(uint8_t)(v6 - 1) * 3) << 4) + a3->f0x10_64)));
            if (v5 > (uint16_t)(uint8_t)v6) {
                v6 = (uint8_t)((uint8_t)v6 + 1);
            } else {
                break;
            }
        }
    }
    return this;
}

void sub_140df0520(struct class_14663e8c0 *a1, struct s_140df0520_1 *a2)
{
    struct s_140df0520_32 *v1;
    uint32_t v2, v8, v12, v13, v16, v17;
    void *v3, *v7, *v9, *v15;
    struct s_140df0520_33 *v4;
    struct s_140df0520_34 *v5;
    struct s_140df0520_35 *v6, *v10;
    struct s_140df0520_36 *v11;
    uint64_t v14;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_140df0520_32 *)a1->f0x98_64;
    v2 = a2->f0x10_32;
    v3 = (void *)a2->f0x8_64;
    v4 = (struct s_140df0520_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(v3 != NULL && *(uint8_t *)v3 != 0), 0)) {
        if (__builtin_expect(!!((void *)v3 != "http://adobe.com/AS3/2006/builtin"), 1)) {
            if ((uint32_t)strcmp(v3, ((void *)("http://adobe.com/AS3/2006/builtin"))) != 0) {
                sub_140df0bc0(v1, &local_70, (uint32_t)((int32_t)(v2 << 12) >> 28), v3);
                v5 = (struct s_140df0520_34 *)local_70;
                goto L_b5;
            }
        }
        v5 = (struct s_140df0520_34 *)v1->f0x1e0_64;
    } else {
        if (__builtin_expect(!!((v2 & 0xf0000) != 0), 0)) {
            v6 = (struct s_140df0520_35 *)v4->f0x218_64;
            v7 = ((char *)((void *)v6)) + 72;
            local_80 = (uint64_t)v7;
            v6->f0x60_32 = v6->f0x60_32 + 1;
            sub_140d3d8d0(v1, &local_70, (uint32_t)((int32_t)(a2->f0x10_32 << 12) >> 28), &local_80);
            v5 = (struct s_140df0520_34 *)local_70;
            v8 = v6->f0x60_32;
            v6->f0x60_32 = v8 - 1;
            if (v8 != 1) goto L_b5;
            sub_140d0a190(((struct s_1402bd670_32 *)(v7)), __noarg);
            goto L_b5;
        }
        v5 = (struct s_140df0520_34 *)v1->f0x1d8_64;
    }
    if (v5 != NULL) {
        v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
    }
L_b5:
    v9 = (void *)a2->f0x0_64;
    v10 = (struct s_140df0520_35 *)v4->f0x218_64;
    v11 = (struct s_140df0520_36 *)sub_140d3da50(v10, v9, strlen(v9), 0);
    local_80 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 2;
    local_78 = (uint64_t)v11;
    sub_140df0740(((struct s_140df0740_0 *)(&local_70)), v5, 0, (uint32_t)((v2 >> 25) & 1) + 20, ((uint64_t)(&local_78)));
    sub_1409d0530(((struct s_1409cfe30_32 *)(((char *)((void *)a1)) + 40)), ((uint64_t)(&local_88)), &local_80, ((struct s_1409d0530_3 *)(&local_70)));
    sub_1409d08c0(((struct s_1409d08c0_0 *)(&local_70)));
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (__builtin_expect(!!(v12 == 1), 0)) {
        sub_140d0a190(v11, __noarg);
    }
    v13 = a2->f0x10_32;
    v14 = a1->f0x38_64 + ((local_88 - a1->f0x28_64) << 6);
    v15 = (void *)(v14 + 16);
    v16 = (*(uint32_u *)v15 & 0xfffff83f) | ((v13 >> 14) & 0x7c0);
    *(uint32_u *)v15 = v16;
    *(uint32_u *)(v14 + 20) = (uint16_t)v13;
    sub_1409d0910(((struct s_1409cfe30_32 *)(((char *)((void *)a1)) + 40)), v16, (uint16_t)v13);
    v17 = v11->f0x18_32;
    v11->f0x18_32 = v17 - 1;
    if (__builtin_expect(!!(v17 == 1), 0)) {
        sub_140d0a190(v11, __noarg);
    }
    return;
}

struct s_140df0740_0 *sub_140df0740(struct s_140df0740_0 *a1, void *a2, struct s_140df0740_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_140df0740_32 *v2;

    v1 = (void *)a5;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)a3;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    v2 = ((struct s_140003730_35 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v2->f0x18_32 = v2->f0x18_32 + 1;
    }
    a1->f0x28_64 = (uint64_t)v2;
    sub_140df07b0(a1, a4);
    return a1;
}

void sub_140df07b0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = (a2 & 0x15) | (*(uint32_u *)a1 & 0xffffffc0);
    return;
}

struct class_14673bbc0 *class_14673bbc0::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_146738390 *)((struct class_146738390 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14673bbc0_vtbl *)((void *)&g_14673bbc0));
    this->f0x90_32 = 32;
    return this;
}

struct class_146738390 *class_146738390::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_146739ba0 *)((struct class_146739ba0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146738390_vtbl *)((void *)&g_146738390));
    this->f0x90_32 = 31;
    return this;
}

struct class_146739ba0 *class_146739ba0::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_146737e30 *)((struct class_146737e30 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146739ba0_vtbl *)((void *)&g_146739ba0));
    this->f0x90_32 = 25;
    return this;
}

struct class_146737e30 *class_146737e30::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_14673dbe0 *)((struct class_14673dbe0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146737e30_vtbl *)((void *)&g_146737e30));
    this->f0x90_32 = 24;
    return this;
}

struct class_14673dbe0 *class_14673dbe0::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14673dbe0_vtbl *)((void *)&g_14673dbe0));
    return this;
}

struct class_1467282b0 *class_1467282b0::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_14663e220 *)((struct class_14663e220 *)this))->ctor_3(a2, a3);
    this->vt = ((struct class_1467282b0_vtbl *)((void *)&g_1467282b0));
    return this;
}

struct class_14663e220 *class_14663e220::ctor_3(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    struct class_14663e220 *self = this;
    uint32_t v1, v13, v14;
    struct s_140df0e60_2 *v2, *v5;
    struct s_140df08c0_32 *v3;
    uint16_t v4, v6;
    uint64_t v7, v10, v11;
    void *v8;
    struct s_140d3e240_2 *v9;
    struct s_140df08c0_33 *v12;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = *(uint32_u *)a3->f0x0_64;
    v2 = (struct s_140df0e60_2 *)sub_140df0b50(((struct s_1402bc1e0_32 *)(a2)), a3, ((struct s_1402bfcf0_34 *)(a2->f0x1c8_64)));
    sub_140df0bc0(((struct s_1402bc1e0_32 *)(a2)), &local_48, 0, ((void *)(*(uint64_u *)(a3->f0x0_64 + 24))));
    ((struct class_14663e1a0 *)((struct class_14663e1a0 *)self))->ctor_2(local_48, a2, v2, (uint8_t)((v1 & 2) >> 1), (uint8_t)((v1 & 8) >> 3));
    self->vt = ((struct class_14663e220_vtbl *)((void *)&g_14663e220));
    self->f0xd8_64 = (uint64_t)a3;
    *(uint128_u *)&self->f0xe0_64 = 0;
    self->f0xf0_64 = 0;
    v3 = (struct s_140df08c0_32 *)a3->f0x0_64;
    self->f0x80_32 = v3->f0x4_16;
    v4 = v3->f0xc_16;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (struct s_140df0e60_2 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        for (;;) {
            sub_140df0520(((struct class_14663e8c0 *)(self)), ((struct s_140181530_1 *)(((uint32_t)((uint64_t)(uint8_t)((uint64_t)v5 - 1) * 3) << 3) + a3->f0x28_64)));
            v2 = (struct s_140df0e60_2 *)(uint64_t)(uint8_t)((uint8_t)(uint64_t)v5 + 1);
            if (v4 > (uint16_t)(uint8_t)(uint64_t)v5) {
                v5 = v2;
            } else {
                break;
            }
        }
        v3 = (struct s_140df08c0_32 *)a3->f0x0_64;
    }
    v6 = v3->f0xa_16;
    if (v6 != 0) {
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        for (;;) {
            sub_140df0c30(((struct class_146728ed0 *)(self)), a3, ((struct s_140bca790_2 *)(((uint32_t)((uint64_t)(uint8_t)(v7 - 1) * 3) << 4) + a3->f0x20_64)));
            if (v6 > (uint16_t)(uint8_t)v7) {
                v7 = (uint8_t)((uint8_t)v7 + 1);
            } else {
                break;
            }
        }
        v3 = (struct s_140df08c0_32 *)a3->f0x0_64;
    }
    if ((v3->f0x0_8 & 0x10) != 0) {
        self->f0x88_8 = self->f0x88_8 | 4;
    }
    v8 = (void *)v3->f0x28_64;
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return self;
    }
    v9 = ((struct s_14005c700_37 *)(*(ptr_u *)v8));
    if (v9 == NULL) {
        return self;
    }
    v10 = 0;
    for (;;) {
        sub_140d3e240(((struct s_140a869e0_0 *)(&local_78)), ((struct s_1402bc1e0_32 *)(self->f0x98_64)), v9);
        sub_140df16e0(((struct s_1401ca7b0_38 *)(((char *)((void *)self)) + 224)), ((uint64_t)(((char *)((void *)self)) + 224)), self->f0xe8_64 + 1);
        v11 = self->f0xe0_64 + self->f0xe8_64 * 48;
        *(uint32_u *)(v11 - 48) = local_78;
        v12 = (struct s_140df08c0_33 *)local_70;
        *(ptr_u *)(v11 - 40) = v12;
        if (v12 != NULL) {
            v12->f0x8_32 = (v12->f0x8_32 + 1) & 0x8fffffff;
        }
        *(uint32_u *)(v11 - 32) = *(uint32_u *)local_68;
        *(uint64_u *)(v11 - 24) = *(uint64_u *)&local_68[8];
        *(uint128_u *)(v11 - 16) = *(uint128_u *)&local_68[16];
        v13 = *(uint32_u *)local_68;
        if ((v13 & 0x1e) >= 10) {
            if (__builtin_expect(!!((v13 >> 9) & 1), 0)) {
                sub_140d069b0(((void *)(*(uint64_u *)&local_68[8])));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_68)));
            }
        }
        v14 = *(uint32_u *)local_68;
        if ((v14 & 0x1e) < 10) goto continue_b21;
        if (__builtin_expect(!!((v14 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    continue_b21:
        sub_140a86af0(&local_70);
        v9 = ((struct s_14005c700_37 *)(*(ptr_u *)(v3->f0x28_64 + (v10 << 3) + 8)));
        if (v9 != NULL) {
            v10 = v10 + 1;
        } else {
            break;
        }
    }
    if (v10 != -1) {
        self->vt->vf15(self, 0, self);
    }
    return self;
}

void *sub_140df0b50(struct s_140df0fd0_0 *a1, void *a2, struct s_140d3e790_0 *a3)
{
    struct s_140df0b50_32 *v1;
    void *v2;

    v1 = (struct s_140df0b50_32 *)sub_140df0fd0(a1, a2, a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0xd0_64;
    } else {
        v2 = NULL;
    }
    return v2;
}

struct class_14663e1a0 *class_14663e1a0::ctor_2(uint64_t a2, struct class_14663eae8 *a3, struct s_140df0e60_2 *a4, uint8_t a5, uint8_t a6)
{
    ((struct class_14663e8c0 *)((struct class_14663e8c0 *)this))->ctor_2(a3, a4, a5, a6);
    this->vt = ((struct class_14663e1a0_vtbl *)((void *)&g_14663e1a0));
    this->f0xd0_64 = a2;
    return this;
}

void sub_140df0bc0(struct s_140df0bc0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_140df0bc0_33 *v1;
    uint32_t v2;
    uint64_t local_28;

    v1 = (struct s_140df0bc0_33 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))), ((void *)(a4 != NULL ? (uint64_t)a4 : (uint64_t)&g_14678d1bb)));
    local_28 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_140d3d8d0(a1, a2, a3, &local_28);
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}

void sub_140df0c30(struct s_140df0c30_0 *a1, void *a2, struct s_140df0c30_2 *a3)
{
    void *v1, *v5, *v7, *v9;
    struct s_140d3da50_0 *v2;
    struct s_140df0c30_34 *v3;
    struct s_140df0c30_32 *v4;
    struct s_140df0c30_36 *v6;
    uint8_t v8, v12;
    struct s_140df0c30_35 *v10;
    uint32_t v11, v13, v14, v16, v17;
    struct s_140df0c30_37 *v15;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[24];
    uint8_t local_68[16];

    v1 = (void *)a3->f0x10_64;
    v2 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + 536)));
    v3 = (struct s_140df0c30_34 *)sub_140d3da50(v2, v1, strlen(v1), 0);
    local_98 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = (struct s_140df0c30_32 *)a1->f0x98_64;
    v5 = (void *)a3->f0x18_64;
    if (v5 == NULL || *(uint8_t *)v5 == 0) {
        v6 = ((struct s_14005c700_37 *)(*(ptr_u *)a2));
        v7 = (void *)v6->f0x10_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint8_t *)v7 != 0;
        }
        v9 = (void *)v6->f0x18_64;
        if (v9 != NULL && (v8 | (*(uint8_t *)v9 == 0)) == 0) {
            sub_140df0bc0(v4, local_68, a3->f0x20_32 & 0xf, v9);
            v10 = ((struct s_14059c4b0_33 *)(*(ptr_u *)local_68));
            goto L_b16;
        }
        v10 = (struct s_140df0c30_35 *)v4->f0x1d8_64;
    } else {
        if ((void *)v5 != "http://adobe.com/AS3/2006/builtin") {
            if ((uint32_t)strcmp(v5, ((void *)("http://adobe.com/AS3/2006/builtin"))) != 0) {
                sub_140df0bc0(v4, local_68, a3->f0x20_32 & 0xf, v5);
                v10 = ((struct s_14059c4b0_33 *)(*(ptr_u *)local_68));
                goto L_b16;
            }
        }
        v10 = (struct s_140df0c30_35 *)v4->f0x1e0_64;
    }
    if (v10 != NULL) {
        v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
    }
L_b16:
    v11 = (a3->f0x20_32 >> 4) & 3;
    *(uint32_u *)local_88 = 5;
    *(uint64_u *)&local_88[8] = 0;
    *(ptr_u *)&local_88[16] = a3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    local_90 = (uint64_t)v3;
    sub_140df0740(((struct s_140df0740_0 *)(local_68)), v10, 0, 4, ((uint64_t)(&local_90)));
    sub_1409cfe30(a1, &local_99, &local_98, ((struct s_1409cfe30_3 *)(local_68)), ((uint64_t)(local_88)), v11 != 2 ? (uint32_t)(v11 == 1) + 11 : 13);
    v12 = local_99;
    sub_1409d08c0(((struct s_1409d08c0_0 *)(local_68)));
    v13 = v3->f0x18_32;
    v3->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    v14 = *(uint32_u *)local_88;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    if (v12 == 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_68)), 1053, ((struct class_146634c98 *)(*(uint64_u *)(v4->f0x10_64 + 536))));
        sub_1445e36d0(v4, local_68);
        v15 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_68[8]));
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_140d0a190(v15, __noarg);
        }
    }
    v17 = v3->f0x18_32;
    v3->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    return;
}

struct class_14663e8c0 *class_14663e8c0::ctor_2(struct class_14663eae8 *a2, struct s_140df0e60_2 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = a5;
    v2 = a2->f0x30_64;
    this->f0x8_32 = 1;
    this->f0x20_64 = v2;
    sub_140df0f60(((struct s_1409cfe30_32 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_14663e8c0_vtbl *)((void *)&g_14663e8c0));
    this->f0x88_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0;
    if (a3 != NULL) {
        v3 = a3->f0x90_32;
        a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
        v4 = (uint32_t)a3->f0x88_64 & 1;
    } else {
        v3 = 0;
        v4 = 0;
    }
    this->f0x90_32 = v3;
    this->f0x98_64 = (uint64_t)a2;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = (uint64_t)a3;
    this->f0xb0_64 = 0;
    this->f0xb8_8 = 1;
    this->f0xc0_64 = 0xffffffffffffffe0;
    this->f0xc8_64 = 0;
    this->f0x88_64 = (((uint32_t)v1 << 6) + ((uint64_t)a4 << 1)) | v4;
    this->f0xb_8 = this->f0xb_8 | 8;
    sub_140df0f80(((struct s_140df0f80_0 *)(this)));
    return this;
}

struct s_140df0f60_0 *sub_140df0f60(struct s_140df0f60_0 *a1)
{
    a1->f0x40_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

void sub_140df0f80(struct s_140df0f80_0 *a1)
{
    struct s_140df0f80_32 *v1, *v2;

    v1 = (struct s_140df0f80_32 *)a1->f0xa8_64;
    if (v1 != NULL) {
        sub_140df1090(((struct s_140df1090_0 *)(((char *)((void *)a1)) + 40)), ((struct s_140df1090_1 *)(((char *)((void *)v1)) + 40)));
        v2 = (struct s_140df0f80_32 *)a1->f0xa8_64;
        a1->f0x70_64 = a1->f0x40_64 + a1->f0x28_64;
        a1->f0x78_64 = v2->f0x78_64;
    }
    return;
}

void *sub_140df0fd0(struct s_140df0fd0_0 *a1, void *a2, struct s_140d3e790_0 *a3)
{
    struct s_140df0fd0_33 *v1;
    struct s_140d3e660_2 *v2;
    struct s_140d3da50_0 *v3;
    void *v4, *v6;
    struct s_140df0fd0_35 *v5;
    uint32_t v7;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = ((struct s_14005c700_37 *)(*(ptr_u *)(*(uint64_u *)a2 + 32)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140df0bc0(a1, &local_30, 0, ((void *)(v1->f0x18_64)));
        v2 = (struct s_140d3e660_2 *)local_30;
        local_40 = (uint64_t)v2;
        v3 = ((struct class_146634c98 *)(*(ptr_u *)(a1->f0x10_64 + 536)));
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a2 + 32) + 16);
        v5 = (struct s_140df0fd0_35 *)sub_140d3da50(v3, v4, strlen(v4), 0);
        local_38 = (uint64_t)v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v6 = (void *)sub_140d3e660(a1, &local_38, v2, a3);
        v7 = v5->f0x18_32;
        v5->f0x18_32 = v7 - 1;
        if (__builtin_expect(!!(v7 == 1), 0)) {
            sub_140d0a190(v5, __noarg);
        }
        sub_140d3d810(&local_40);
    } else {
        v6 = NULL;
    }
    return v6;
}

void sub_140df1090(struct s_140df1090_0 *a1, struct s_140df1090_1 *a2)
{
    struct s_140df1090_32 *v1;
    uint64_t v2, v3, v5, v6, v11, v12, v14, v15, v16, v19, v20;
    struct s_140df1090_1 *v4;
    struct s_140df1090_35 *v7;
    uint32_t v8;
    void *v9, *v13, *v17, *v18;
    struct s_140df1090_33 *v10;

    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x0_64 = a2->f0x18_64 + a2->f0x0_64;
    v1 = (struct s_140df1090_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x8_64;
        v3 = 16;
        v4 = a2;
        v5 = 0;
        do {
            v6 = a1->f0x40_64 + v3;
            if (*(uint64_u *)v6 == -2) goto continue_b26;
            v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v6 + 8)));
            if (v7 != NULL) {
                v8 = v7->f0x18_32;
                v7->f0x18_32 = v8 - 1;
                if (v8 == 1) {
                    sub_140d0a190(v7, ((uint64_t)(v4)));
                    v4 = (struct s_140df1090_1 *)__clobbered_rdx;
                }
            }
            *(uint64_u *)v6 = 0xfffffffffffffffe;
        continue_b26:
            v5 = v5 + 1;
            v3 = v3 + 24;
        } while (v5 <= v2);
        v9 = *(ptr_u *)&g_14abcc310;
        VCALL(v9, 12)(v9, a1->f0x40_64);
        a1->f0x40_64 = 0;
    }
    v10 = (struct s_140df1090_33 *)a2->f0x40_64;
    if (v10 != NULL) {
        v11 = v10->f0x0_64;
        if (v11 != 0) {
            v12 = v11 * 5;
            if (v12 >= 4) {
                sub_140df1390(((char *)((void *)a1)) + 64, ((char *)((void *)a1)) + 64, ((void *)(v12 >> 2)));
                v10 = (struct s_140df1090_33 *)a2->f0x40_64;
                if (v10 == NULL) goto L_b15;
            }
            v13 = ((char *)((void *)v10)) + 16;
            v14 = 0;
            do {
                if (*(uint64_u *)v13 != -2) break;
                v14 = v14 + 1;
                v13 = ((char *)(v13)) + 24;
            } while (v14 <= v10->f0x8_64);
            v15 = v10->f0x8_64;
            while ((int64_t)v14 <= (int64_t)v15) {
                v16 = v14 * 24;
                v17 = ((char *)((void *)v10)) + v16 + 24;
                sub_140df1210(((char *)((void *)a1)) + 64, ((char *)((void *)a1)) + 64, ((struct s_140df1210_2 *)(v17)), *(uint32_u *)(*(uint64_u *)v17 + 28));
                v10 = (struct s_140df1090_33 *)a2->f0x40_64;
                v15 = v10->f0x8_64;
                if ((int64_t)v14 > (int64_t)v15) goto continue_b14;
                v14 = v14 + 1;
                v18 = ((char *)((void *)v10)) + v16 + 40;
                while (v14 <= v15) {
                    if (*(uint64_u *)v18 != -2) break;
                    v14 = v14 + 1;
                    v18 = ((char *)(v18)) + 24;
                }
            continue_b14:
                if (v10 == NULL) break;
            }
        }
    }
L_b15:
    sub_1409d0bd0(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 40)), ((uint64_t)(((char *)((void *)a1)) + 40)), a2->f0x30_64);
    if (__builtin_expect(!!(a1->f0x30_64 != 0), 0)) {
        v19 = 0;
        for (;;) {
            v20 = v19 << 2;
            *(uint32_u *)(a1->f0x28_64 + v20) = *(uint32_u *)(a2->f0x28_64 + v20);
            v19 = v19 + 1;
            if (v19 >= a1->f0x30_64) break;
        }
    }
    return;
}

void sub_140df1210(void *a1, void *a2, struct s_140df1210_2 *a3, uint64_t a4)
{
    struct s_140df1210_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v15;
    void *v7, *v8, *v10, *v12, *v13, *v16;
    struct s_140df1210_34 *v14;
    struct s_140df1210_33 *v17, *v20;
    struct s_140df1210_35 *v18;
    uint32_t v19;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v2 = 8;
        sub_140df1390(a1, a2, ((void *)(v2)));
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_140df1390(a1, a2, ((void *)(v5)));
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = ((char *)((void *)v1)) + v6 * 24;
    v8 = ((char *)(v7)) + 16;
    v9 = *(uint64_u *)v8;
    if (__builtin_expect(!!(v9 != -2), 0)) {
        v10 = ((char *)((void *)v1)) + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = ((char *)(v10)) + v11 * 24;
        } while (*(uint64_u *)v12 != -2);
        v13 = ((char *)(v7)) + 24;
        v14 = ((struct s_140567160_44 *)(*(ptr_u *)v13));
        v15 = (uint32_t)v3 & v14->f0x1c_32;
        if (v15 != v6) {
            do {
                v16 = ((char *)(v10)) + v15 * 24;
                v15 = *(uint64_u *)v16;
            } while (v15 != v6);
            *(uint64_u *)v12 = v9;
            if (v14 != NULL) {
                v14->f0x18_32 = v14->f0x18_32 + 1;
            }
            *(ptr_u *)(((char *)(v12)) + 8) = v14;
            *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)(((char *)(v7)) + 32);
            *(uint64_u *)v16 = v11;
            v17 = (struct s_140df1210_33 *)a3->f0x0_64;
            if (v17 != NULL) {
                v17->f0x18_32 = v17->f0x18_32 + 1;
            }
            v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)v13));
            if (v18 == NULL) {
                v11 = 0xffffffffffffffff;
                goto L_b14;
            }
            v19 = v18->f0x18_32;
            v18->f0x18_32 = v19 - 1;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            v14->f0x18_32 = v14->f0x18_32 + 1;
            *(ptr_u *)(((char *)(v12)) + 8) = v14;
            *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)(((char *)(v7)) + 32);
            v17 = (struct s_140df1210_33 *)a3->f0x0_64;
            if (v17 != NULL) {
                v17->f0x18_32 = v17->f0x18_32 + 1;
            }
            v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)v13));
            if (v18 == NULL) goto L_b14;
            v19 = v18->f0x18_32;
            v18->f0x18_32 = v19 - 1;
        }
        if (v19 == 1) {
            sub_140d0a190(v18, ((uint64_t)(v12)));
            v17 = (struct s_140df1210_33 *)a3->f0x0_64;
        }
    L_b14:
        *(ptr_u *)v13 = v17;
        *(uint32_u *)(((char *)(v7)) + 32) = a3->f0x8_32;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        v20 = (struct s_140df1210_33 *)a3->f0x0_64;
        if (v20 != NULL) {
            v20->f0x18_32 = v20->f0x18_32 + 1;
        }
        *(ptr_u *)(((char *)(v7)) + 24) = v20;
        *(uint32_u *)(((char *)(v7)) + 32) = a3->f0x8_32;
    }
    return;
}

void sub_140df1390(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v18, v25, v26, v27;
    uint8_t v3;
    void *v10, *v16, *v28, *v29, *v32;
    struct s_140df1390_32 *v11, *v24;
    uint128_t v13, v15, v17, v19, v22;
    v256_t v14, v20, v21, v23;
    struct s_140df1390_34 *v30;
    uint32_t v31;
    uint64_t local_78;
    uint32_t local_6c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_145f1bdd0(a1); return;
    }
    if (__builtin_expect(!!((uint64_t)a3 < 8), 1)) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if (__builtin_expect(!!((uint64_t)a3 > 0x100000000), 1)) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = *(ptr_u *)&g_14abcc310;
    local_6c = 334;
    v11 = (struct s_140df1390_32 *)VCALL(v10, 14)(v10, a2, v1 * 24 + 16, &local_6c);
    v12 = v1 - 1;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    local_78 = (uint64_t)v11;
    v11->f0x0_64 = 0;
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = u128(0x1, 0x0);
    v16 = ((char *)((void *)v11)) + 16;
    v17 = u128(0x3, 0x2);
    v18 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v19 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v19 & 1) != 0) {
            *(uint64_u *)v16 = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) + 24) = 0xfffffffffffffffe;
        }
        v20 = concat256_128(v17, v15);
        v21 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v22 = extract64_256(v21, 128);
        if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) + 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) + 72) = 0xfffffffffffffffe;
        }
        v23 = v_add64x4(v20, v256(0x4, 0x4, 0x4, 0x4));
        v15 = trunc128_256(v23);
        v16 = ((char *)(v16)) + 96;
        v17 = extract128_256(v23, 128);
        v18 = v18 - 4;
    } while (v18 != 0);
    v24 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v24 == NULL) {
        *(ptr_u *)a1 = v11;
        return;
    }
    v25 = v24->f0x8_64;
    v26 = 24;
    v27 = 0;
    do {
        v28 = (void *)(*(uint64_u *)a1 + v26);
        v29 = ((char *)(v28)) - 8;
        if (*(uint64_u *)v29 == -2) goto continue_b24;
        sub_140df1210(&local_78, a2, ((struct s_140df1210_2 *)(v28)), *(uint32_u *)(*(uint64_u *)v28 + 28));
        v30 = ((struct s_1402bd670_32 *)(*(ptr_u *)v28));
        if (v30 != NULL) {
            v31 = v30->f0x18_32;
            v30->f0x18_32 = v31 - 1;
            if (v31 == 1) {
                sub_140d0a190(v30, __noarg);
            }
        }
        *(uint64_u *)v29 = 0xfffffffffffffffe;
    continue_b24:
        v27 = v27 + 1;
        v26 = v26 + 24;
    } while (v27 <= v25);
    v32 = *(ptr_u *)&g_14abcc310;
    VCALL(v32, 12)(v32, *(uint64_u *)a1);
    v11 = (struct s_140df1390_32 *)local_78;
    *(ptr_u *)a1 = v11;
    return;
}
