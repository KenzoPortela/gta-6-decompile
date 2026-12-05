#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140283e20.h"
#include "unsorted/140003730.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014250.h"
#include "unsorted/140014c50.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040870.h"
#include "unsorted/140055dd0.h"
#include "unsorted/14006fc20.h"
#include "unsorted/140093420.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180f00.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/14025e860.h"
#include "unsorted/14025e870.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/14053c1d0.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140773210.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140b168f0.h"
#include "unsorted/140d07710.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141283170.h"
#include "unsorted/1420feb60.h"
#include "unsorted/1445636a0.h"
#include "unsorted/144586f20.h"
#include "unsorted/144586f60.h"
#include "unsorted/144587080.h"
#include "unsorted/1445871b0.h"
#include "unsorted/1445872f0.h"
#include "unsorted/144587420.h"
#include "unsorted/14458a980.h"
#include "unsorted/14458a990.h"
#include "unsorted/1445c4280.h"
#include "unsorted/1445d2590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d710.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/14503d800.h"
#include "unsorted/14507ac40.h"
#include "unsorted/14507ac70.h"
#include "unsorted/145159860.h"
#include "unsorted/145159970.h"
#include "unsorted/14515ba00.h"
#include "unsorted/14515ba70.h"
#include "unsorted/14515bd60.h"
#include "unsorted/14515bfa0.h"
#include "unsorted/145182060.h"
#include "unsorted/14518ae00.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1456ad400.h"
#include "unsorted/1456ad430.h"
#include "unsorted/1456ad630.h"
#include "unsorted/1458c9570.h"
#include "unsorted/145f19ee0.h"

void *class_14663cdd0::vf1(void *a2, struct s_1400095a0_32 *a3)
{
    struct s_140284930_0 *v1;

    v1 = (struct s_140284930_0 *)this->f0xc8_64;
    sub_140284930(v1, a2, a3, ((struct s_140284930_3 *)(this->vt->vf68(this))));
    return a2;
}

uint64_t class_146635500::vf68()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 68)(v1);
}

uint64_t class_146636050::vf68()
{
    return this->f0xb0_64;
}

struct s_140283e90_0 *sub_140283e90(struct s_140283e90_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)&a1->f0x8_64;
    a1->f0x10_64 = (uint64_t)&a1->f0x8_64;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_64 = (uint64_t)&a1->f0x28_64;
    a1->f0x30_64 = (uint64_t)&a1->f0x28_64;
    a1->f0x38_64 = (uint64_t)&a1->f0x38_64;
    a1->f0x40_64 = (uint64_t)&a1->f0x38_64;
    a1->f0x48_64 = a4;
    a1->f0x50_8 = 0;
    a1->f0x58_64 = a3;
    a1->f0x60_64 = 8192;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    a1->f0x78_64 = 0;
    return a1;
}

void sub_140283ef0(struct s_140283ef0_0 *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_140283ef0_32 *v3;

    v1 = a1->f0x128_64;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = (void *)a1->f0x120_64;
        v3 = ((struct s_140055dd0_32 *)(*(ptr_u *)v2));
        if (v1 != 1) {
            memmove(v2, ((char *)(v2)) + 8, (v1 << 3) - 8);
            v4 = a1->f0x128_64 - 1;
        } else {
            v4 = 0;
        }
        a1->f0x128_64 = v4;
        v5 = v3->f0x48_64;
        sub_14515a860(a1, ((struct s_14515a860_1 *)(v3)));
        a1->f0x140_64 = v5;
        v1 = a1->f0x128_64;
    } while (v1 != 0);
    return;
}

struct s_140283f70_1 *sub_140283f70(void *a1, struct s_140283f70_1 *a2)
{
    struct s_140283f70_32 *v1;
    struct s_140283f70_33 *v2;
    uint64_t v3;

    v1 = (struct s_140283f70_32 *)a2->f0x8_64;
    if (__builtin_expect(!!((void *)v1 == a2), 1)) {
        return a2;
    }
    for (;;) {
        if (v1 != NULL) {
            v2 = (struct s_140283f70_33 *)v1->f0x0_64;
            if (v2 != NULL) {
                v3 = v1->f0x8_64;
                if (v3 != 0) {
                    v2->f0x8_64 = v3;
                    *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
                    *(uint128_u *)v1 = 0;
                }
            }
        }
        sub_1402845f0(((struct s_1402845f0_0 *)(((char *)(a1)) + 64)), v1);
        v1 = (struct s_140283f70_32 *)a2->f0x8_64;
        if ((void *)v1 == a2) break;
    }
    return a2;
}

void sub_140283ff0(struct s_140284000_0 *a1, struct s_140284000_1 *a2, uint64_t a3)
{
    sub_140284000(a1, a2, a3); return;
}

void sub_140284000(struct s_140284000_0 *a1, struct s_140284000_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v7, *v12, *v13, *v15;
    struct s_140284000_32 *v2, *v4, *v5, *v6, *v8, *v9;
    uint32_t v10;
    uint64_t v11, v14;

    v1 = *(ptr_u *)&g_149e306e8;
    v2 = (struct s_140284000_32 *)a2->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((char *)((void *)a2)) + 16;
    } else {
        v2 = (struct s_140284000_32 *)a2->f0x8_64;
        if (v2 == NULL) goto L_b3;
        v3 = ((char *)((void *)a2)) + 8;
    }
    for (;;) {
        v4 = (struct s_140284000_32 *)v2->f0x10_64;
        if (v4 != NULL) {
            v3 = ((char *)((void *)v2)) + 16;
            v2 = v4;
            continue;
        }
        v5 = (struct s_140284000_32 *)v2->f0x8_64;
        if (v5 == NULL) break;
        v3 = ((char *)((void *)v2)) + 8;
        v2 = v5;
    }
    *(uint64_u *)v3 = 0;
L_b3:
    v6 = (struct s_140284000_32 *)a2->f0x0_64;
    if (v6 != NULL) {
        if (__builtin_expect(!!(*(uint64_u *)&g_149e30730 == (uint64_t)a2), 0)) {
            v7 = ((char *)(v1)) + 64;
        } else {
            v7 = ((char *)((void *)v6)) + ((uint64_t)(v6->f0x8_64 != (uint64_t)a2) << 3) + 8;
        }
        *(ptr_u *)v7 = v2;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v2->f0x0_64 = (uint64_t)v6;
            v8 = (struct s_140284000_32 *)a2->f0x8_64;
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v2->f0x8_64 = (uint64_t)v8;
                v8->f0x0_64 = (uint64_t)v2;
            }
            v9 = (struct s_140284000_32 *)a2->f0x10_64;
            if (v9 != NULL) {
                v2->f0x10_64 = (uint64_t)v9;
                v9->f0x0_64 = (uint64_t)v2;
            }
        }
    }
    a2->f0x10_64 = 0;
    *(uint128_u *)a2 = 0;
    v10 = (uint32_t)a2->f0x18_64 & 3;
    if (v10 != 3) {
        v11 = shl64(4, (uint8_t)v10);
    } else {
        v11 = a2->f0x20_64;
    }
    a1->f0x250_64 = a1->f0x250_64 - 1;
    v12 = ((char *)((void *)a2)) - a3;
    v13 = ((char *)((void *)a1)) + 560;
    v14 = (uint64_t)v12 + ((uint64_t)(v11 > 16) << 3) + 32;
    *(uint128_u *)v13 = v_sub64x2(*(uint128_u *)v13, v_shuffle64x2((uint128_t)v14, (uint128_t)(uint64_t)v12, 0, 2));
    v15 = (void *)a1->f0x0_64;
    VCALL(v15, 4)(v15, a3, v14, v11); return;
}

void class_146568d30::vf4(void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140093420(this->sub_14059ca70(), ((uint64_t)(a2))); return;
}

void *class_14663fb60__vf1(struct class_14663fb60 *self, struct s_140284170_1 *a2)
{
    struct class_14663fb60 *v1, *v5, *v6;
    uint32_t v2;
    void *v3;
    uint64_t v4, v9;
    v256_t v7;
    struct s_140284170_32 *v8;
    uint32_t local_1c;

    v1 = (struct class_14663fb60 *)a2->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a2->f0x10_32;
        if (__builtin_expect(!!(v2 > 126), 0)) {
            v3 = *(ptr_u *)&g_14abcc310;
            v4 = a2->f0x20_64;
            local_1c = 2;
            v1 = (struct class_14663fb60 *)VCALL(v3, 14)(v3, v4, 0x6f28, &local_1c);
            v1->f0x6f20_64 = 0;
            v5 = (struct class_14663fb60 *)a2->f0x8_64;
            *(ptr_u *)(v5 == NULL ? (uint64_t)a2 : (uint64_t)&v5->f0x6f20_64) = v1;
            a2->f0x8_64 = (uint64_t)v1;
            a2->f0x10_32 = 1;
        } else {
            v6 = (struct class_14663fb60 *)a2->f0x8_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                return NULL;
            }
            a2->f0x10_32 = v2 + 1;
            v1 = ((struct class_14663fb60 *)(((char *)((void *)v6)) + (uint64_t)v2 * 224));
        }
    } else {
        a2->f0x18_64 = (uint64_t)v1->vt;
    }
    v1->f0x8_32 = self->f0x8_32;
    v1->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fbb0));
    v7 = *(v256_u *)(((char *)((void *)self)) + 32);
    *(v256_u *)(((char *)((void *)v1)) + 16) = *(v256_u *)(((char *)((void *)self)) + 16);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v7;
    sub_14507ac70(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), ((struct s_14030c430_0 *)(((char *)((void *)self)) + 64)));
    *(v256_u *)(((char *)((void *)v1)) + 80) = *(v256_u *)(((char *)((void *)self)) + 80);
    *(uint128_t *)(((char *)((void *)v1)) + 112) = *(uint128_t *)(((char *)((void *)self)) + 112);
    *(uint128_t *)(((char *)((void *)v1)) + 128) = *(uint128_t *)(((char *)((void *)self)) + 128);
    v1->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fb60));
    v8 = (struct s_140284170_32 *)self->f0x90_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        VCALL(&v8->f0x10_64, 1)(((char *)((void *)v8)) + 16);
        v9 = self->f0x90_64;
    }
    v1->f0x90_64 = v9;
    v1->f0x98_32 = self->f0x98_32;
    return (void *)v1;
}

void class_146634230::vf1()
{
    sub_14503e5b0(((struct class_146568df0 *)(((char *)((void *)this)) - 16))); return;
}

int8_t class_14663fb60__vf4(struct class_14663fb60 *self, struct s_14515ba70_0 *a2)
{
    uint128_t v1, v2, v4, v9;
    struct s_1402842e0_32 *v3;
    float v5, v6, v7, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v8;
    struct s_14515bd60_0 *v17;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)local_a8 = 0;
    *(uint128_t *)local_98 = 0;
    v1 = *(uint128_t *)&self->f0x70_32;
    v2 = v_fcmp_ole32x4(v_shuffle64x2(v1, 0, 1, 3), v1);
    if ((v_shuffle32x4(v2, v2, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v3 = (struct s_1402842e0_32 *)self->f0x90_64;
        if (v3 == NULL) {
            v1 = 0;
            v4 = 0;
            goto L_b5;
        }
        VCALL(&v3->f0x10_64, 5)(((char *)((void *)v3)) + 16, &local_88);
        v1 = local_88;
    }
    *(uint128_t *)local_a8 = v1;
    v5 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    if (__builtin_expect(!!(as_f32((uint32_t)v1) >= v5), 1)) {
        v4 = 0;
    } else {
        v6 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        v7 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7));
        if (!(v6 >= v7)) {
            *(uint32_u *)local_98 = v1;
            *(float_u *)&local_98[4] = v6;
            *(float_u *)&local_98[8] = v5;
            *(float_u *)&local_98[12] = v7;
            sub_14515ba00(self, ((struct s_140725550_2 *)(local_a8)));
            if ((self->f0xb_8 & 2) != 0) {
                sub_144563780(((struct s_144563780_0 *)(((char *)((void *)self)) + 16)), &local_88, ((struct s_1400f8e20_33 *)(local_a8)));
                v1 = *(uint32_u *)local_a8;
                v4 = local_88;
            } else {
                v8 = ((uint64_t)(sub_144e3bfa0(self)));
                v9 = *(uint128_t *)v8;
                v1 = *(uint128_t *)local_a8;
                local_68 = *(uint128_t *)(v8 + 16);
                local_58 = v9;
                local_78 = v1;
                sub_145183200(&local_58, &local_68, &local_88, &local_78);
                v4 = local_88;
            }
        } else {
            v4 = 0;
        }
    }
L_b5:
    v10 = self->f0x70_f32;
    if (!f32_lessgreater(as_f32((uint32_t)v1), v10) && !f32_unordered(as_f32((uint32_t)v1), v10)) {
        v11 = *(float_u *)&local_a8[8];
        v12 = self->f0x78_f32;
        if (v11 == v12) {
            v13 = *(float_u *)&local_a8[4];
            v14 = self->f0x74_f32;
            if (v13 == v14) {
                v15 = *(float_u *)&local_a8[12];
                v16 = self->f0x7c_f32;
                if (v15 == v16) {
                    if ((v_fcmp_une32x4(v4, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)as_u32(v13), 0, 4, 2, 3), (uint128_t)as_u32(v11), 0, 1, 4, 3), (uint128_t)as_u32(v15), 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v17 = (struct s_14515bd60_0 *)sub_14515ba70(a2, 8);
    *(uint128_t *)(((char *)((void *)v17)) + 112) = *(uint128_t *)local_a8;
    *(uint128_t *)(((char *)((void *)v17)) + 128) = v4;
    sub_14515bd60(v17, ((struct s_140303700_1 *)(local_98)));
    return self->f0xa_8 & 1;
}

void sub_140284500(void *a1, struct s_140284500_1 *a2)
{
    struct s_140284500_32 *v1, *v2;
    uint8_t v3;
    void *v4;

    VCALL(a1, 0)(a1, 0);
    v1 = (struct s_140284500_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        do {
            v2 = (struct s_140284500_32 *)v1->f0x6f20_64;
            v3 = ((uint64_t)&v1->f0x6f20_64 > (uint64_t)a1) & ((uint64_t)v1 <= (uint64_t)a1);
            v1 = v2;
        } while (((v1 != NULL) & (v3 ^ 1)) != 0);
        if (v3 != 0) {
            *(uint64_u *)a1 = a2->f0x18_64;
            a2->f0x18_64 = (uint64_t)a1;
            return;
        }
    }
    v4 = *(ptr_u *)&g_14abcc310;
    VCALL(v4, 12)(v4, a1); return;
}

struct class_146638fe0 *class_146638fe0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    this->vt = ((struct class_146638fe0_vtbl *)((void *)&g_146638f90));
    v1 = this->f0x90_64;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (void *)(v1 & 0xfffffffffffffffe);
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 - 1;
        if (v3 == 1) {
            v4 = *(ptr_u *)&g_14abcc310;
            VCALL(v4, 12)(v4, v2);
        }
    }
    this->vt = ((struct class_146638fe0_vtbl *)((void *)&g_14663fbb0));
    if (this->f0x40_64 != 0) {
        sub_14515bfa0(((struct s_140d46430_0 *)(((char *)((void *)this)) + 64)));
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1402845f0(struct s_1402845f0_0 *a1, struct s_1402845f0_1 *a2)
{
    struct s_1402845f0_1 *v1;
    uint64_t v2, v5;
    struct s_1402845f0_32 *v3;
    void *v4;
    uint32_t v6;
    uint8_t local_30[12];

    if (a2 == NULL) {
        sub_144d9d710(((struct s_14001b020_1 *)(local_30)));
    } else {
        v1 = (struct s_1402845f0_1 *)a2->f0x0_64;
        v2 = a2->f0x8_64;
        if (__builtin_expect(!!(((v2 != 0) & (v1 != NULL)) == 1), 0)) {
            v1->f0x8_64 = v2;
            *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
            *(uint128_u *)a2 = 0;
        }
        a2->f0x8_64 = a1->f0x28_64;
        a2->f0x0_64 = (uint64_t)a1 + 32;
        *(ptr_u *)a1->f0x28_64 = a2;
        a1->f0x28_64 = (uint64_t)a2;
        sub_14503e110(((struct s_140004ce0_1 *)(local_30)), a2);
    }
    v3 = ((struct s_1402845f0_32 *)(*(ptr_u *)local_30));
    v4 = (void *)sub_14503e100(((void *)(v3->f0x20_64)), *(uint32_u *)&local_30[8]);
    if (v4 != NULL) {
        v5 = sub_1402846f0(a2);
        VCALL(v4, 3)(v4, v5);
        sub_14515bc60(((void *)(*(uint64_u *)(*(uint64_u *)local_30 + 32))), *(uint32_u *)&local_30[8], 0);
        v3 = ((struct s_1402845f0_32 *)(*(ptr_u *)local_30));
    }
    v6 = v3->f0x10_32;
    v3->f0x10_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_1402889e0(((void *)(*(uint64_u *)(a1->f0x0_64 + 120))), v3);
    }
    return;
}

uint64_t sub_1402846f0(void *a1)
{
    return ((uint64_t)(sub_140284700(a1)));
}

void *sub_140284700(void *a1)
{
    return *(ptr_u *)sub_1451598c0(a1);
}

struct class_14663fb60 *class_14663fb60::deleting_dtor(uint32_t a2)
{
    struct s_140284720_32 *v1;

    this->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fb60));
    v1 = (struct s_140284720_32 *)this->f0x90_64;
    if (v1 != NULL) {
        VCALL(&v1->f0x10_64, 2)(((char *)((void *)v1)) + 16);
    }
    this->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fbb0));
    if (this->f0x40_64 != 0) {
        sub_14515bfa0(((struct s_140d46430_0 *)(((char *)((void *)this)) + 64)));
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146638fe0::vf1(struct s_140284790_1 *a2)
{
    struct s_140284790_32 *v1, *v5, *v6;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    v256_t v7;
    uint32_t local_1c;

    v1 = (struct s_140284790_32 *)a2->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a2->f0x10_32;
        if (__builtin_expect(!!(v2 > 126), 0)) {
            v3 = *(ptr_u *)&g_14abcc310;
            v4 = a2->f0x20_64;
            local_1c = 2;
            v1 = (struct s_140284790_32 *)VCALL(v3, 14)(v3, v4, 0x6f28, &local_1c);
            v1->f0x6f20_64 = 0;
            v5 = (struct s_140284790_32 *)a2->f0x8_64;
            *(ptr_u *)(v5 == NULL ? (uint64_t)a2 : (uint64_t)&v5->f0x6f20_64) = v1;
            a2->f0x8_64 = (uint64_t)v1;
            a2->f0x10_32 = 1;
        } else {
            v6 = (struct s_140284790_32 *)a2->f0x8_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                return 0;
            }
            a2->f0x10_32 = v2 + 1;
            v1 = ((struct s_140284790_32 *)(((char *)((void *)v6)) + (uint64_t)v2 * 224));
        }
    } else {
        a2->f0x18_64 = v1->f0x0_64;
    }
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x0_64 = (uint64_t)&g_14663fbb0;
    v7 = *(v256_u *)(((char *)((void *)this)) + 32);
    *(v256_u *)(((char *)((void *)v1)) + 16) = *(v256_u *)(((char *)((void *)this)) + 16);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v7;
    sub_14507ac70(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)));
    *(v256_u *)(((char *)((void *)v1)) + 80) = *(v256_u *)(((char *)((void *)this)) + 80);
    *(uint128_t *)(((char *)((void *)v1)) + 112) = *(uint128_t *)(((char *)((void *)this)) + 112);
    *(uint128_t *)(((char *)((void *)v1)) + 128) = *(uint128_t *)(((char *)((void *)this)) + 128);
    v1->f0x0_64 = (uint64_t)&g_146638f90;
    sub_14507ac40(((struct s_140007b80_0 *)(((char *)((void *)v1)) + 144)), ((struct s_140007b80_0 *)(((char *)((void *)this)) + 144)));
    v1->f0x0_64 = (uint64_t)&g_146638fe0;
    v1->f0xc8_32 = this->f0xc8_32;
    *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
    v1->f0xc0_64 = this->f0xc0_64;
    v1->f0xcc_32 = this->f0xcc_32;
    return (uint64_t)v1;
}

struct class_146632a80 *class_146632a80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_140284930(struct s_140284930_0 *a1, void *a2, struct s_140284930_2 *a3, struct s_140284930_3 *a4)
{
    void *v1;
    struct class_14663fb60 *v2;
    struct s_140284930_32 *v3;
    struct s_140284930_35 *v4, *v8;
    struct s_140284930_36 *v5;
    uint64_t v6, v12;
    uint8_t v7;
    struct s_140284930_33 *v9, *v11;
    struct s_140284930_34 *v10;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (void *)a3->f0x28_64;
    v2 = (struct class_14663fb60 *)VCALL(v1, 10)(v1, 160, 0);
    if (v2 != NULL) {
        v2->f0x8_32 = 0x10003;
        *(v256_u *)&v2->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
        v2->f0x10_32 = 0x3f800000;
        v2->f0x24_32 = 0x3f800000;
        v2->f0x38_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v2)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v2)) + 80);
        *(v256_u *)(((char *)((void *)v2)) + 112) = v256(0, 0, 0, 0);
        v2->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fb60));
        v2->f0x90_64 = 0;
        v2->f0x98_32 = 0;
    }
    v3 = (struct s_140284930_32 *)sub_140284bd0(((struct s_140180f00_0 *)(a3)), ((struct class_14663fbb0 *)(v2)));
    if (__builtin_expect(!!((uint8_t)VCALL(a1, 14)(a1)   != 0), 0)) {
        sub_140285bd0(((struct s_140285bd0_0 *)(a4->f0x60_64)), &local_40, a1->f0x20_64);
        v4 = (struct s_140284930_35 *)local_40;
        if (v4 == NULL) {
            VCALL(a1, 13)(a1, &local_38, a4->f0x60_64 + 48);
            v5 = (struct s_140284930_36 *)local_38;
            if (v5 == NULL) {
                local_40 = 0;
                v4 = NULL;
            } else {
                VCALL(&v5->f0x10_64, 1)(((char *)((void *)v5)) + 16);
                v4 = (struct s_140284930_35 *)local_38;
                local_40 = (uint64_t)v4;
                if (v4 != NULL) {
                    VCALL(&v4->f0x10_64, 2)(((char *)((void *)v4)) + 16);
                }
            }
            sub_1402885a0(((struct s_140285bd0_0 *)(a4->f0x60_64)), a1->f0x20_64, v4);
            v6 = ((uint64_t)(((char *)(sub_14515ba70(v3, 1024))) + 144));
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                VCALL(&v4->f0x10_64, 1)(((char *)((void *)v4)) + 16);
                v7 = 0;
            } else {
                v7 = 1;
            }
        } else {
            v6 = ((uint64_t)(((char *)(sub_14515ba70(v3, 1024))) + 144));
            VCALL(&v4->f0x10_64, 1)(((char *)((void *)v4)) + 16);
            v7 = 0;
        }
        v8 = ((struct s_1400065c0_32 *)(*(ptr_u *)v6));
        if (v8 != NULL) {
            VCALL(&v8->f0x10_64, 2)(((char *)((void *)v8)) + 16);
        }
        *(ptr_u *)v6 = v4;
        if (v3->f0x38_64 == 0) {
            sub_1451598a0(v3);
        }
        if (v7 == 0) {
            VCALL(&v4->f0x10_64, 2)(((char *)((void *)v4)) + 16);
        }
    } else {
        v9 = (struct s_140284930_33 *)a1->f0x20_64;
        v10 = (struct s_140284930_34 *)sub_14515ba70(v3, 1024);
        if (v9 != NULL) {
            VCALL(&v9->f0x10_64, 1)(((char *)((void *)v9)) + 16);
        }
        v11 = (struct s_140284930_33 *)v10->f0x90_64;
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            VCALL(&v11->f0x10_64, 2)(((char *)((void *)v11)) + 16);
        }
        v10->f0x90_64 = (uint64_t)v9;
        if (v3->f0x38_64 == 0) {
            sub_1451598a0(v3);
        }
    }
    v12 = v3->f0x18_64;
    *(ptr_u *)a2 = v3;
    v3->f0x18_64 = v12;
    if (v12 == 0) {
        sub_1402bd1e0(v3);
    }
    return;
}

int8_t class_146636f80::vf14()
{
    return (*(uint8_t *)(this->f0x28_64 + 24) & 4) >> 2;
}

void *sub_140284bd0(struct s_140284bd0_0 *a1, struct class_14663fbb0 *a2)
{
    struct s_140284bd0_32 *v1;
    uint8_t local_28[16];

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_140284bd0_32 *)sub_140284c70(((struct s_140284c70_0 *)(((char *)((void *)a1)) + 64)), a2);
    if (v1 != NULL) {
        if (a1->f0xe0_64 == 1) {
            sub_14503e110(((struct s_140004ce0_1 *)(local_28)), v1);
            v1->f0x10_64 = ((uint64_t)(sub_14515bc70(((struct s_14515bc70_0 *)(*(uint64_u *)a1->f0xd8_64)), ((struct s_14515bc70_1 *)(local_28)), 0x80000000)));
            v1->f0x18_64 = 1;
            v1->f0x20_8 = 0;
            *(v256_u *)(((char *)((void *)v1)) + 40) = v256(0, 0, 0, 0);
            sub_1451598a0(v1);
            return (void *)v1;
        }
    }
    a2->vt->vf3__purecall(a2, a1);
    return NULL;
}

void *sub_140284c70(struct s_140284c70_0 *a1, struct class_14663fbb0 *a2)
{
    struct s_140284c70_32 *v1;
    struct s_140284c70_33 *v2;
    uint64_t v3;
    struct s_140284c70_34 *v4;
    uint8_t local_28[12];

    v1 = (struct s_140284c70_32 *)a1->f0x28_64;
    if (__builtin_expect(!!((uint64_t)v1 == (uint64_t)a1 + 32), 0)) {
        if ((uint8_t)sub_140285e90(((struct s_140285e90_0 *)(a1))) == 0) {
            return NULL;
        }
        v1 = (struct s_140284c70_32 *)a1->f0x28_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_140284c70_33 *)v1->f0x0_64;
        if (v2 != NULL) {
            v3 = v1->f0x8_64;
            if (v3 != 0) {
                v2->f0x8_64 = v3;
                *(uint64_u *)v1->f0x8_64 = v1->f0x0_64;
                *(uint128_u *)v1 = 0;
            }
        }
    }
    sub_14503e110(((struct s_140004ce0_1 *)(local_28)), v1);
    v4 = ((struct s_140284c70_34 *)(*(ptr_u *)local_28));
    v4->f0x10_32 = v4->f0x10_32 + 1;
    sub_14515bc60(((void *)(v4->f0x20_64)), *(uint32_u *)&local_28[8], a2);
    return (void *)v1;
}

int8_t class_146636560::vf14()
{
    if (__builtin_expect(!!((*(uint8_t *)(this->f0x28_64 + 24) & 4) != 0), 0)) {
        return 1;
    }
    return (*(uint8_t *)(this->f0x30_64 + 24) & 4) >> 2;
}

void class_146632a80::dtor()
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;

    this->vt = ((struct class_146632a80_vtbl *)((void *)&g_146632a80));
    v1 = (struct s_14503e5c0_0 *)this->f0x98_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x90_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    this->vt = ((struct class_146632a80_vtbl *)((void *)&g_14663fbb0));
    if (this->f0x40_64 == 0) {
        return;
    }
    sub_14515bfa0(((struct s_140d46430_0 *)(((char *)((void *)this)) + 64))); return;
}

void *class_146636050__vf1(uint64_t a1, void *a2, struct s_140284d80_2 *a3)
{
    void *v1;
    struct class_146638f90 *v2;
    struct s_140284d80_32 *v3;
    uint64_t v4;

    v1 = (void *)a3->f0x28_64;
    v2 = (struct class_146638f90 *)VCALL(v1, 10)(v1, 160, 0);
    if (v2 != NULL) {
        v2->f0x8_32 = 0x10002;
        *(v256_u *)&v2->f0x10_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
        v2->f0x10_32 = 0x3f800000;
        v2->f0x24_32 = 0x3f800000;
        v2->f0x38_32 = 0x3f800000;
        *(uint128_u *)(((char *)((void *)v2)) + 64) = 0;
        sub_14518ae00(((char *)((void *)v2)) + 80);
        *(v256_u *)(((char *)((void *)v2)) + 112) = v256(0, 0, 0, 0);
        v2->vt = ((struct class_146638f90_vtbl *)((void *)&g_146638f90));
        *(uint128_u *)(((char *)((void *)v2)) + 144) = 0;
    }
    v3 = (struct s_140284d80_32 *)sub_140284bd0(((struct s_140180f00_0 *)(a3)), ((struct class_14663fbb0 *)(v2)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        *(uint64_u *)a2 = 0;
    } else {
        v4 = v3->f0x18_64;
        *(ptr_u *)a2 = v3;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1402bd1e0(v3);
        }
    }
    return a2;
}

void sub_140284e50(struct s_140284e50_0 *a1, struct s_140284e50_1 *a2, uint8_t a3)
{
    uint128_t v1, v4;
    void *v2, *v3, *v5;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_140284fa0)(((char *)((void *)a1)) + 24, a2->f0x18_64,   &v1);
        v2 = (void *)a2->f0x8_64;
        *(ptr_u *)(a2->f0x0_64 + 8) = v2;
        *(uint64_u *)v2 = a2->f0x0_64;
        *(uint128_u *)a2 = v_eq32x4(v1, v1);
        sub_140284f00(((struct s_140284f00_0 *)(*(uint64_u *)&g_149e306e8)), a2);
    } else {
        v3 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
        sub_14515adb0(((struct s_140004b40_0 *)(v3)));
        ((void (*)(FD_ANYARGS))sub_140284fa0)(((char *)((void *)a1)) + 24, a2->f0x18_64,   &v4);
        v5 = (void *)a2->f0x8_64;
        *(ptr_u *)(a2->f0x0_64 + 8) = v5;
        *(uint64_u *)v5 = a2->f0x0_64;
        *(uint128_u *)a2 = v_eq32x4(v4, v4);
        sub_140284f00(((struct s_140284f00_0 *)(*(uint64_u *)&g_149e306e8)), a2);
        sub_14515ada0(((struct s_140004b40_0 *)(v3)));
    }
    a1->f0x230_64 = a1->f0x230_64 - 4096;
    return;
}

void sub_140284f00(struct s_140284f00_0 *a1, struct s_140284f00_1 *a2)
{
    uint64_t v1;
    void *v2;

    sub_140284f60(a2->f0x18_64);
    v1 = a2->f0x18_64;
    *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    v2 = (void *)a1->f0x0_64;
    VCALL(v2, 4)(v2, v1, 4096, 8);
    a2->f0x0_64 = a1->f0x28_64;
    a2->f0x8_64 = (uint64_t)&a1->f0x28_64;
    *(ptr_u *)(a1->f0x28_64 + 8) = a2;
    a1->f0x28_64 = (uint64_t)a2;
    return;
}

void sub_140284f60(uint64_t a1)
{
    void *v1, *v2;
    uint8_t local_40[16];

    sub_14515b130(a1, ((struct s_140599ba0_32 *)(local_40)));
    v1 = *(ptr_u *)local_40;
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
    }
    v2 = *(ptr_u *)&local_40[8];
    if (v2 != NULL) {
        *(uint128_u *)v2 = 0;
    }
    return;
}

void sub_140284fa0(void *a1, uint64_t a2)
{
    void *v1;
    uint8_t local_48[48];

    sub_14515b130(a2, ((struct s_140599ba0_32 *)(local_48)));
    if (*(uint64_u *)local_48 != 0) {
        sub_14515b450(a1, ((struct s_140704a70_34 *)(*(uint64_u *)&local_48[24])));
    }
    v1 = *(ptr_u *)&local_48[8];
    if (v1 == NULL) {
        return;
    }
    sub_14515b450(a1, ((struct s_140704a70_34 *)(((char *)(v1)) + ((uint32_t)(*(uint64_u *)&local_48[16] > *(uint64_u *)&local_48[40]) << 6) + 16))); return;
}

void sub_140285010(uint64_t a1, struct s_140285010_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a3 != 1), 0)) {
        v1 = a2->f0x18_64;
        a2->f0x18_64 = v1 - 1;
        if (v1 == 1) {
            sub_1402bd1e0(a2); return;
        }
    }
    return;
}

int8_t class_146632a80::vf4(struct s_14025e3c0_34 *a2)
{
    struct s_140285030_32 *v1;
    struct s_140285030_33 *v2;
    void *v3, *v7, *v9, *v11, *v13, *v14;
    struct class_146632480 *v4, *v5;
    int64_t v6, v8, v10, v12, v39;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v40;
    float v41, v42, v43, v44;
    struct s_140285030_34 *v45;
    uint32_t v46;
    uint8_t local_8c8[16];
    uint32_t local_8ac;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint8_t local_868[16];
    uint8_t local_7e0[1048];
    uint8_t local_3c0[280];
    uint8_t local_2a0[280];
    uint8_t local_180[264];

    *(uint128_t *)local_8c8 = 0;
    local_8a8 = 0;
    v1 = (struct s_140285030_32 *)this->f0x90_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x153_8 & 3) != 0) {
            sub_140eb3c40(v1);
        }
        if ((this->f0xa0_8 & 1) != 0) {
            sub_140285500(((struct s_140285500_0 *)(local_868)), *(uint64_u *)&g_14abcc310);
            sub_1402855e0(((struct s_140285030_32 *)(this->f0x90_64)), ((struct s_140287340_0 *)(local_868)));
            v2 = (struct s_140285030_33 *)sub_14515ba70(a2, 1024);
            v3 = *(ptr_u *)&g_14abcc310;
            local_8ac = 74;
            v4 = (struct class_146632480 *)VCALL(v3, 14)(v3, this, 208, &local_8ac);
            ((struct class_146632480 * (*)(FD_ANYARGS))class_146632480__ctor)(v4, local_868);
            v5 = (struct class_146632480 *)v2->f0x98_64;
            if (v5 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v5)));
            }
            v2->f0x98_64 = (uint64_t)v4;
            v2->f0xa0_8 = v2->f0xa0_8 & 0xfe;
            v6 = *(uint64_u *)&local_180[256];
            if (v6 != (uint64_t)local_180) {
                v7 = *(ptr_u *)&g_14abcc310;
                VCALL(v7, 12)(v7, v6);
            }
            *(ptr_u *)&local_180[256] = local_180;
            *(uint64_u *)&local_2a0[272] = 0;
            v8 = *(uint64_u *)&local_2a0[256];
            if (v8 != (uint64_t)local_2a0) {
                v9 = *(ptr_u *)&g_14abcc310;
                VCALL(v9, 12)(v9, v8);
            }
            *(ptr_u *)&local_2a0[256] = local_2a0;
            *(uint64_u *)&local_3c0[272] = 0;
            v10 = *(uint64_u *)&local_3c0[256];
            if (v10 != (uint64_t)local_3c0) {
                v11 = *(ptr_u *)&g_14abcc310;
                VCALL(v11, 12)(v11, v10);
            }
            *(ptr_u *)&local_3c0[256] = local_3c0;
            *(uint64_u *)&local_7e0[1040] = 0;
            v12 = *(uint64_u *)&local_7e0[1024];
            if (v12 != (uint64_t)local_7e0) {
                v13 = *(ptr_u *)&g_14abcc310;
                VCALL(v13, 12)(v13, v12);
            }
        }
    }
    v14 = (void *)this->f0x98_64;
    if (__builtin_expect(!!(v14 == NULL), 1)) {
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
    } else {
        v19 = *(uint128_t *)(((char *)(v14)) + 96);
        *(uint128_t *)local_868 = v19;
        local_8a8 = v19;
        sub_14515ba00(this, ((struct s_140725550_2 *)(local_868)));
        if ((this->f0xb_8 & 2) != 0) {
            v20 = this->f0x14_32;
            v15 = *(uint64_u *)local_868;
            v21 = this->f0x24_32;
            v22 = *(uint32_u *)&local_868[8];
            v16 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v23 = *(uint32_u *)&local_868[12];
            v18 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v24 = v_shuffle32x4((uint128_t)this->f0x10_32, (uint128_t)this->f0x20_32, 0, 4, 2, 3);
            v25 = v_fadd32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 28), (uint128_t)this->f0x2c_32, 0, 4, 2, 3), v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 24), (uint128_t)this->f0x28_32, 0, 4, 2, 3));
            v26 = v_fmul32x4(v16, v24);
            v27 = v_fmul32x4(v18, v_shuffle32x4(v20, v21, 0, 4, 2, 3));
            v28 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v24, v20, 0, 1, 4, 3), v21, 0, 1, 2, 4), v_shuffle32x4(v15, v15, 0, 0, 5, 5));
            v29 = (uint64_t)v25;
            v30 = v_fadd32x4(v_shuffle64x2(v29, v29, 0, 0), v28);
            v31 = v_fadd32x4(v30, v_shuffle64x2(v28, v26, 1, 2));
            v32 = (uint64_t)v_fadd32x4(v_fadd32x4(v25, v26), v27);
            v33 = v_shuffle64x2(v32, v32, 0, 0);
            v34 = (uint64_t)v31;
            v35 = (uint64_t)v_fadd32x4(v30, v27);
            v36 = v_shuffle64x2(v35, v35, 0, 0);
            v37 = v_select32x4(v_fcmp_olt32x4(v31, v_shuffle64x2(v31, v31, 1, 2)), v_shuffle64x2(v34, v34, 0, 0), v_shuffle64x2(v31, v31, 1, 3));
            v38 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v33, v37), v_fcmp_olt32x4(v37, v33), 4, 5, 2, 3), v37, v33);
            *(uint128_t *)local_8c8 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v36, v38), v_fcmp_olt32x4(v38, v36), 4, 5, 2, 3), v38, v36);
            v17 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        } else {
            v39 = ((uint64_t)(sub_144e3bfa0(this)));
            v40 = *(uint128_t *)v39;
            v15 = *(uint128_t *)local_868;
            v16 = *(uint32_u *)&local_868[8];
            v17 = *(uint32_u *)&local_868[4];
            v18 = *(uint32_u *)&local_868[12];
            local_888 = *(uint128_t *)(v39 + 16);
            local_878 = v40;
            local_898 = v15;
            sub_145183200(&local_878, &local_888, local_8c8, &local_898);
        }
    }
    v41 = this->f0x70_f32;
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v15), v41) && !f32_unordered(as_f32((uint32_t)v15), v41)), 0)) {
        v42 = this->f0x78_f32;
        if (!f32_lessgreater(as_f32((uint32_t)v16), v42) && !f32_unordered(as_f32((uint32_t)v16), v42)) {
            v43 = this->f0x74_f32;
            if (!f32_lessgreater(as_f32((uint32_t)v17), v43) && !f32_unordered(as_f32((uint32_t)v17), v43)) {
                v44 = this->f0x7c_f32;
                if (!f32_lessgreater(as_f32((uint32_t)v18), v44) && !f32_unordered(as_f32((uint32_t)v18), v44)) {
                    if ((uint8_t)movemask32x4(v_fcmp_une32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, v17, 0, 4, 2, 3), v16, 0, 1, 4, 3), v18, 0, 1, 2, 4), *(uint128_u *)local_8c8)) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v45 = (struct s_140285030_34 *)sub_14515ba70(a2, 8);
    v45->f0x70_32 = v15;
    v45->f0x74_32 = v17;
    v45->f0x78_32 = v16;
    v46 = *(uint32_u *)&local_8c8[12];
    *(uint128_u *)(((char *)((void *)v45)) + 124) = insert128(v_shuffle32x4(v18, (uint128_t)*(uint32_u *)local_8c8, 0, 4, 2, 3), *(uint64_u *)&local_8c8[4], 64, 64);
    v45->f0x8c_32 = v46;
    sub_14515bd60(v45, ((struct s_140303700_1 *)(&local_8a8)));
    return this->f0xa_8 & 1;
}

struct class_146632480 *class_146632480__ctor(struct class_146632480 *self, struct s_140285890_1 *a2, uint64_t a3)
{
    self->f0x8_32 = 1;
    self->vt = ((struct class_146632480_vtbl *)((void *)&g_146632480));
    *(uint128_t *)(((char *)((void *)self)) + 16) = 0;
    self->f0x20_32 = 0;
    self->f0x24_16 = 16;
    *(uint128_t *)(((char *)((void *)self)) + 48) = 0;
    self->f0x40_32 = 0;
    self->f0x44_16 = 16;
    self->f0x50_32 = 0;
    self->f0x54_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 176) = v256(0, 0, 0, 0);
    sub_140285890(self, a2, (a3 & 0xffffffffffff0000) | 16);
    return self;
}

struct s_140285500_0 *sub_140285500(struct s_140285500_0 *a1, uint64_t a2)
{
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x14_16 = 16;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_32 = 0;
    a1->f0x34_16 = 16;
    a1->f0x40_32 = 0;
    a1->f0x44_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    a1->f0x70_64 = a2;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 1024;
    a1->f0x488_64 = (uint64_t)a1 + 136;
    a1->f0x490_64 = a2;
    a1->f0x498_64 = 0;
    a1->f0x4a0_64 = 32;
    a1->f0x5a8_64 = (uint64_t)a1 + 1192;
    a1->f0x5b0_64 = a2;
    a1->f0x5b8_64 = 0;
    a1->f0x5c0_64 = 32;
    a1->f0x6c8_64 = (uint64_t)a1 + 1480;
    a1->f0x6d0_64 = a2;
    a1->f0x6d8_64 = 0;
    a1->f0x6e0_64 = 32;
    a1->f0x7e8_64 = (uint64_t)a1 + 1768;
    a1->f0x7f0_64 = 0;
    a1->f0x7f8_32 = 0x3f800000;
    return a1;
}

void sub_1402855e0(struct s_1402855e0_0 *a1, struct s_144586f60_0 *a2)
{
    struct s_1402855e0_32 *v1, *v14;
    void *v2, *v17;
    int8_t v3;
    uint32_t v4, v5, v7, v9, v10, v11, v12, v13, v15, v16;
    uint8_t v6, v8;
    uint8_t local_68[76];

    if (__builtin_expect(!!((a1->f0x153_8 & 0x40) == 0), 0)) {
        v1 = (struct s_1402855e0_32 *)a1->f0x28_64;
        if (v1 != NULL) {
            if (v1->f0x30_8 == 0) {
                v2 = (void *)a1->f0xd0_64;
                if (v2 != NULL) {
                    VCALL(v2, 7)(v2);
                }
                sub_140eb5480(v1);
                *(uint8_t *)(a1->f0x28_64 + 48) = 1;
            }
        }
    }
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint16_u *)&local_68[20] = 16;
    *(uint128_t *)&local_68[32] = 0;
    *(uint32_u *)&local_68[48] = 0;
    *(uint16_u *)&local_68[52] = 16;
    *(uint32_u *)&local_68[64] = 0;
    *(uint64_u *)&local_68[68] = 0;
    sub_1402857f0(((struct s_1402857f0_0 *)(local_68)), ((struct s_1402857f0_1 *)(((char *)((void *)a1)) + 216)));
    v3 = a1->f0x14e_8;
    v4 = *(uint32_u *)&local_68[12];
    if ((v3 & 0x40) != 0) {
        *(uint8_t *)&local_68[44] = *(uint8_t *)&local_68[44] | 1;
        v5 = v4 | 1;
    } else {
        v5 = v4;
    }
    if (v3 <= -1) {
        *(uint8_t *)&local_68[44] = *(uint8_t *)&local_68[44] | 2;
        v5 = v5 | 2;
    }
    v6 = a1->f0x153_8;
    if (__builtin_expect(!!((v6 & 0x20) != 0), 0)) {
        v7 = (v5 & 0xfffffef8) | 0x101;
    } else {
        v7 = v5 & 0xfffffeff;
    }
    v8 = a1->f0x152_8;
    if ((v8 & 1) != 0) {
        v9 = v7 | 8;
    } else {
        v9 = v7 & 0xfffffff7;
    }
    if (__builtin_expect(!!((v8 & 2) != 0), 0)) {
        v10 = v9 | 0x10;
    } else {
        v10 = v9 & 0xffffffef;
    }
    v11 = a1->f0x154_32;
    v12 = a1->f0x158_32 << 24;
    v13 = ((uint32_t)a1->f0x155_8 << 16) | ((uint16_t)(v11 << 12) | (v10 & 0x3ff));
    *(uint16_u *)&local_68[22] = a1->f0xc4_16;
    *(uint32_u *)&local_68[24] = a1->f0x148_32;
    *(uint32_u *)&local_68[12] = ((uint32_t)(((v8 & 8) | (uint8_t)v11) != 0) << 10) | ((((uint32_t)v8 & 0x10) << 7) | (v12 | v13));
    v14 = (struct s_1402855e0_32 *)a1->f0x28_64;
    sub_140285ff0(((struct s_140285ff0_0 *)(((char *)((void *)a1)) + 80)), a2, ((struct s_140287c50_0 *)(v14 == NULL ? (uint64_t)v14 : ((v6 & 0x40) == 0 ? (uint64_t)v14 : 0))), ((uint64_t)(local_68)), a1->f0x15c_32);
    v15 = a1->f0x140_32;
    v16 = a1->f0x144_32;
    if (__builtin_expect(!!(v15 > 0xffffff || v16 > 0xffffff), 0)) {
        sub_144586f60(a2, v16, v15);
    }
    v17 = (void *)a1->f0xd0_64;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        VCALL(v17, 1)(v17, a2);
    }
    *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)sub_14053c1d0(a1);
    return;
}

void sub_1402857f0(struct s_1402857f0_0 *a1, struct s_1402857f0_1 *a2)
{
    uint128_t v1, v3, v4;
    uint32_t v2;

    v1 = v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x4180000041800000, 0x4180000041800000), (uint128_t)a2->f0x10_64, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    a1->f0x10_32 = v_shuffle16x8(v1, v1, 0, 2, 2, 3, 4, 5, 6, 7);
    a1->f0xc_32 = 128;
    a1->f0x14_16 = f32_to_i32_trunc(f32_fma(a2->f0x18_f32, 16.0f, 0.5f));
    v2 = a2->f0x50_32;
    if (((uint8_t)v2 & 1) == 0) {
        a1->f0x2c_32 = v2 & 0xfffe;
        v3 = *(uint128_u *)(((char *)((void *)a2)) + 40);
        v4 = v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v3, (uint128_t)a2->f0x38_32, 0, 4, 2, 3), u128(0x4180000041800000, 0x4180000041800000), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        a1->f0x30_16 = v4;
        a1->f0x32_32 = v_shuffle16x8(v4, v4, 0, 2, 2, 3, 4, 5, 6, 7);
        a1->f0x40_32 = a2->f0x3c_32;
        a1->f0x44_64 = (uint64_t)(v3 >> 64);
    }
    return;
}

void sub_140285890(struct class_146632480 *a1, struct s_140285890_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v17, v18, v19, v23, v24, v26;
    void *v9, *v14, *v16, *v20, *v21, *v22, *v25;
    uint32_t local_34;

    *(v256_u *)&a1->f0xb0_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0xa0_64 = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
    a1->f0x20_64 = a2->f0x10_64;
    a1->f0x28_32 = a2->f0x18_32;
    a1->f0x40_64 = a2->f0x30_64;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    a1->f0x48_32 = a2->f0x38_32;
    a1->f0x58_32 = a2->f0x48_32;
    a1->f0x50_64 = a2->f0x40_64;
    v1 = a2->f0x78_64;
    a1->f0x98_64 = v1;
    v2 = a2->f0x498_64;
    v3 = (v1 + 7) & 0xfffffffffffffff8;
    v4 = v3 + ((a2->f0x5b8_64 + v2 + a2->f0x6d8_64) << 3);
    v5 = a1->f0x90_64;
    if (__builtin_expect(!!(a1->f0x88_64 > v4), 0)) {
        if (v5 >> 1 <= v4) goto L_b9;
        v6 = v4;
    } else {
        if (v5 >= v4) goto L_b9;
        v6 = (v4 >> 2) + v4;
    }
    if (v5 != v6) {
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = a1->f0x80_64;
            if (v7 == 0) {
                v8 = 0;
                a1->f0x90_64 = v8;
            } else {
                v9 = *(ptr_u *)&g_14abcc310;
                VCALL(v9, 12)(v9, v7, a3);
                v10 = 0;
                v11 = 0;
                a1->f0x80_64 = v10;
                v2 = a2->f0x498_64;
                a1->f0x90_64 = v11;
            }
        } else {
            v12 = a1->f0x80_64;
            v13 = (v6 + 3) & 0xfffffffffffffffc;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v14 = *(ptr_u *)&g_14abcc310;
                v15 = VCALL(v14, 11)(v14, v12, v13);
                a1->f0x80_64 = v15;
                v2 = a2->f0x498_64;
                a1->f0x90_64 = v13;
            } else {
                v16 = *(ptr_u *)&g_14abcc310;
                local_34 = 74;
                v17 = VCALL(v16, 14)(v16, ((char *)((void *)a1)) + 128, v13, &local_34);
                a1->f0x80_64 = v17;
                v2 = a2->f0x498_64;
                a1->f0x90_64 = v13;
            }
        }
    }
L_b9:
    a1->f0x88_64 = v4;
    if (v2 != 0) {
        a1->f0xa0_64 = a1->f0x80_64 + v3;
        a1->f0xa8_64 = v2;
        v3 = v3 + (v2 << 3);
    }
    v18 = a2->f0x5b8_64;
    if (v18 != 0) {
        a1->f0xb0_64 = a1->f0x80_64 + v3;
        a1->f0xb8_64 = v18;
        v3 = v3 + (v18 << 3);
    }
    v19 = a2->f0x6d8_64;
    if (v19 != 0) {
        a1->f0xc0_64 = v3 + a1->f0x80_64;
        a1->f0xc8_64 = v19;
    }
    if (a2->f0x78_64 != 0) {
        memcpy(((void *)(a1->f0x80_64)), ((void *)(a2->f0x488_64)), a1->f0x98_64);
    }
    v20 = (void *)a1->f0xa0_64;
    if (v20 != NULL) {
        memcpy(v20, ((void *)(a2->f0x5a8_64)), a1->f0xa8_64 << 3);
    }
    v21 = (void *)a1->f0xb0_64;
    if (v21 != NULL) {
        memcpy(v21, ((void *)(a2->f0x6c8_64)), a1->f0xb8_64 << 3);
    }
    v22 = (void *)a1->f0xc0_64;
    if (v22 != NULL) {
        memcpy(v22, ((void *)(a2->f0x7e8_64)), a1->f0xc8_64 << 3);
    }
    if (a1->f0xa8_64 != 0) {
        v23 = 0;
        do {
            sub_14503e5b0(((struct class_146568df0 *)(*(uint64_u *)(a1->f0xa0_64 + (v23 << 3)))));
            v23 = v23 + 1;
        } while (v23 < a1->f0xa8_64);
    }
    if (a1->f0xb8_64 != 0) {
        v24 = 0;
        for (;;) {
            v25 = *(ptr_u *)(a1->f0xb0_64 + (v24 << 3));
            VCALL(v25, 1)(v25);
            v24 = v24 + 1;
            if (v24 >= a1->f0xb8_64) break;
        }
    }
    if (a1->f0xc8_64 != 0) {
        v26 = 0;
        do {
            sub_14503e5b0(((struct class_146568df0 *)(*(uint64_u *)(a1->f0xc0_64 + (v26 << 3)))));
            v26 = v26 + 1;
        } while (v26 < a1->f0xc8_64);
    }
    return;
}

void sub_140285bd0(struct s_140285bd0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v6, *v8;
    struct s_140285bd0_32 *v2;
    uint64_t v3, v4, v11, v13;
    int64_t v5, v9, v10;
    struct s_140285bd0_33 *v7;
    bool v12;
    struct s_140285bd0_34 *v14;

    v1 = ((char *)((void *)a1)) + 144;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140285bd0_32 *)a1->f0xc8_64;
    if (v2 == NULL) {
        v3 = 0;
        *(uint64_u *)a2 = v3;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = (((uint32_t)a3 >> 8) & 0xff) + ((((uint32_t)a3 >> 16) & 0xff) + (((uint32_t)a3 >> 24) + (((a3 >> 32) & 0xff) + (((a3 >> 40) & 0xff) + (((a3 >> 48) & 0xff) + (a3 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v5 = ((uint64_t)(uint8_t)a3 + 0xaeb265043c16cb05 + v4 * 0x1003f) & v2->f0x8_64;
    v6 = ((char *)((void *)v2)) + (v5 << 5);
    v7 = ((struct s_140014c50_0 *)(((char *)(v6)) + 16));
    if (v7->f0x0_64 == -2 || *(uint64_u *)(((char *)(v6)) + 24) != (uint64_t)v5) {
        v3 = 0;
        *(uint64_u *)a2 = v3;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v8 = ((char *)((void *)v2)) + 16;
    v9 = v5;
    v10 = v5;
    for (; v9 != v5 || v7->f0x10_64 != a3; v7 = ((struct s_140014c50_0 *)((uint64_t)v8 + (v10 << 5))), v9 = *(uint64_u *)(((char *)((void *)v7)) + 8)) {
        v10 = v7->f0x0_64;
        if (v10 == -1) {
            v3 = 0;
            *(uint64_u *)a2 = v3;
            sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
        }
    }
    v11 = v10 << 5;
    v12 = v10 < 0;
    if (v12) {
        v3 = 0;
        *(uint64_u *)a2 = v3;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v13 = (v12 ? 0 : (uint64_t)v8 + v11 + 16) + 8;
    v14 = ((struct s_1400065c0_32 *)(*(ptr_u *)v13));
    if (v14 != NULL) {
        VCALL(&v14->f0x10_64, 1)(((char *)((void *)v14)) + 16, v11, v10, v7);
        v3 = *(uint64_u *)v13;
        *(uint64_u *)a2 = v3;
        sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = 0;
    *(uint64_u *)a2 = v3;
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void *class_146636f80::vf13(void *a2, uint64_t a3)
{
    struct class_146636e50 *v1;
    struct s_140285d40_32 *v2;
    void *v3;
    struct class_1466321a0 *v4;
    uint32_t local_24;

    v1 = (struct class_146636e50 *)this->f0x28_64;
    v2 = (struct s_140285d40_32 *)v1->vt->vf16__purecall(v1);
    VCALL(v2, 17)(v2, a3);
    v3 = *(ptr_u *)&g_14abcc310;
    local_24 = 2;
    v4 = (struct class_1466321a0 *)VCALL(v3, 14)(v3, this, 144, &local_24);
    ((struct class_1466321a0 *)(v4))->ctor(v2, 0);
    *(ptr_u *)a2 = v4;
    sub_14503e5c0(v2);
    return a2;
}

void class_146636ef0::vf16()
{
    void *v1;
    struct class_146636ef0 *v2;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14abcc310;
    local_14 = 71;
    v2 = (struct class_146636ef0 *)VCALL(v1, 14)(v1, this, 80, &local_14);
    if (v2 != NULL) {
        ((struct class_146636ef0 *)(v2))->ctor(this);
    }
    return;
}

struct class_146636ef0 *class_146636ef0::ctor(struct class_146636ef0 *a2)
{
    void *v1, *v3;
    uint32_t v2;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146636ef0_vtbl *)((void *)&g_146636e50));
    this->f0x10_64 = a2->f0x10_64;
    this->f0x18_8 = a2->f0x18_8;
    this->vt = ((struct class_146636ef0_vtbl *)((void *)&g_146636ef0));
    this->f0x20_64 = 0;
    v1 = ((char *)((void *)this)) + 48;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = a2->f0x28_32;
    v3 = (void *)a2->f0x20_64;
    sub_1407d6950(this, v2, v3, a2->f0x2c_32, ((uint64_t)(((char *)(v3)) + ((uint64_t)v2 << 4))));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    return this;
}

int32_t sub_140285e90(struct s_140285e90_0 *a1)
{
    void *v1, *v4, *v6, *v9;
    struct s_140285e90_32 *v2;
    uint64_t v3, v7, v10;
    uint32_t v5;
    struct s_140285e90_33 *v8;

    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_140285e90_32 *)VCALL(v1, 9)(v1, 4088, 4096, 0);
    if (v2 == NULL) {
        return 0;
    }
    memset(v2, 0, 4088);
    v3 = ((uint64_t)(sub_140285fa0(((void *)(a1->f0x8_64)), v2)));
    v2->f0x20_64 = v3;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = *(ptr_u *)&g_14abcc310;
        VCALL(v4, 12)(v4, v2);
        v5 = 0;
    } else {
        v2->f0x28_64 = 0;
        v2->f0x18_64 = a1->f0x30_64;
        v2->f0x10_32 = 0;
        v6 = ((char *)((void *)v2)) + 48;
        v7 = 56;
        do {
            v8 = ((struct s_140007210_32 *)(*(ptr_u *)v6));
            v9 = ((char *)(v6)) + 8;
            v10 = *(uint64_u *)v9;
            if (((v10 != 0) & (v8 != NULL)) == 1) {
                v8->f0x8_64 = v10;
                *(uint64_u *)*(uint64_u *)v9 = *(uint64_u *)v6;
                *(uint128_u *)v6 = 0;
            }
            *(uint64_u *)v6 = a1->f0x20_64;
            *(ptr_u *)v9 = ((char *)((void *)a1)) + 32;
            *(ptr_u *)(a1->f0x20_64 + 8) = v6;
            a1->f0x20_64 = (uint64_t)v6;
            v6 = ((char *)(v6)) + 72;
            v7 = v7 - 1;
        } while (v7 != 0);
        v2->f0x0_64 = a1->f0x10_64;
        v2->f0x8_64 = (uint64_t)&a1->f0x10_64;
        *(ptr_u *)(a1->f0x10_64 + 8) = v2;
        a1->f0x10_64 = (uint64_t)v2;
        v5 = 1;
    }
    return v5;
}

struct s_140285fa0_16 *sub_140285fa0(void *a1, void *a2)
{
    struct s_140285fa0_16 *v1;

    v1 = (struct s_140285fa0_16 *)VCALL(a1, 9)(a1, 488, 16, 0);
    if (v1 != NULL) {
        memset(v1, 0, 488);
        v1->f0x10_64 = (uint64_t)a2;
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return v1;
}

uint64_t sub_140285ff0(struct s_140285ff0_0 *a1, void *a2, struct s_140287c50_0 *a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm0;
    int64_t v1;
    int32_t v2, v11, v16, v20, v21, v34, v37, v38, v44, v45, v50, v66, v67, v88, v122;
    float v3, v13, v17, v18, v19, v57, v58, v61, v63, v64, v70, v71, v72, v73, v74, v96, v98, v102, v120;
    uint8_t v4, v6, v31, v41, v46, v69, v107, v108, v111, v112, v125;
    uint128_t v5, v27, v43, v54, v56, v59, v77, v79, v97, v99, v100, v101, v103, v104, v119;
    uint64_t v7, v8, v9, v23, v32, v33, v35, v68, v76, v82, v123, v130;
    uint32_t v10, v12, v22, v25, v26, v30, v42, v48, v65, v78, v80, v83, v84, v85, v86, v89, v90, v93,
        v94, v105, v109, v113, v114, v115, v116, v117, v118;
    struct s_140285ff0_32 *v14;
    struct s_140285ff0_33 *v15;
    bool v24, v39, v51, v53, v91, v126;
    v256_t v28, v29;
    struct s_140285ff0_34 *v36;
    int16_t v40, v47, v52, v81, v95;
    struct s_140285ff0_35 *v49;
    void *v55;
    struct s_140285ff0_36 *v60;
    struct s_140285ff0_39 *v62;
    struct s_140285ff0_48 *v75;
    struct s_140285ff0_52 *v87;
    uint8_t v92;
    struct s_140285ff0_41 *v106;
    struct s_140287340_0 *v110;
    struct s_14503e5c0_0 *v121;
    struct s_140285ff0_50 *v124;
    struct s_14503e5c0_0 *v127;
    struct s_140285ff0_46 *v128;
    struct s_140285ff0_47 *v129;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint32_t local_2a4;
    uint8_t local_2a0[4];
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint8_t local_28d;
    uint32_t local_28c;
    uint8_t local_288[88];
    uint8_t local_230[184];
    uint128_t local_178;
    uint8_t local_160[81];
    uint128_t local_108;
    uint128_t local_f8;

    *(uint64_u *)&local_288[40] = a4;
    local_2b0 = (uint64_t)a2;
    v1 = (uint32_t)sub_140eb4e50(a1);
    v2 = a1->f0x20_32;
    local_2b8 = (uint64_t)a1;
    v3 = (float)v1;
    v4 = a1->f0x44_8;
    local_28d = v4;
    v5 = insert128(xmm0, as_u32(v3), 0, 32) | u128(0x8000000080000000, 0x8000000080000000);
    local_178 = 0;
    if (a3 != NULL) {
        sub_140287c50(a3);
        a1 = (struct s_140285ff0_0 *)local_2b8;
        v6 = a1->f0x44_8;
    } else {
        v6 = v4;
    }
    if (__builtin_expect(!!((v6 & 0x24) == 0), 0)) {
        if ((uint8_t)sub_1402876c0(a1, v5) != 0) {
            a1 = (struct s_140285ff0_0 *)local_2b8;
            v7 = local_2b0;
            *(uint128_t *)(v7 + 96) = *(uint128_t *)(((char *)((void *)a1)) + 48);
            *(uint32_u *)local_2a0 = (v7 & 0xffffffffffffff00) | 1;
        } else {
            a1 = (struct s_140285ff0_0 *)local_2b8;
            *(uint32_u *)local_2a0 = 0;
        }
    } else {
        *(uint32_u *)local_2a0 = 0;
    }
    v8 = a1->f0x8_64;
    if (((v2 < 0) | (v8 <= (uint32_t)v2)) == 0) {
        *(uint64_u *)&local_288[72] = 0;
        *(uint64_u *)&local_288[64] = 0xffffffffffffffff;
        *(uint64_u *)&local_288[56] = 0;
        *(uint32_u *)&local_288[16] = 0;
        v9 = (uint32_t)v2;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0.0f;
        for (;;) {
            v14 = (struct s_140285ff0_32 *)local_2b8;
            if ((local_28d & 4) == 0) {
                if ((uint8_t)sub_140eb4e80(v14, (uint32_t)v9, v5) == 0) break;
            }
            v15 = ((struct s_140285ff0_33 *)(*(ptr_u *)(v14->f0x0_64 + (v9 << 3))));
            v16 = v15->f0x0_32;
            v17 = (float)(int32_t)v15->f0x10_32;
            v18 = (float)(int32_t)v15->f0xc_32 + v14->f0x30_f32;
            *(uint32_u *)&local_288[52] = v16;
            v19 = v17 + v14->f0x34_f32;
            *(float_u *)local_288 = v18;
            v20 = *(uint16_u *)(v16 < 0 ? (uint64_t)v15 + 26 : (uint64_t)&v15->f0x26_16);
            *(ptr_u *)&local_288[32] = v15;
            *(float_u *)&local_288[4] = v19 - v3 + (float)v20;
            if (__builtin_expect(!!(a3 != NULL), 0)) {
                local_29c = v10;
                v21 = v15->f0x0_32;
                v22 = v15->f0x8_32;
                local_2a4 = v11;
                v23 = ((uint64_t)(sub_141284050(v15)));
                v24 = v21 < 0;
                if (v24) {
                    v25 = v15->f0x1c_8;
                } else {
                    v25 = v15->f0x4_32;
                }
                v26 = v22 & 0xffffff;
                *(uint64_u *)&local_230[136] = 0;
                *(uint64_u *)&local_230[152] = 0;
                *(uint128_u *)&local_230[112] = 0;
                *(uint32_u *)&local_230[128] = 0;
                sub_140287480(a3, ((struct s_140287760_0 *)(local_160)), v21 > -1 ? v22 : (v26 == 0xffffff ? 0xffffffff : v26));
                v27 = *(uint128_u *)local_160;
                v28 = *(v256_u *)&local_160[24];
                v29 = *(v256_u *)&local_160[36];
                v30 = *(uint32_u *)&local_160[76];
                v31 = *(uint8_t *)&local_160[80];
                v10 = local_29c;
                *(uint64_u *)&local_230[40] = *(uint64_u *)&local_160[16];
                v32 = *(uint64_u *)&local_160[68];
                *(uint128_u *)&local_230[24] = v27;
                *(v256_u *)&local_230[60] = v29;
                *(v256_u *)&local_230[48] = v28;
                *(uint64_u *)&local_230[92] = v32;
                v11 = local_2a4;
                v15 = ((struct s_140285ff0_33 *)(*(ptr_u *)&local_288[32]));
                *(uint32_u *)&local_230[100] = v30;
                *(uint8_t *)&local_230[104] = v31;
                v33 = v24 ? (uint64_t)30 : 42;
            } else {
                v23 = ((uint64_t)(sub_141284050(v15)));
                v34 = v15->f0x0_32;
                v25 = v34 > -1 ? v15->f0x4_32 : (uint32_t)v15->f0x1c_8;
                *(uint128_u *)&local_230[24] = 0;
                *(uint64_u *)&local_230[40] = 0;
                *(uint64_u *)&local_230[48] = 0xffffffffffffffff;
                *(uint64_u *)&local_230[56] = 0;
                *(uint64_u *)&local_230[64] = 0xffffffffffffffff;
                *(uint64_u *)&local_230[136] = 0;
                *(uint64_u *)&local_230[152] = 0;
                *(v256_u *)&local_230[72] = v256(0, 0, 0, 0);
                *(uint8_t *)&local_230[104] = 0;
                *(uint128_u *)&local_230[112] = 0;
                *(uint32_u *)&local_230[128] = 0;
                v33 = v34 < 0 ? (uint64_t)30 : 42;
            }
            v35 = v33 + (uint64_t)v15;
            *(uint64_u *)local_230 = v35;
            *(uint64_u *)&local_230[8] = v35 + ((uint64_t)v25 << 3);
            *(uint64_u *)&local_230[16] = v23;
            sub_1402871a0(((struct s_140286fe0_0 *)(local_230)));
            v36 = ((struct s_140285ff0_34 *)(*(ptr_u *)local_230));
            if (__builtin_expect(!!(v36 != NULL && (uint64_t)v36 < *(uint64_u *)&local_230[8]), 1)) {
                v37 = v15->f0x18_32;
                v38 = v15->f0x16_16;
                *(uint128_t *)&local_230[168] = v5;
                *(ptr_u *)&local_230[160] = a3;
                *(uint32_u *)&local_288[24] = v12;
                *(uint64_u *)&local_288[80] = v9;
                local_28c = 0;
                local_294 = 0;
                local_298 = 0;
                v39 = (int32_t)v15->f0x0_32 > -1;
                v40 = v39 ? v15->f0x26_16 : (uint16_t)((uint32_t)v37 >> 16);
                *(uint32_u *)&local_288[52] = *(uint32_u *)&local_288[52] & 0x18000000;
                *(float_u *)&local_288[20] = ((float)(v39 ? v37 : v38) - (float)(int32_t)(uint32_t)v40) * 0.5f;
                *(uint32_u *)&local_288[12] = 0;
                *(uint32_u *)&local_288[8] = 0;
                v41 = 1;
                v42 = 0;
                v43 = 0;
                for (;;) {
                    v44 = a5;
                    local_29c = v10;
                    if (v44 >= 0 && v11 >= (int32_t)a5) {
                        v10 = local_29c;
                        break;
                    }
                    v45 = v36->f0x2_16;
                    v46 = v36->f0x6_16;
                    local_2a4 = v11;
                    v47 = v36->f0x0_16;
                    v48 = *(uint32_u *)&local_230[124];
                    v49 = ((struct s_140285ff0_35 *)(*(ptr_u *)&local_230[144]));
                    *(uint32_u *)&local_288[28] = v48;
                    v50 = (v46 & 0x40) == 0 ? v45 : -v45;
                    v51 = v47 == 0xffff;
                    v52 = v51 ? 0xffffffff : (uint32_t)v47;
                    v53 = v49 != NULL;
                    if (v53) {
                        v54 = VCALL(v49, 5)(v49, v48, 0xffffffff);
                        v55 = NULL;
                        v56 = 0xbf800000;
                        v57 = 1.0f;
                    } else {
                        v58 = (float)(int32_t)((uint32_t)v36->f0x4_16 & 0xfff);
                        if ((v46 & 0x10) != 0) {
                            v59 = insert128(__clobbered_xmm5, as_u32(v58 * 0.0625f), 0, 32);
                        } else {
                            v59 = insert128(__clobbered_xmm5, as_u32(v58), 0, 32);
                        }
                        v56 = sub_140286fd0(v59);
                        v60 = ((struct s_140014250_35 *)(*(ptr_u *)&local_230[136]));
                        v61 = 0.0009765625f * as_f32((uint32_t)v56);
                        v57 = v61;
                        if (v60 == NULL) {
                            v55 = NULL;
                        } else {
                            v55 = (void *)v60->f0x30_64;
                        }
                        if (__builtin_expect(!!((*(uint8_t *)(local_2b8 + 68) & 4) != 0), 1)) {
                            v54 = 0;
                        } else if (v51) {
                            v54 = insert128(0x3a800000, as_u32(v61 * (float)v50), 0, 32);
                        } else {
                            v54 = insert128(0x3a800000, as_u32(v61 * *(float_u *)(VCALL(v55, 7)(v55, v47, &local_178)   + 8)), 0, 32);
                        }
                    }
                    v62 = (struct s_140285ff0_39 *)local_2b8;
                    v63 = *(float_u *)local_288 - (float)(int64_t)(uint64_t)v62->f0x40_32;
                    v64 = v63 + as_f32((uint32_t)v54);
                    if ((v62->f0x44_8 & 4) == 0) {
                        if (v62->f0x30_f32 >= v64) {
                            v65 = local_2a4;
                            v10 = local_29c;
                            goto L_b50;
                        }
                        v66 = f32_to_i32_trunc(v63);
                        if (__builtin_expect(!!(*(uint32_u *)&local_288[52] != 0x8000000), 1)) {
                            v67 = v66;
                        } else {
                            v67 = v66 - f32_to_i32_trunc(as_f32((uint32_t)sub_140286fd0(2.0f)));
                            v62 = (struct s_140285ff0_39 *)local_2b8;
                        }
                        if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&local_288[40] + 13) & 8) != 0), 0)) {
                            if (!(as_f32((uint32_t)v54) + (float)v67 >= f32_round_trunc(v62->f0x38_f32))) goto L_b27;
                            v68 = *(uint64_u *)&local_288[56];
                            *(uint64_u *)&local_288[56] = (v68 & 0xffffffffffffff00) | ((uint8_t)v68 | (((uint32_t)v36->f0x6_16 & 0x102) == 0));
                        } else if (v67 < (int32_t)f32_to_i32_trunc(v62->f0x38_f32)) goto L_b27;
                        v11 = local_2a4;
                        v10 = local_29c;
                        break;
                    }
                    v67 = v47;
                L_b27:
                    v69 = *(uint32_u *)&local_230[152] != 0;
                    if ((v41 & 1) != 0) {
                        sub_1402875a0(((struct s_140287340_0 *)(local_2b0)), v63, *(uint32_u *)&local_288[4]);
                        v62 = (struct s_140285ff0_39 *)local_2b8;
                    }
                    if ((((v36->f0x7_8 >> 1) | *(uint8_t *)local_2a0) & 1) == 0) {
                        if ((v62->f0x44_8 & 0x24) == 0) {
                            v70 = v62->f0x30_f32;
                            v71 = v62->f0x38_f32;
                            if (!(v70 > v63) || !(v64 > v70)) {
                                *(uint32_u *)local_2a0 = 0;
                                if (!(v71 > v63) || !(v64 > v71)) goto L_b31;
                            }
                            v72 = v62->f0x34_f32;
                            *(uint32_u *)local_2a0 = v62->f0x3c_32;
                            v73 = as_f32((uint32_t)sub_140286fd0(2.0f));
                            v74 = v73 + *(float_u *)local_2a0;
                            v75 = (struct s_140285ff0_48 *)local_2b0;
                            v62 = (struct s_140285ff0_39 *)local_2b8;
                            v75->f0x60_f32 = v70;
                            v75->f0x64_f32 = v72 - v73;
                            v75->f0x68_f32 = v71;
                            v75->f0x6c_f32 = v74;
                            *(uint32_u *)local_2a0 = ((uint64_t)v75 & 0xffffffffffffff00) | 1;
                        } else {
                            *(uint32_u *)local_2a0 = 0;
                        }
                    }
                L_b31:
                    if (v53) {
                        if ((uint8_t)VCALL(v49, 1)(v49)   != 0) {
                            v76 = v49->f0x30_64;
                            v65 = local_2a4;
                            if (v76 == 0) {
                                VCALL(v49, 8)(v49, *(uint64_u *)&local_288[32], local_288);
                                v10 = local_29c;
                                v41 = 0;
                            } else {
                                v77 = sub_1458c9930(v49->f0x14_32, v49->f0x24_32);
                                v78 = v49->f0x3c_32;
                                v79 = sub_1458c98b0(v49->f0x10_32, v49->f0x20_32);
                                sub_140288ab0(((struct s_140288ab0_0 *)(local_2b0)), v76, v79, v77, v78, (float)v50);
                                VCALL(v49, 8)(v49, *(uint64_u *)&local_288[32], local_288);
                                v10 = local_29c;
                                v41 = 0;
                            }
                        } else {
                            sub_1456ad400(((struct s_140288ab0_0 *)(local_2b0)), (float)v50);
                            v65 = local_2a4;
                            VCALL(v49, 8)(v49, *(uint64_u *)&local_288[32], local_288);
                            v10 = local_29c;
                            v41 = 0;
                        }
                    } else {
                        v80 = *(uint32_u *)&local_230[112];
                        if (__builtin_expect(!!(v80 != local_29c), 0)) {
                            sub_140287490(((struct s_140287340_0 *)(local_2b0)), v80);
                            v62 = (struct s_140285ff0_39 *)local_2b8;
                        }
                        if ((uint64_t)v55 == *(uint64_u *)&local_288[72]) {
                            if (!f32_lessgreater(as_f32((uint32_t)v56), v13) && !f32_unordered(as_f32((uint32_t)v56), v13)) goto L_b36;
                        }
                        sub_1402879f0(((struct s_1402879f0_0 *)(local_2b0)), v55, v56);
                        if ((*(uint8_t *)(*(uint64_u *)&local_288[40] + 13) & 8) != 0) {
                            v81 = *(uint16_u *)(*(uint64_u *)&local_288[40] + 22);
                            *(uint32_u *)&local_288[16] = 0;
                            if (v81 == 0) {
                                sub_1402877a0(((struct s_1402877a0_0 *)(local_2b0)), *(uint64_u *)&local_230[136]);
                                v62 = (struct s_140285ff0_39 *)local_2b8;
                            } else {
                                v82 = VCALL(v55, 2)(v55, v81);
                                *(uint32_u *)&local_288[24] = v82;
                                if ((uint16_t)v82 == 0xffff) {
                                    sub_1402877a0(((struct s_1402877a0_0 *)(local_2b0)), *(uint64_u *)&local_230[136]);
                                    v62 = (struct s_140285ff0_39 *)local_2b8;
                                } else {
                                    *(float_u *)&local_288[16] = v57 * as_f32((uint32_t)VCALL(v55, 3)(v55, (uint32_t)v82));
                                    sub_1402877a0(((struct s_1402877a0_0 *)(local_2b0)), *(uint64_u *)&local_230[136]);
                                    v62 = (struct s_140285ff0_39 *)local_2b8;
                                }
                            }
                        } else {
                            sub_1402877a0(((struct s_1402877a0_0 *)(local_2b0)), *(uint64_u *)&local_230[136]);
                            v62 = (struct s_140285ff0_39 *)local_2b8;
                        }
                    L_b36:
                        if (__builtin_expect(!!((v36->f0x7_8 & 1) != 0), 0)) {
                            if (v42 != 0) {
                                v83 = (uint32_t)sub_14458a980(local_28c);
                                sub_1445871b0(((struct s_140287340_0 *)(local_2b0)), *(float_u *)&local_288[8] - (float)(int64_t)(uint64_t)*(uint32_u *)(local_2b8 + 64), *(float_u *)&local_288[12] + *(float_u *)&local_288[20], insert128(__clobbered_xmm5, as_u32((float)(int32_t)local_294), 0, 32), v83, v42);
                                v62 = (struct s_140285ff0_39 *)local_2b8;
                            }
                            local_294 = 0;
                            v69 = 0;
                        } else if (v42 != *(uint32_u *)&local_230[120] || local_28c != *(uint32_u *)&local_230[152]) {
                            if (v42 != 0) {
                                v84 = (uint32_t)sub_14458a980(local_28c);
                                sub_1445871b0(((struct s_140287340_0 *)(local_2b0)), *(float_u *)&local_288[8] - (float)(int64_t)(uint64_t)*(uint32_u *)(local_2b8 + 64), *(float_u *)&local_288[12] + *(float_u *)&local_288[20], insert128(__clobbered_xmm5, as_u32((float)(int32_t)local_294), 0, 32), v84, v42);
                                v62 = (struct s_140285ff0_39 *)local_2b8;
                            }
                            v85 = *(uint32_u *)local_288;
                            v86 = *(uint32_u *)&local_288[4];
                            local_294 = v50;
                            *(uint32_u *)&local_288[8] = v85;
                            *(uint32_u *)&local_288[12] = v86;
                        } else {
                            local_294 = local_294 + (v42 != 0 ? (uint32_t)v50 : v42);
                        }
                        if ((*(uint32_u *)&local_230[124] | local_298) != 0) {
                            v87 = ((struct s_140285ff0_52 *)(*(ptr_u *)&local_288[32]));
                            v88 = v87->f0x0_32;
                            v89 = v87->f0x18_32;
                            v90 = v88 > -1 ? v89 : (uint32_t)v87->f0x16_16;
                            v91 = v88 < 0;
                            if (v91) {
                                v92 = *(uint8_t *)(*(uint64_u *)&local_288[32] + 29);
                                v93 = v92 > 0 ? (uint32_t)(uint8_t)v92 : 0;
                            } else {
                                v94 = *(uint32_u *)(*(uint64_u *)&local_288[32] + 40);
                                v93 = (uint16_t)((int16_t)v94 > 0 ? v94 : 0);
                            }
                            if (v91) {
                                v95 = v89 >> 16;
                            } else {
                                v95 = *(uint16_u *)(*(uint64_u *)&local_288[32] + 38);
                            }
                            v96 = *(float_u *)local_288;
                            v97 = (uint128_t)as_u32(v96 + (float)v50);
                            v98 = *(float_u *)&local_288[4] - (float)(int32_t)(uint32_t)v95;
                            v99 = (uint128_t)as_u32(v98 + (float)(int32_t)(v93 + v90));
                            if (*(uint32_u *)&local_288[28] != local_298) {
                                v100 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v96), (uint128_t)as_u32(v98), 0, 4, 2, 3), v97, 0, 1, 4, 3), v99, 0, 1, 2, 4);
                                if (local_298 == 0) {
                                    v62 = (struct s_140285ff0_39 *)local_2b8;
                                    v43 = v100;
                                } else {
                                    v62 = (struct s_140285ff0_39 *)local_2b8;
                                    v101 = v_shuffle64x2(v43, v43, 1, 2);
                                    v102 = (float)(int64_t)(uint64_t)v62->f0x40_32;
                                    local_f8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v43, as_u32(as_f32((uint32_t)v43) - v102), 0, 32), v43, 0, 5, 2, 3), insert128(v101, as_u32(as_f32((uint32_t)v101) - v102), 0, 32), 0, 1, 4, 3), v43, 0, 1, 2, 7);
                                    sub_144587080(((struct s_140287340_0 *)(local_2b0)), &local_f8, local_298);
                                    v43 = v100;
                                }
                            } else if (local_298 == 0) {
                                v62 = (struct s_140285ff0_39 *)local_2b8;
                            } else {
                                v103 = v_shuffle32x4((uint128_t)as_u32(v96), (uint128_t)as_u32(v98), 0, 4, 2, 3);
                                v104 = v_shuffle32x4(v_shuffle32x4(v103, v97, 0, 1, 4, 3), v99, 0, 1, 2, 4);
                                v43 = v_select32x4(v_fcmp_olt32x4(v104, v43), v_shuffle32x4(v43, v103, 4, 5, 2, 3), v_shuffle32x4(v104, v43, 4, 5, 2, 3));
                                v62 = (struct s_140285ff0_39 *)local_2b8;
                            }
                        }
                        if ((*(uint8_t *)(*(uint64_u *)&local_288[40] + 13) & 8) != 0 && (v36->f0x7_8 & 1) == 0 && v63 > v62->f0x30_f32) {
                            if (v62->f0x38_f32 > v63 + *(float_u *)&local_288[16]) {
                                *(uint64_u *)&local_288[64] = *(uint64_u *)(local_2b0 + 120);
                            }
                        }
                        v105 = *(uint32_u *)&local_230[128];
                        if (v105 != 0) {
                            sub_140287490(((struct s_140287340_0 *)(local_2b0)), v105);
                            v106 = ((struct s_140003730_35 *)(*(ptr_u *)&local_230[136]));
                            if (v106 == NULL) {
                                v107 = 0;
                                v108 = 0;
                            } else {
                                v109 = v106->f0x18_32;
                                v107 = (v109 & 2) >> 1;
                                v108 = (uint8_t)v109 & 1;
                            }
                            v110 = (struct s_140287340_0 *)local_2b0;
                            sub_140287340(v110, v52, 0.0, (uint8_t)(((uint32_t)v36->f0x6_16 >> 9) & 1), v107, v108);
                            sub_140287490(v110, v80);
                        } else {
                            v106 = ((struct s_140003730_35 *)(*(ptr_u *)&local_230[136]));
                        }
                        if (v106 == NULL) {
                            v111 = 0;
                            v112 = 0;
                        } else {
                            v113 = v106->f0x18_32;
                            v111 = (uint8_t)v113 & 1;
                            v112 = (v113 & 2) >> 1;
                        }
                        sub_140287340(((struct s_140287340_0 *)(local_2b0)), v52, insert128(__clobbered_xmm5, as_u32((float)v50), 0, 32), (uint8_t)(((uint32_t)v36->f0x6_16 >> 9) & 1), v112, v111);
                        if (v69 != 0) {
                            v114 = *(uint32_u *)&local_230[152];
                            v115 = *(uint32_u *)&local_288[28];
                            v42 = *(uint32_u *)&local_230[120];
                            *(ptr_u *)&local_288[72] = v55;
                            local_28c = v114;
                            local_298 = v115;
                            v65 = local_2a4;
                            v10 = v80;
                            v41 = 0;
                            v13 = as_f32((uint32_t)v56);
                        } else {
                            v116 = *(uint32_u *)&local_288[28];
                            *(ptr_u *)&local_288[72] = v55;
                            local_28c = 0;
                            local_298 = v116;
                            v42 = 0;
                            v65 = local_2a4;
                            v10 = v80;
                            v41 = 0;
                            v13 = as_f32((uint32_t)v56);
                        }
                    }
                L_b50:
                    sub_140286fe0(((struct s_140286fe0_0 *)(local_230)));
                    v36 = ((struct s_140285ff0_34 *)(*(ptr_u *)local_230));
                    v11 = v65 + 1;
                    *(float_u *)local_288 = (float)v50 + *(float_u *)local_288;
                    if (v36 == NULL) break;
                    if ((uint64_t)v36 >= *(uint64_u *)&local_230[8]) break;
                }
                a3 = ((struct s_140287c50_0 *)(*(ptr_u *)&local_230[160]));
                if (v42 != 0) {
                    v117 = (uint32_t)sub_14458a980(local_28c);
                    sub_1445871b0(((struct s_140287340_0 *)(local_2b0)), *(float_u *)&local_288[8] - (float)(int64_t)(uint64_t)*(uint32_u *)(local_2b8 + 64), *(float_u *)&local_288[12] + *(float_u *)&local_288[20], insert128(__clobbered_xmm5, as_u32((float)(int32_t)local_294), 0, 32), v117, v42);
                }
                v118 = local_298;
                if (v118 != 0) {
                    v119 = v_shuffle64x2(v43, v43, 1, 2);
                    v120 = (float)(int64_t)(uint64_t)*(uint32_u *)(local_2b8 + 64);
                    local_108 = v_shuffle32x4(insert128(v43, as_u32(as_f32((uint32_t)v43) - v120), 0, 32), insert128(v119, as_u32(as_f32((uint32_t)v119) - v120), 0, 32), 0, 1, 4, 3);
                    sub_144587080(((struct s_140287340_0 *)(local_2b0)), &local_108, v118);
                }
                v9 = *(uint64_u *)&local_288[80];
                v5 = *(uint128_t *)&local_230[168];
                v12 = *(uint32_u *)&local_288[24];
            }
            v121 = ((struct class_146568df0 *)(*(ptr_u *)&local_230[136]));
            if (v121 != NULL) {
                sub_14503e5c0(v121);
            }
            v8 = *(uint64_u *)(local_2b8 + 8);
            v122 = (uint32_t)v9 + (v9 < v8);
            if (((v122 > -1) & (v8 > (uint32_t)v122)) == 0) {
                v9 = (uint32_t)v122;
                break;
            }
            v9 = (uint32_t)v122;
        }
        if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&local_288[40] + 13) & 8) != 0 && *(uint64_u *)&local_288[64] != -1), 1)) {
            if ((*(uint8_t *)&local_288[56] & 1) != 0) {
                sub_144586f20(((struct s_144586f20_0 *)(local_2b0)), *(uint64_u *)&local_288[64], (uint16_t)v12, *(uint32_u *)&local_288[16]);
            } else {
                for (;;) {
                    if ((int32_t)v9 < 0) break;
                    v123 = (uint32_t)v9;
                    if (v8 <= v123) break;
                    sub_145f19ee0(((struct s_140285ff0_33 *)(*(uint64_u *)(*(uint64_u *)local_2b8 + (v123 << 3)))), ((struct s_145f19ee0_1 *)(local_230)));
                    v124 = ((struct s_14000b5b0_34 *)(*(ptr_u *)local_230));
                    if (v124 == NULL) {
                        v125 = 0;
                    } else if ((uint64_t)v124 >= *(uint64_u *)&local_230[8]) {
                        v125 = 0;
                    } else {
                        v125 = 0;
                        do {
                            v126 = (v124->f0x7_8 & 2) == 0;
                            v125 = v126;
                            if (v126) break;
                            sub_140286fe0(((struct s_140286fe0_0 *)(local_230)));
                            v124 = ((struct s_14000b5b0_34 *)(*(ptr_u *)local_230));
                        } while (v124 != NULL && (uint64_t)v124 < *(uint64_u *)&local_230[8]);
                    }
                    v127 = ((struct class_146568df0 *)(*(ptr_u *)&local_230[136]));
                    if (v127 != NULL) {
                        sub_14503e5c0(v127);
                    }
                    v8 = *(uint64_u *)(local_2b8 + 8);
                    v12 = v12;
                    if (v125 != 0) {
                        sub_144586f20(((struct s_144586f20_0 *)(local_2b0)), *(uint64_u *)&local_288[64], (uint16_t)v12, *(uint32_u *)&local_288[16]);
                        break;
                    }
                    v9 = (uint32_t)v9 + (v123 < v8);
                }
            }
        }
    }
    v128 = ((struct s_140285ff0_46 *)(*(ptr_u *)&local_288[40]));
    v129 = (struct s_140285ff0_47 *)local_2b0;
    v129->f0x10_64 = v128->f0x10_64;
    *(uint128_u *)v129 = *(uint128_u *)v128;
    v129->f0x18_32 = v128->f0x18_32;
    v129->f0x30_64 = v128->f0x30_64;
    *(uint128_u *)(((char *)((void *)v129)) + 32) = *(uint128_u *)(((char *)((void *)v128)) + 32);
    v129->f0x38_32 = v128->f0x38_32;
    v129->f0x48_32 = v128->f0x48_32;
    v130 = v128->f0x40_64;
    v129->f0x40_64 = v130;
    return v130;
}

float sub_140286fd0(float a1)
{
    return a1 * 20.0f;
}

void sub_140286fe0(struct s_140286fe0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (v1 >= a1->f0x8_64) {
        return;
    }
    v2 = a1->f0x9c_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (uint32_t)*(uint16_u *)(v1 + 4) >> 12;
        a1->f0x9c_32 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    a1->f0x0_64 = v1 + 8;
    if (*(uint16_u *)(v1 + 12) >= 4096) {
        if (v4 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140287330(a1->f0x20_64, a1->f0x28_64) == 0), 0)) {
                sub_140287760(((struct s_140287760_0 *)(((char *)((void *)a1)) + 24)), v4);
                a1->f0x9c_32 = 0;
            }
        }
    }
    sub_1402871a0(a1); return;
}

struct s_140287060_2 *class_146635af0::vf7(uint64_t a2, struct s_140287060_2 *a3)
{
    uint128_t xmm0;
    uint128_t xmm4;
    uint128_t v1, v2, v5, v6, v9;
    uint64_t v3, v7;
    struct s_140773470_0 *v4;
    float v8;
    uint128_t local_38;

    if (__builtin_expect(!!((uint16_t)a2 == 0xffff), 0)) {
        a3->f0x0_64 = 0;
        v1 = this->vt->vf5(this, a2);
        a3->f0x8_f32 = as_f32((uint32_t)v1) + a3->f0x0_f32;
        v2 = this->vt->vf6(this, (uint32_t)a2);
        a3->f0xc_f32 = as_f32((uint32_t)v2) + a3->f0x4_f32;
    } else {
        v3 = (uint32_t)a2;
        if (__builtin_expect(!!(this->f0x70_64 <= v3), 0)) {
            *(uint128_t *)a3 = 0;
            if (this->f0x50_64 <= v3) {
                return a3;
            }
            v4 = ((struct class_1466345d0 *)(*(ptr_u *)(this->f0x48_64 + (v3 << 3))));
            if (v4 != NULL) {
                local_38 = 0;
                sub_140b168f0(v4, &local_38);
                v5 = local_38;
                v6 = v_fcmp_ole32x4(v5, v_shuffle64x2(v5, 0, 1, 3));
                if ((~v_shuffle32x4(v6, v6, 0, 0, 5, 5) & v_eq32x4(__clobbered_xmm2, __clobbered_xmm2) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                    *(uint128_t *)a3 = v5;
                }
            }
        } else {
            v7 = this->f0x68_64 + v3 * 12;
            v8 = (float)(int32_t)(uint32_t)*(uint16_u *)(v7 + 8) * 0.05f;
            v9 = v_fmul32x4(v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(v7 + 4))), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
            *(uint128_t *)a3 = insert128(v9, (uint64_t)v_fadd32x4(v9, v_shuffle32x4(v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v8 == 0.0f), 0, 32), (uint128_t)*(uint32_u *)v7, insert128(xmm0, as_u32(v8), 0, 32)), insert128(xmm4, as_u32((float)(int32_t)(uint32_t)*(uint16_u *)(v7 + 10) * 0.05f), 0, 32), 0, 4, -1, -1)), 64, 64);
        }
    }
    return a3;
}

void sub_1402871a0(struct s_1402871a0_0 *a1)
{
    struct s_1402871a0_32 *v1;
    int16_t v2;
    struct s_14503e5b0_0 *v3, *v4;
    uint16_t v5;
    void *v6, *v8;
    uint32_t v7, v9, v11, v12, v13;
    uint8_t v10;

    a1->f0x90_64 = 0;
    v1 = (struct s_1402871a0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint64_t)v1 >= a1->f0x8_64) {
        return;
    }
    v2 = v1->f0x6_16;
    if (v2 < 0) {
        if (((uint16_t)v2 >> 13) & 1) {
            v3 = ((struct class_146568df0 *)(*(ptr_u *)a1->f0x10_64));
            if (v3 != NULL) {
                sub_14503e5b0(v3);
            }
            v4 = (struct s_14503e5b0_0 *)a1->f0x88_64;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                sub_14503e5c0(v4);
            }
            a1->f0x88_64 = (uint64_t)v3;
            a1->f0x10_64 = a1->f0x10_64 + 8;
            v1 = (struct s_1402871a0_32 *)a1->f0x0_64;
            v5 = v1->f0x6_16;
        } else {
            v5 = v2;
        }
        if ((v5 >> 12) & 1) {
            v6 = (void *)a1->f0x10_64;
            v7 = *(uint32_u *)v6;
            a1->f0x70_32 = v7;
            a1->f0x74_32 = v7;
            a1->f0x10_64 = (uint64_t)v6 + 8;
        }
        if ((v5 >> 11) & 1) {
            v8 = (void *)a1->f0x10_64;
            a1->f0x90_64 = *(uint64_u *)v8;
            a1->f0x10_64 = (uint64_t)v8 + 8;
        }
        if ((v5 >> 14) & 1) {
            a1->f0x80_32 = *(uint32_u *)a1->f0x10_64;
        }
    } else {
        v5 = v2;
    }
    if ((v5 >> 10) & 1) {
        a1->f0x98_32 = 1;
        a1->f0x78_32 = a1->f0x70_32;
        if (__builtin_expect(!!((uint8_t)sub_140287330(a1->f0x20_64, a1->f0x28_64) != 0), 0)) {
            a1->f0x7c_32 = 0;
            a1->f0x98_32 = 1;
            return;
        }
    } else {
        a1->f0x98_32 = 0;
        if ((uint8_t)sub_140287330(a1->f0x20_64, a1->f0x28_64) != 0) {
            a1->f0x7c_32 = 0;
            return;
        }
    }
    v9 = a1->f0x74_32;
    a1->f0x70_32 = v9;
    if (v1->f0x4_16 < 4096 && ((uint8_t)v5 & 8) == 0) {
        return;
    }
    v10 = a1->f0x68_8;
    if (__builtin_expect(!!((v10 & 0x10) != 0), 0)) {
        v11 = a1->f0x60_32;
        a1->f0x70_32 = v11;
        v12 = v11;
    } else {
        v12 = v9;
    }
    v13 = (uint32_t)v10 & 7;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        a1->f0x98_32 = v13;
    }
    if (__builtin_expect(!!((v10 & 0x20) != 0), 0)) {
        v12 = a1->f0x64_32;
    }
    a1->f0x78_32 = v12;
    if (__builtin_expect(!!((v10 & 8) == 0), 0)) {
        a1->f0x7c_32 = 0;
    } else {
        a1->f0x7c_32 = a1->f0x5c_32;
    }
    return;
}

int8_t sub_140287330(uint64_t a1, uint64_t a2)
{
    return a1 >= a2;
}

uint64_t sub_140287340(struct s_140287340_0 *a1, uint16_t a2, float a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v17, v18;
    uint32_t v3, v4;
    uint64_t v5, v6, v7, v8, v9, v10, v14, v16;
    void *v11, *v12, *v13, *v15;
    uint8_t local_48[48];

    v1 = (uint8_t)a4 | 2;
    v2 = a5;
    *(uint8_t *)&local_48[40] = 0;
    v3 = v2 == 0 ? (uint32_t)(uint8_t)a4 : (uint32_t)v1;
    v4 = a6 == 0 ? v3 : (uint32_t)(uint8_t)(v3 + 4);
    *(uint8_t *)&local_48[41] = v4;
    *(uint16_u *)&local_48[42] = a2;
    *(float_u *)&local_48[44] = a3;
    v5 = 0;
    v6 = v4;
    v7 = (a4 & 0xffffffffffffff00) | v1;
    do {
        v8 = a1->f0x78_64;
        if (v8 > 1023) {
            v9 = a1->f0x80_64;
            if (v8 == 1024) {
                v10 = v9 << 1;
                a1->f0x80_64 = v10;
                v11 = (void *)a1->f0x70_64;
                if (__builtin_expect(!!(v11 == NULL), 0)) {
                    v12 = *(ptr_u *)&g_14abcc310;
                    v13 = (void *)VCALL(v12, 14)(v12, ((char *)((void *)a1)) + 112, v10, 0);
                } else {
                    v13 = (void *)VCALL(v11, 10)(v11, v10, 0, v7);
                }
                a1->f0x488_64 = (uint64_t)v13;
                memcpy(v13, ((char *)((void *)a1)) + 136, 1024);
                v6 = a1->f0x488_64;
            } else {
                v6 = a1->f0x488_64;
                if (v8 >= v9) {
                    v14 = v9 << 1;
                    a1->f0x80_64 = v14;
                    v15 = *(ptr_u *)&g_14abcc310;
                    v6 = VCALL(v15, 11)(v15, v6, v14);
                    a1->f0x488_64 = v6;
                }
            }
            v16 = a1->f0x78_64;
            v17 = *(uint8_t *)(local_48 + v5 + 40);
            v7 = v16 + 1;
            a1->f0x78_64 = v7;
            *(uint8_t *)(v6 + v16) = v17;
        } else {
            v18 = *(uint8_t *)(local_48 + v5 + 40);
            a1->f0x78_64 = v8 + 1;
            *(uint8_t *)(((char *)((void *)a1)) + v8 + 136) = v18;
            v6 = (v6 & 0xffffffffffffff00) | v18;
        }
        v5 = v5 + 1;
    } while ((uint32_t)v5 != 8);
    return v6;
}

void sub_140287480(void *a1, struct s_140287c80_0 *a2, uint64_t a3)
{
    sub_140287c80(a2, ((uint64_t)(a1)), a3); return;
}

uint64_t sub_140287490(struct s_140287490_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v8, v10;
    void *v5, *v6, *v7, *v9;
    uint8_t v11, v12;
    uint8_t local_48[48];

    *(uint32_u *)&local_48[40] = 1;
    *(uint32_u *)&local_48[44] = a2;
    v1 = 0;
    do {
        v2 = a1->f0x78_64;
        if (v2 > 1023) {
            v3 = a1->f0x80_64;
            if (v2 == 1024) {
                v4 = v3 << 1;
                a1->f0x80_64 = v4;
                v5 = (void *)a1->f0x70_64;
                if (__builtin_expect(!!(v5 == NULL), 0)) {
                    v6 = *(ptr_u *)&g_14abcc310;
                    v7 = (void *)VCALL(v6, 14)(v6, ((char *)((void *)a1)) + 112, v4, 0);
                } else {
                    v7 = (void *)VCALL(v5, 10)(v5, v4, 0);
                }
                a1->f0x488_64 = (uint64_t)v7;
                memcpy(v7, ((char *)((void *)a1)) + 136, 1024);
                rax = a1->f0x488_64;
            } else {
                rax = a1->f0x488_64;
                if (v2 >= v3) {
                    v8 = v3 << 1;
                    a1->f0x80_64 = v8;
                    v9 = *(ptr_u *)&g_14abcc310;
                    rax = VCALL(v9, 11)(v9, rax, v8);
                    a1->f0x488_64 = rax;
                }
            }
            v10 = a1->f0x78_64;
            v11 = *(uint8_t *)(local_48 + v1 + 40);
            a1->f0x78_64 = v10 + 1;
            *(uint8_t *)(rax + v10) = v11;
        } else {
            v12 = *(uint8_t *)(local_48 + v1 + 40);
            a1->f0x78_64 = v2 + 1;
            *(uint8_t *)(((char *)((void *)a1)) + v2 + 136) = v12;
            rax = (rax & 0xffffffffffffff00) | v12;
        }
        v1 = v1 + 1;
    } while ((uint32_t)v1 != 8);
    return rax;
}

uint64_t sub_1402875a0(struct s_1402875a0_0 *a1, float a2, float a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v8, v10;
    void *v5, *v6, *v7, *v9;
    uint8_t v11, v12;
    uint8_t local_48[48];

    *(uint32_u *)&local_48[36] = 3;
    *(float_u *)&local_48[40] = a2;
    *(float_u *)&local_48[44] = a3;
    v1 = 0;
    do {
        v2 = a1->f0x78_64;
        if (v2 > 1023) {
            v3 = a1->f0x80_64;
            if (v2 == 1024) {
                v4 = v3 << 1;
                a1->f0x80_64 = v4;
                v5 = (void *)a1->f0x70_64;
                if (__builtin_expect(!!(v5 == NULL), 0)) {
                    v6 = *(ptr_u *)&g_14abcc310;
                    v7 = (void *)VCALL(v6, 14)(v6, ((char *)((void *)a1)) + 112, v4, 0);
                } else {
                    v7 = (void *)VCALL(v5, 10)(v5, v4, 0);
                }
                a1->f0x488_64 = (uint64_t)v7;
                memcpy(v7, ((char *)((void *)a1)) + 136, 1024);
                rax = a1->f0x488_64;
            } else {
                rax = a1->f0x488_64;
                if (v2 >= v3) {
                    v8 = v3 << 1;
                    a1->f0x80_64 = v8;
                    v9 = *(ptr_u *)&g_14abcc310;
                    rax = VCALL(v9, 11)(v9, rax, v8);
                    a1->f0x488_64 = rax;
                }
            }
            v10 = a1->f0x78_64;
            v11 = *(uint8_t *)(local_48 + v1 + 36);
            a1->f0x78_64 = v10 + 1;
            *(uint8_t *)(rax + v10) = v11;
        } else {
            v12 = *(uint8_t *)(local_48 + v1 + 36);
            a1->f0x78_64 = v2 + 1;
            *(uint8_t *)(((char *)((void *)a1)) + v2 + 136) = v12;
            rax = (rax & 0xffffffffffffff00) | v12;
        }
        v1 = v1 + 1;
    } while ((uint32_t)v1 != 12);
    return rax;
}

int8_t sub_1402876c0(struct s_1402876c0_0 *a1, float a2)
{
    uint32_t v1, v4;
    struct s_1402876c0_32 *v2;
    int32_t v3, v5;
    float v6, v7, v8;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 >= a1->f0x8_32), 1)) {
        return 0;
    }
    v2 = ((struct s_1402876c0_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)v1 << 3))));
    v3 = v2->f0x0_32;
    v4 = v2->f0x14_32;
    if ((v3 > -1 ? v4 : (uint32_t)v2->f0x14_16) == 0) {
        return 0;
    }
    if (v3 < 0) {
        v5 = v4 >> 16;
    } else {
        v5 = v2->f0x18_32;
    }
    if (v5 != 0) {
        v6 = a1->f0x3c_f32 - a1->f0x34_f32;
        v7 = f32_fma(as_f32((uint32_t)sub_140286fd0(2.0f)), 0.5f, v6);
        v8 = (float)(int32_t)v2->f0x10_32 + a2;
        if (__builtin_expect(!!(v7 >= v8 && v8 + (float)v5 > v7), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140287760(struct s_140287760_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = sub_140287330(v1, a1->f0x10_64);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    a1->f0x8_64 = v1 + a2;
    return sub_140287cd0(a1);
}

void sub_1402877a0(struct s_1402877a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v9, v11, v14, v16, v17, v19, v23;
    void *v5, *v6, *v7, *v10, *v15, *v18, *v20, *v21, *v22, *v24;
    uint8_t v12, v13;
    uint8_t local_58[56];

    *(uint16_u *)&local_58[40] = 9;
    *(uint64_u *)&local_58[48] = a2;
    v1 = 0;
    do {
        v2 = a1->f0x78_64;
        if (v2 > 1023) {
            v3 = a1->f0x80_64;
            if (v2 == 1024) {
                v4 = v3 << 1;
                a1->f0x80_64 = v4;
                v5 = (void *)a1->f0x70_64;
                if (v5 == NULL) {
                    v6 = *(ptr_u *)&g_14abcc310;
                    v7 = (void *)VCALL(v6, 14)(v6, ((char *)((void *)a1)) + 112, v4, 0);
                } else {
                    v7 = (void *)VCALL(v5, 10)(v5, v4, 0, v2);
                }
                a1->f0x488_64 = (uint64_t)v7;
                memcpy(v7, ((char *)((void *)a1)) + 136, 1024);
                v8 = a1->f0x488_64;
            } else {
                v8 = a1->f0x488_64;
                if (v2 >= v3) {
                    v9 = v3 << 1;
                    a1->f0x80_64 = v9;
                    v10 = *(ptr_u *)&g_14abcc310;
                    v8 = VCALL(v10, 11)(v10, v8, v9);
                    a1->f0x488_64 = v8;
                }
            }
            v11 = a1->f0x78_64;
            v12 = *(uint8_t *)(local_58 + v1 + 40);
            a1->f0x78_64 = v11 + 1;
            *(uint8_t *)(v8 + v11) = v12;
        } else {
            v13 = *(uint8_t *)(local_58 + v1 + 40);
            a1->f0x78_64 = v2 + 1;
            *(uint8_t *)(((char *)((void *)a1)) + v2 + 136) = v13;
        }
        v1 = v1 + 1;
    } while ((uint32_t)v1 != 16);
    v14 = a1->f0x6d8_64;
    if (v14 != 0) {
        v15 = (void *)a1->f0x7e8_64;
        v16 = 0;
        do {
            if (*(uint64_u *)(((char *)(v15)) + (v16 << 3)) == a2) {
                return;
            }
            v16 = v16 + 1;
        } while (v14 != v16);
        if (v14 >= 32) {
            v17 = a1->f0x6e0_64;
            if (v14 != 32) {
                if (v14 >= v17) {
                    a1->f0x6e0_64 = v17 << 1;
                    v18 = *(ptr_u *)&g_14abcc310;
                    v15 = (void *)VCALL(v18, 11)(v18, v15, v17 << 4);
                    a1->f0x7e8_64 = (uint64_t)v15;
                }
            } else {
                v19 = v17 << 4;
                a1->f0x6e0_64 = v17 << 1;
                v20 = (void *)a1->f0x6d0_64;
                if (v20 == NULL) {
                    v21 = *(ptr_u *)&g_14abcc310;
                    v22 = (void *)VCALL(v21, 14)(v21, ((char *)((void *)a1)) + 1744, v19, 0);
                } else {
                    v22 = (void *)VCALL(v20, 10)(v20, v19, 0, v14);
                }
                a1->f0x7e8_64 = (uint64_t)v22;
                memcpy(v22, ((char *)((void *)a1)) + 1768, 256);
                v15 = (void *)a1->f0x7e8_64;
            }
            v23 = a1->f0x6d8_64;
            a1->f0x6d8_64 = v23 + 1;
            v24 = ((char *)(v15)) + (v23 << 3);
            *(uint64_u *)v24 = a2;
            return;
        }
    }
    a1->f0x6d8_64 = v14 + 1;
    v24 = ((char *)((void *)a1)) + (v14 << 3) + 1768;
    *(uint64_u *)v24 = a2;
    return;
}

void sub_1402879f0(struct s_1402879f0_0 *a1, void *a2, float a3)
{
    uint64_t v1, v2, v3, v4, v8, v9, v11, v14, v16, v17, v19, v23;
    void *v5, *v6, *v7, *v10, *v15, *v18, *v20, *v21, *v22, *v24;
    uint8_t v12, v13;
    uint8_t local_68[48];

    *(uint32_u *)&local_68[32] = 4;
    *(float_u *)&local_68[36] = a3;
    *(ptr_u *)&local_68[40] = a2;
    v1 = 0;
    do {
        v2 = a1->f0x78_64;
        if (__builtin_expect(!!(v2 > 1023), 0)) {
            v3 = a1->f0x80_64;
            if (__builtin_expect(!!(v2 == 1024), 0)) {
                v4 = v3 << 1;
                a1->f0x80_64 = v4;
                v5 = (void *)a1->f0x70_64;
                if (v5 == NULL) {
                    v6 = *(ptr_u *)&g_14abcc310;
                    v7 = (void *)VCALL(v6, 14)(v6, ((char *)((void *)a1)) + 112, v4, 0);
                } else {
                    v7 = (void *)VCALL(v5, 10)(v5, v4, 0);
                }
                a1->f0x488_64 = (uint64_t)v7;
                memcpy(v7, ((char *)((void *)a1)) + 136, 1024);
                v8 = a1->f0x488_64;
            } else {
                v8 = a1->f0x488_64;
                if (v2 >= v3) {
                    v9 = v3 << 1;
                    a1->f0x80_64 = v9;
                    v10 = *(ptr_u *)&g_14abcc310;
                    v8 = VCALL(v10, 11)(v10, v8, v9);
                    a1->f0x488_64 = v8;
                }
            }
            v11 = a1->f0x78_64;
            v12 = *(uint8_t *)(local_68 + v1 + 32);
            a1->f0x78_64 = v11 + 1;
            *(uint8_t *)(v8 + v11) = v12;
        } else {
            v13 = *(uint8_t *)(local_68 + v1 + 32);
            v11 = v2 + 1;
            a1->f0x78_64 = v11;
            *(uint8_t *)(((char *)((void *)a1)) + v2 + 136) = v13;
        }
        v1 = v1 + 1;
    } while ((uint32_t)v1 != 16);
    a1->f0x7f0_64 = (uint64_t)a2;
    a1->f0x7f8_f32 = a3 / as_f32((uint32_t)VCALL(a2, 22)(a2, v11));
    v14 = a1->f0x498_64;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (void *)a1->f0x5a8_64;
        v16 = 0;
        do {
            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v15)) + (v16 << 3)) == (uint64_t)a2), 1)) {
                return;
            }
            v16 = v16 + 1;
        } while (v14 != v16);
        if (v14 >= 32) {
            v17 = a1->f0x4a0_64;
            if (__builtin_expect(!!(v14 != 32), 0)) {
                if (v14 >= v17) {
                    a1->f0x4a0_64 = v17 << 1;
                    v18 = *(ptr_u *)&g_14abcc310;
                    v15 = (void *)VCALL(v18, 11)(v18, v15, v17 << 4);
                    a1->f0x5a8_64 = (uint64_t)v15;
                }
            } else {
                v19 = v17 << 4;
                a1->f0x4a0_64 = v17 << 1;
                v20 = (void *)a1->f0x490_64;
                if (__builtin_expect(!!(v20 == NULL), 0)) {
                    v21 = *(ptr_u *)&g_14abcc310;
                    v22 = (void *)VCALL(v21, 14)(v21, ((char *)((void *)a1)) + 1168, v19, 0);
                } else {
                    v22 = (void *)VCALL(v20, 10)(v20, v19, 0);
                }
                a1->f0x5a8_64 = (uint64_t)v22;
                memcpy(v22, ((char *)((void *)a1)) + 1192, 256);
                v15 = (void *)a1->f0x5a8_64;
            }
            v23 = a1->f0x498_64;
            a1->f0x498_64 = v23 + 1;
            v24 = ((char *)(v15)) + (v23 << 3);
            *(ptr_u *)v24 = a2;
            return;
        }
    }
    a1->f0x498_64 = v14 + 1;
    v24 = ((char *)((void *)a1)) + (v14 << 3) + 1192;
    *(ptr_u *)v24 = a2;
    return;
}

void sub_140287c50(struct s_140287c50_0 *a1)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1->f0x31_8 != 0), 0)) {
        return;
    }
    a1->f0x31_8 = 255;
    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + 56);
    while ((*(uint8_t *)v2 & 7) == 0) {
        if (v1 == 1) {
            return;
        }
        v2 = ((char *)(v2)) + 64;
        v1 = v1 - 1;
    }
    a1->f0x31_8 = 1;
    return;
}

struct s_140287c80_0 *sub_140287c80(struct s_140287c80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t xmm0;

    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = v_eq32x4(xmm0, xmm0);
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0xffffffffffffffff;
    a1->f0x50_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    sub_140287cd0(a1);
    return a1;
}

int8_t sub_140287cd0(struct s_140287cd0_0 *a1)
{
    uint64_t v1, v4, v5, v8, v9, v10;
    uint8_t v2, v11;
    struct s_140287cd0_32 *v3;
    uint32_t v6;
    struct s_14458a990_1 *v7;
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[33];

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140287330(v1, a1->f0x10_64) != 0), 0)) {
        a1->f0x38_64 = 0;
        a1->f0x44_64 = 0;
        a1->f0x49_64 = 0;
        v2 = 0;
    } else {
        *(uint64_u *)local_68 = 0xffffffffffffffff;
        *(uint64_u *)&local_68[8] = 0;
        local_58 = 0xffffffffffffffff;
        *(v256_u *)local_50 = v256(0, 0, 0, 0);
        *(uint8_t *)&local_50[32] = 0;
        v3 = (struct s_140287cd0_32 *)a1->f0x0_64;
        v4 = v3->f0x8_64;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = 0;
            v6 = 0;
            v2 = 0;
        } else {
            v7 = (struct s_14458a990_1 *)(v3->f0x0_64 + 44);
            do {
                v8 = *(uint64_u *)(((char *)((void *)v7)) - 12);
                if (v8 == 0) goto continue_b4;
                v9 = *(uint64_u *)(((char *)((void *)v7)) - 20);
                v10 = v8 + v9;
                v11 = (v10 <= v1) | (v9 > v1);
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    v8 = (v10 & 0xffffffffffffff00) | v11;
                } else {
                    ((void (*)(FD_ANYARGS))sub_14458a990)(&local_50[20], v7,   &v8);
                }
            continue_b4:
                v7 = ((struct s_14002aa30_0 *)(((char *)((void *)v7)) + 64));
                v4 = v4 - 1;
            } while (v4 != 0);
            v5 = *(uint64_u *)&local_50[20];
            v6 = *(uint32_u *)&local_50[28];
            v2 = *(uint8_t *)&local_50[32];
        }
        a1->f0x28_64 = local_58;
        *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)local_68;
        a1->f0x44_64 = v5;
        a1->f0x4c_32 = v6;
        a1->f0x50_8 = v2;
        a1->f0x38_64 = 1;
    }
    a1->f0x30_64 = v1;
    a1->f0x40_32 = 0;
    return v2;
}

void class_146635af0::vf3(uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint16_t)a2 == 0xffff), 0)) {
        this->vt->vf21(this); return;
    }
    v1 = this->f0x70_64;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if (v1 <= a2) {
            return;
        }
        return;
    }
    if (*(uint8_t *)&g_149e30624 == 0) {
        *(uint8_t *)&g_149e30624 = 1;
    }
    this->vt->vf21(this); return;
}

int32_t class_146635af0::vf2(uint16_t a2)
{
    struct s_140287e30_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v7;
    uint16_t v6, v9;
    int64_t v8;

    v1 = (struct s_140287e30_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x8_64;
    v3 = a2 & v2;
    v4 = ((char *)((void *)v1)) + (v3 << 4);
    v5 = ((char *)(v4)) + 16;
    if (*(uint64_u *)v5 == -2) {
        return 0xffffffff;
    }
    v6 = *(uint16_u *)(((char *)(v4)) + 24);
    if ((v2 & v6) != v3) {
        return 0xffffffff;
    }
    v7 = ((char *)((void *)v1)) + 16;
    if (v6 == a2) {
        v8 = v3;
    } else {
        do {
            v8 = *(uint64_u *)v5;
            if (v8 == -1) {
                return 0xffffffff;
            }
            v5 = ((char *)(v7)) + (v8 << 4);
            v9 = *(uint16_u *)(((char *)(v5)) + 8);
        } while (v9 != a2 || (v9 & v2) != v3);
        if (v8 < 0) {
            return 0xffffffff;
        }
    }
    return (uint32_t)*(uint16_u *)(((char *)(v7)) + (v8 << 4) + 10);
}

float class_1461a5900::vf5()
{
    return sub_145389d90(insert128(0x40000000, as_u32(f32_fma(this->f0x74_f32, 2.0f, this->f0x40_f32) * this->f0x48_f32), 0, 32));
}

void *class_1466379a0::vf1(void *a2, struct s_1400095a0_32 *a3)
{
    void *v1;
    struct class_146632a80 *v2;
    struct s_140287ee0_32 *v3;
    uint64_t v4;

    v1 = (void *)a3->f0x28_64;
    v2 = (struct class_146632a80 *)VCALL(v1, 10)(v1, 176, 0);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        ((struct class_146632a80 *)(v2))->ctor();
    }
    v3 = (struct s_140287ee0_32 *)sub_140284bd0(((struct s_140180f00_0 *)(a3)), ((struct class_14663fbb0 *)(v2)));
    sub_140287f60(v3, ((struct class_146632c30 *)(this->f0xe0_64)));
    v4 = v3->f0x18_64;
    *(ptr_u *)a2 = v3;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1402bd1e0(v3);
    }
    return a2;
}

void sub_140287f60(struct s_14515ba70_0 *a1, struct class_146632c30 *a2)
{
    struct s_140287f60_32 *v1;
    struct class_146632c30 *v2;

    v1 = (struct s_140287f60_32 *)sub_14515ba70(a1, 1024);
    if (a2 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
    }
    v2 = (struct class_146632c30 *)v1->f0x90_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
    }
    v1->f0x90_64 = (uint64_t)a2;
    return;
}

struct class_146632a80 *class_146632a80::ctor()
{
    struct class_146632a80 *self = this;
    self->f0x8_32 = 0x10005;
    *(v256_u *)&self->f0x10_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 32) = v256(0, 0, 0, 0);
    self->f0x10_32 = 0x3f800000;
    self->f0x24_32 = 0x3f800000;
    self->f0x38_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 64) = 0;
    sub_14518ae00(((char *)((void *)self)) + 80);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    self->vt = ((struct class_146632a80_vtbl *)((void *)&g_146632a80));
    *(uint128_t *)(((char *)((void *)self)) + 144) = 0;
    self->f0xa0_8 = 0;
    return self;
}

void class_146636ef0::vf17(struct s_140288030_1 *a2)
{
    void *v1, *v4, *v11, *v13, *v15, *v22, *v24;
    uint64_t v2, v5, v8, v16, v19;
    struct s_140288030_32 *v3;
    struct s_140288030_33 *v6, *v12, *v14;
    uint32_t v7, v18;
    struct s_1407d50f0_0 *v9;
    struct s_140d07710_0 *v10;
    struct s_140288030_34 *v17, *v23, *v25;
    struct s_1407d50f0_0 *v20;
    struct s_140d07710_0 *v21;
    uint8_t local_58[16];

    v1 = (void *)this->f0x20_64;
    *(uint128_t *)local_58 = 0;
    if (__builtin_expect(!!(this->f0x28_32 == 0), 1)) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = ((char *)(v1)) + 8;
        v5 = 0;
        v3 = NULL;
        do {
            v6 = ((struct class_146568df0 *)(*(ptr_u *)v4));
            if (v6 == NULL) goto continue_b16;
            v7 = v6->f0x40_32;
            if (v7 == -1) goto continue_b16;
            if (__builtin_expect(!!((a2->f0x38_8 & 1) == 0 || a2->f0x8_32 <= v7), 1)) {
                sub_1420feb60(a2, ((struct s_140d097d0_1 *)(local_58)), v7);
                v3 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
            } else {
                v8 = a2->f0x10_64 + ((uint64_t)v7 << 4);
                v9 = ((struct class_146568df0 *)(*(ptr_u *)v8));
                if (v9 != NULL) {
                    sub_1407d50f0(v9);
                }
                v10 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
                if (v10 != NULL) {
                    sub_140d07710(v10);
                }
                v3 = ((struct class_146568df0 *)(*(ptr_u *)v8));
                *(uint128_t *)local_58 = *(uint128_u *)v8;
            }
            if (v3 != NULL) {
                if (((uint32_t)VCALL(v3, 2)(v3)   & 0xff00) == 256) {
                    v11 = (void *)v3->f0x18_64;
                    v12 = ((struct class_146568df0 *)(*(ptr_u *)v4));
                    if (v11 != NULL) {
                        VCALL(v11, 1)(v11);
                    }
                    v13 = (void *)v12->f0x10_64;
                    if (v13 != NULL) {
                        VCALL(v13, 2)(v13);
                    }
                    v12->f0x10_64 = (uint64_t)v11;
                    *(uint32_u *)(*(uint64_u *)v4 + 64) = 0xffffffff;
                    goto continue_b16;
                }
            }
            v14 = ((struct class_146568df0 *)(*(ptr_u *)v4));
            if (v14 != NULL) {
                sub_14503e5c0(v14);
            }
            *(uint64_u *)v4 = 0;
            *(uint32_u *)(((char *)(v4)) - 8) = 0xffa7dd39;
        continue_b16:
            v2 = this->f0x28_32;
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 16;
        } while (v5 < v2);
    }
    if (this->f0x2c_32 == 0) {
        if (v3 == NULL) {
            return;
        }
        sub_140d07710(v3); return;
    }
    v15 = ((char *)(v1)) + (v2 << 4) + 24;
    v16 = 0;
    for (;;) {
        v17 = ((struct class_146568df0 *)(*(ptr_u *)v15));
        if (v17 != NULL) {
            v18 = v17->f0x40_32;
            if (v18 != -1) {
                if ((a2->f0x38_8 & 1) == 0 || a2->f0x8_32 <= v18) {
                    sub_1420feb60(a2, ((struct s_140d097d0_1 *)(local_58)), v18);
                    v3 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
                } else {
                    v19 = a2->f0x10_64 + ((uint64_t)v18 << 4);
                    v20 = ((struct class_146568df0 *)(*(ptr_u *)v19));
                    if (v20 != NULL) {
                        sub_1407d50f0(v20);
                    }
                    v21 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
                    if (v21 != NULL) {
                        sub_140d07710(v21);
                    }
                    v3 = ((struct class_146568df0 *)(*(ptr_u *)v19));
                    *(uint128_t *)local_58 = *(uint128_u *)v19;
                }
                if (v3 != NULL) {
                    if (((uint32_t)VCALL(v3, 2)(v3)   & 0xff00) == 256) {
                        v22 = (void *)v3->f0x18_64;
                        v23 = ((struct class_146568df0 *)(*(ptr_u *)v15));
                        if (v22 != NULL) {
                            VCALL(v22, 1)(v22);
                        }
                        v24 = (void *)v23->f0x10_64;
                        if (v24 != NULL) {
                            VCALL(v24, 2)(v24);
                        }
                        v23->f0x10_64 = (uint64_t)v22;
                        *(uint32_u *)(*(uint64_u *)v15 + 64) = 0xffffffff;
                        goto L_b38;
                    }
                }
                v25 = ((struct class_146568df0 *)(*(ptr_u *)v15));
                if (v25 != NULL) {
                    sub_14503e5c0(v25);
                }
                *(uint64_u *)v15 = 0;
                *(uint32_u *)(((char *)(v15)) - 8) = 0xffa7dd39;
            }
        }
    L_b38:
        v16 = v16 + 1;
        if (v16 >= this->f0x2c_32) break;
        v15 = ((char *)(v15)) + 40;
    }
    if (v3 == NULL) {
        return;
    }
    sub_140d07710(v3); return;
}

int32_t class_14674a830::vf2()
{
    return this->f0x60_32 | 0x100;
}

void sub_1402882f0(void *a1)
{
    sub_1407d50f0(((struct class_146568df0 *)(((char *)(a1)) - 32))); return;
}

void class_146639240::vf1(struct s_140287340_0 *a2)
{
    struct class_146639240 *self = this;
    uint16_t v1, v9;
    struct s_140288300_32 *v2, *v4, *v17;
    uint128_t v3, v10, v11, v13, v14, v15, v21;
    struct s_140288300_34 *v5;
    uint64_t v6, v12;
    uint32_t v7, v8, v16, v18, v19, v22;
    void *v20;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint8_t local_90[81];

    if (__builtin_expect(!!((uint8_t)self->vt->vf2(self)   != 0), 1)) {
        return;
    }
    v1 = self->f0xa0_32;
    if (!((v1 >> 10) & 1)) {
        return;
    }
    if ((v1 >> 8) & 1) {
        self->sub_1445d32a0(); return;
    }
    if (((uint8_t)v1 & 8) == 0) {
        return;
    }
    local_cc = 0xffffffff;
    v2 = (struct s_140288300_32 *)self->f0x10_64;
    if (self->f0x60_16 != v2->f0xc6_16) {
        *(uint128_t *)local_c8 = 0;
        if ((uint8_t)sub_140d0aee0(self, self->f0x38_64, ((struct s_140303700_1 *)(local_c8)), &local_cc, ((uint64_t)(local_ac)), 0, 0) == 0) {
            *(uint128_t *)local_c8 = 0;
            v3 = 0;
        } else {
            v4 = (struct s_140288300_32 *)self->f0x10_64;
            v5 = ((struct s_1401f7500_98 *)(*(ptr_u *)(v4->f0x10_64 + 56)));
            if (v5 != NULL && (v5->f0x4c_8 & 1) != 0) {
                self->f0x40_32 = v5->f0x40_32;
            }
            v3 = *(uint32_u *)local_c8;
            v6 = v4->f0x28_64;
            if (v6 != 0) {
                sub_140287480(((void *)(v6)), ((struct s_140287760_0 *)(local_90)), self->f0x38_64);
                if ((*(uint8_t *)&local_90[80] & 0x10) != 0) {
                    self->f0x40_32 = *(uint32_u *)&local_90[72];
                }
            }
        }
        v7 = *(uint32_u *)&local_c8[4];
        v8 = *(uint32_u *)&local_c8[12];
        v2 = (struct s_140288300_32 *)self->f0x10_64;
        v9 = v2->f0xc6_16;
        self->f0x50_32 = v3;
        self->f0x54_32 = v7;
        self->f0x58_32 = v3;
        self->f0x5c_32 = v8;
        self->f0x60_16 = v9;
        v10 = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)v7, 0, 4, 2, 3), (uint128_t)v8, 0, 1, 2, 4);
        v11 = v_shuffle32x4(v10, v10, 0, 1, 4, 7);
    } else {
        v11 = *(uint128_t *)&self->f0x50_32;
    }
    v12 = sub_140eb4e50(((struct s_140285ff0_0 *)(((char *)((void *)v2)) + 80)));
    v13 = v2->f0x80_64;
    v14 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)v2->f0x90_32, (uint32_t)v12, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    v15 = v_fadd32x4(v_shuffle64x2(v13, v13, 0, 0), v_fsub32x4(v11, v_shuffle64x2(v14, v14, 0, 0)));
    if (as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7)) > v2->f0x8c_f32) {
        v16 = local_cc;
        if (v16 != -1) {
            v17 = v2;
            v18 = v16;
        } else {
            v19 = (uint32_t)sub_140d0b130(v2, self->f0x38_64);
            local_cc = v19;
            v17 = (struct s_140288300_32 *)self->f0x10_64;
            v18 = v19;
        }
        v20 = ((char *)((void *)v17)) + 80;
        if ((uint8_t)sub_140eb4e80(((struct s_140285ff0_0 *)(v20)), v18, insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_140eb4e50(((struct s_140285ff0_0 *)(v20)))), 0, 32) | u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v15 = v_shuffle32x4(v15, (uint128_t)v2->f0x8c_32, 0, 1, 2, 4);
        }
    }
    if (!(v2->f0x88_f32 >= as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)))) {
        return;
    }
    if (v2->f0x8c_f32 >= as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7))) {
        if (as_f32((uint32_t)v15) >= v2->f0x80_f32) {
            if (as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) >= v2->f0x84_f32) {
                v21 = sub_140286fd0(1.0f);
                v22 = self->f0x40_32;
                local_a8 = v_shuffle32x4(v15, insert128(v21, as_u32(as_f32((uint32_t)v21) + as_f32((uint32_t)v15)), 0, 32), 0, 1, 4, 3);
                sub_1445872f0(a2, &local_a8, v22);
            }
        }
    }
    return;
}

void sub_1402885a0(struct s_1402885a0_0 *a1, uint64_t a2, struct s_1402885a0_2 *a3)
{
    void *v1, *v12, *v14, *v18, *v19, *v22, *v23, *v24, *v26, *v30, *v31, *v32, *v36, *v37;
    bool v2;
    struct s_1402885a0_32 *v3;
    uint64_t v4, v5, v6, v7, v9, v10, v11, v17, v21, v27, v28, v29, v34, v39;
    uint64_t v8, v15, v16, v25;
    struct s_1402885a0_33 *v13;
    struct s_1402885a0_37 *v20;
    struct s_1402885a0_36 *v33;
    struct s_1402885a0_35 *v35;
    struct s_1402885a0_34 *v38;
    struct s_1402885a0_2 *v40;

    v1 = ((char *)((void *)a1)) + 144;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = a3 == NULL;
    if (!v2) {
        VCALL(&a3->f0x10_64, 1)(((char *)((void *)a3)) + 16);
    }
    v3 = (struct s_1402885a0_32 *)a1->f0xc8_64;
    v4 = (((uint32_t)a2 >> 8) & 0xff) + ((((uint32_t)a2 >> 16) & 0xff) + (((uint32_t)a2 >> 24) + (((a2 >> 32) & 0xff) + (((a2 >> 40) & 0xff) + (((a2 >> 48) & 0xff) + (a2 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v5 = (uint64_t)(uint8_t)a2 + 0xaeb265043c16cb05 + v4 * 0x1003f;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v6 = 8;
        sub_140288c60(((char *)((void *)a1)) + 200, ((char *)((void *)a1)) + 200, ((void *)(v6)));
        v3 = (struct s_1402885a0_32 *)a1->f0xc8_64;
        v7 = v3->f0x8_64;
        v8 = v5 & v7;
        v9 = v3->f0x0_64;
        v10 = *(uint64_u *)(((char *)((void *)v3)) + (v8 << 5) + 16);
        v11 = __clobbered_rdx;
    } else {
        v7 = v3->f0x8_64;
        v8 = v7 & v5;
        v12 = ((char *)((void *)v3)) + (v8 << 5);
        v13 = ((struct s_140014c50_0 *)(((char *)(v12)) + 16));
        v10 = v13->f0x0_64;
        if (__builtin_expect(!!(v10 != -2), 0)) {
            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v12)) + 24) == (uint64_t)v8), 1)) {
                v14 = ((char *)((void *)v3)) + 16;
                v15 = v8;
                v16 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v15 == v8 && v13->f0x10_64 == a2), 1)) {
                        if (v16 < 0) break;
                        v17 = v16 << 5;
                        v18 = ((char *)(v14)) + v17;
                        *(uint64_u *)(((char *)(v18)) + 16) = a2;
                        if (!v2) {
                            VCALL(&a3->f0x10_64, 1)(((char *)((void *)a3)) + 16, v17, v7, v13);
                        }
                        v19 = ((char *)(v18)) + 24;
                        v20 = ((struct s_1400065c0_32 *)(*(ptr_u *)v19));
                        if (v20 != NULL) {
                            VCALL(&v20->f0x10_64, 2)(((char *)((void *)v20)) + 16);
                        }
                        *(ptr_u *)v19 = a3;
                        goto L_b15;
                    }
                    v16 = v13->f0x0_64;
                    if (v16 == -1) break;
                    v13 = ((struct s_140014c50_0 *)(((char *)(v14)) + (v16 << 5)));
                    v15 = *(uint64_u *)(((char *)((void *)v13)) + 8);
                }
            }
        }
        v9 = v3->f0x0_64;
        v11 = v9 * 5;
        if (__builtin_expect(!!(v11 > (v7 << 2) + 4), 1)) {
            v21 = (v7 + 1) << 1;
            sub_140288c60(((char *)((void *)a1)) + 200, ((char *)((void *)a1)) + 200, ((void *)(v21)));
            v3 = (struct s_1402885a0_32 *)a1->f0xc8_64;
            v7 = v3->f0x8_64;
            v8 = v5 & v7;
            v9 = v3->f0x0_64;
            v10 = *(uint64_u *)(((char *)((void *)v3)) + (v8 << 5) + 16);
            v11 = __clobbered_rdx;
        }
    }
    v3->f0x0_64 = v9 + 1;
    v22 = ((char *)((void *)v3)) + (v8 << 5);
    v23 = ((char *)(v22)) + 16;
    if (__builtin_expect(!!(v10 != -2), 0)) {
        v24 = ((char *)((void *)v3)) + 16;
        v25 = v8;
        do {
            v25 = (v25 + 1) & v7;
            v26 = ((char *)(v24)) + (v25 << 5);
        } while (*(uint64_u *)v26 != -2);
        v27 = *(uint64_u *)(((char *)(v22)) + 24);
        if (!(v27 != (uint64_t)v8)) {
            *(uint64_u *)v26 = v10;
            *(uint64_u *)(((char *)(v26)) + 8) = v8;
            v36 = ((char *)(v22)) + 32;
            *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)v36;
            v37 = ((char *)(v22)) + 40;
            v38 = ((struct s_1400065c0_32 *)(*(ptr_u *)v37));
            if (__builtin_expect(!!(v38 == NULL), 0)) {
                v39 = 0;
            } else {
                VCALL(&v38->f0x10_64, 1)(((char *)((void *)v38)) + 16, v11, v7);
                v39 = *(uint64_u *)v37;
            }
            *(uint64_u *)(((char *)(v26)) + 24) = v39;
            *(uint64_u *)v36 = a2;
            if (!v2) {
                VCALL(&a3->f0x10_64, 1)(((char *)((void *)a3)) + 16);
            }
            v35 = ((struct s_1400065c0_32 *)(*(ptr_u *)v37));
        } else {
            v28 = v27;
            do {
                v29 = v28 << 5;
                v30 = ((char *)(v24)) + v29;
                v28 = *(uint64_u *)v30;
            } while (v28 != (uint64_t)v8);
            *(uint64_u *)v26 = v10;
            *(uint64_u *)(((char *)(v26)) + 8) = v27;
            v31 = ((char *)(v22)) + 32;
            *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)v31;
            v32 = ((char *)(v22)) + 40;
            v33 = ((struct s_1400065c0_32 *)(*(ptr_u *)v32));
            if (__builtin_expect(!!(v33 == NULL), 0)) {
                v34 = 0;
            } else {
                VCALL(&v33->f0x10_64, 1)(((char *)((void *)v33)) + 16, v29, v28);
                v34 = *(uint64_u *)v32;
            }
            *(uint64_u *)(((char *)(v26)) + 24) = v34;
            *(uint64_u *)v30 = v25;
            *(uint64_u *)v31 = a2;
            if (!v2) {
                VCALL(&a3->f0x10_64, 1)(((char *)((void *)a3)) + 16);
            }
            v35 = ((struct s_1400065c0_32 *)(*(ptr_u *)v32));
            v25 = 0xffffffffffffffff;
        }
        if (v35 != NULL) {
            VCALL(&v35->f0x10_64, 2)(((char *)((void *)v35)) + 16);
        }
        *(ptr_u *)(((char *)(v22)) + 40) = a3;
        *(uint64_u *)v23 = v25;
        *(uint64_u *)(((char *)(v22)) + 24) = v8;
    } else {
        *(uint64_u *)v23 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v22)) + 24) = 0;
        *(uint64_u *)(((char *)(v22)) + 32) = a2;
        if (v2) {
            v40 = NULL;
        } else {
            VCALL(&a3->f0x10_64, 1)(((char *)((void *)a3)) + 16, v11, v7);
            v40 = a3;
        }
        *(ptr_u *)(((char *)(v22)) + 40) = v40;
        *(uint64_u *)(((char *)(v22)) + 24) = v8;
    }
L_b15:
    if (!v2) {
        VCALL(&a3->f0x10_64, 2)(((char *)((void *)a3)) + 16);
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void class_14663bde0::vf8()
{
    struct class_14663bde0 *self = this;
    struct class_14663bde0 *v1;
    void *v2, *v3, *v4;
    uint32_t v5;
    uint128_t v6;
    struct s_140288900_33 *v7;

    v1 = (struct class_14663bde0 *)self->f0x60_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
        sub_14515adb0(((struct s_140004b40_0 *)(v2)));
        self->f0x20_32 = self->f0x20_32 - 1;
        sub_14515ada0(((struct s_140004b40_0 *)(v2))); return;
    }
    v3 = ((char *)((void *)v1)) + 128;
    sub_14515adb0(((struct s_140004b40_0 *)(v3)));
    v4 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
    sub_14515adb0(((struct s_140004b40_0 *)(v4)));
    v5 = self->f0x20_32;
    self->f0x20_32 = v5 - 1;
    if (v5 != 1) {
        v1 = NULL;
    } else {
        v6 = self->vt->vf32__purecall(self);
        v7 = (struct s_140288900_33 *)self->f0x10_64;
        *(ptr_u *)(self->f0x8_64 + 16) = v7;
        v7->f0x8_64 = self->f0x8_64;
        *(uint128_u *)&self->f0x8_64 = v_eq32x4(v6, v6);
        sub_1456ad430(((void *)(*(uint64_u *)&g_149e306e8)), self);
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v4)));
    sub_14515ada0(((struct s_140004b40_0 *)(v3)));
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf8__purecall(v1); return;
}

void sub_1402889e0(void *a1, struct s_1402889e0_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v11;
    uint128_t v2;
    uint64_t v4, v8, v10;
    struct s_1402889e0_33 *v7;
    struct s_1402889e0_34 *v9;

    v1 = ((char *)(a1)) + 16;
    ((uint64_t (*)(FD_ANYARGS))sub_14515adb0)(v1,   &v2);
    v3 = (void *)a2->f0x8_64;
    *(ptr_u *)(a2->f0x0_64 + 8) = v3;
    *(uint64_u *)v3 = a2->f0x0_64;
    *(uint128_u *)a2 = v_eq32x4(v2, v2);
    v4 = 56;
    do {
        v5 = ((char *)((void *)a2)) + v4;
        v6 = ((char *)(v5)) - 8;
        v7 = ((struct s_140007210_32 *)(*(ptr_u *)v6));
        if (v7 == NULL) goto continue_b4;
        v8 = *(uint64_u *)v5;
        if (v8 != 0) {
            v7->f0x8_64 = v8;
            *(uint64_u *)*(uint64_u *)v5 = *(uint64_u *)v6;
            *(uint128_u *)v6 = 0;
        }
    continue_b4:
        v4 = v4 + 72;
    } while (v4 != 4088);
    sub_1456ad630(((struct s_1456ad630_0 *)(a2->f0x20_64)));
    v9 = (struct s_1402889e0_34 *)a2->f0x20_64;
    v10 = v9->f0x8_64;
    if (v10 != 0) {
        *(uint64_u *)(v9->f0x0_64 + 8) = v10;
        *(uint64_u *)v9->f0x8_64 = v9->f0x0_64;
        v9->f0x0_64 = 0xffffffffffffffff;
        v9->f0x8_64 = 0xffffffffffffffff;
        v9 = (struct s_1402889e0_34 *)a2->f0x20_64;
    }
    sub_14515ab60(((struct s_14515ab60_0 *)(v9)));
    v11 = *(ptr_u *)&g_14abcc310;
    VCALL(v11, 12)(v11, a2);
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_140288ab0(struct s_140288ab0_0 *a1, uint64_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint64_t rax;
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v10, v12, v15, v17;
    void *v7, *v8, *v9, *v11, *v16;
    uint8_t v13, v14;
    uint8_t local_68[64];
    uint64_t local_28;

    v1 = a6;
    v2 = a5;
    *(uint32_u *)&local_68[32] = 8;
    *(uint64_u *)&local_68[40] = a2;
    *(float_u *)&local_68[48] = a3;
    *(float_u *)&local_68[52] = a4;
    local_28 = a2;
    *(uint32_u *)&local_68[56] = v2;
    *(uint32_u *)&local_68[60] = v1;
    v3 = 0;
    do {
        v4 = a1->f0x78_64;
        if (__builtin_expect(!!(v4 > 1023), 0)) {
            v5 = a1->f0x80_64;
            if (__builtin_expect(!!(v4 == 1024), 1)) {
                v6 = v5 << 1;
                a1->f0x80_64 = v6;
                v7 = (void *)a1->f0x70_64;
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v8 = *(ptr_u *)&g_14abcc310;
                    v9 = (void *)VCALL(v8, 14)(v8, ((char *)((void *)a1)) + 112, v6, 0);
                } else {
                    v9 = (void *)VCALL(v7, 10)(v7, v6, 0, v4);
                }
                a1->f0x488_64 = (uint64_t)v9;
                memcpy(v9, ((char *)((void *)a1)) + 136, 1024);
                rax = a1->f0x488_64;
            } else {
                rax = a1->f0x488_64;
                if (v4 >= v5) {
                    v10 = v5 << 1;
                    a1->f0x80_64 = v10;
                    v11 = *(ptr_u *)&g_14abcc310;
                    rax = VCALL(v11, 11)(v11, rax, v10);
                    a1->f0x488_64 = rax;
                }
            }
            v12 = a1->f0x78_64;
            v13 = *(uint8_t *)(local_68 + v3 + 32);
            a1->f0x78_64 = v12 + 1;
            *(uint8_t *)(rax + v12) = v13;
        } else {
            v14 = *(uint8_t *)(local_68 + v3 + 32);
            a1->f0x78_64 = v4 + 1;
            *(uint8_t *)(((char *)((void *)a1)) + v4 + 136) = v14;
            rax = (rax & 0xffffffffffffff00) | v14;
        }
        v3 = v3 + 1;
    } while ((uint32_t)v3 != 32);
    if (a2 == 0) {
        return rax;
    }
    v15 = a1->f0x5b8_64;
    v16 = (void *)a1->f0x6c8_64;
    v17 = 0;
    while (v15 != v17) {
        if (*(uint64_u *)(((char *)(v16)) + (v17 << 3)) == a2) {
            rax = (uint64_t)a1;
            return rax;
        }
        v17 = v17 + 1;
    }
    rax = sub_144587420(((struct s_140d06560_0 *)(((char *)((void *)a1)) + 1456)), &local_28);
    return rax;
}

void sub_140288c60(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v18, v25, v26, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v45, v47, v49, v50, v55, v62, v66;
    uint8_t v3;
    void *v10, *v16, *v27, *v29, *v43, *v44, *v46, *v48, *v51, *v52, *v53, *v56, *v59, *v60, *v64, *v68;
    struct s_140288c60_32 *v11, *v24;
    uint128_t v13, v15, v17, v19, v22;
    v256_t v14, v20, v21, v23;
    struct s_140288c60_33 *v28;
    struct s_140288c60_39 *v54;
    struct s_140288c60_40 *v57;
    struct s_140288c60_38 *v58;
    struct s_140288c60_36 *v61;
    struct s_140288c60_37 *v63;
    struct s_140288c60_34 *v65;
    struct s_140288c60_35 *v67;
    uint64_t local_b8;
    uint8_t local_b0[48];
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_1445cd170(a1); return;
    }
    if (__builtin_expect(!!((uint64_t)a3 < 8), 1)) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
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
    *(ptr_u *)&local_b0[24] = a2;
    local_7c = 2;
    v11 = (struct s_140288c60_32 *)VCALL(v10, 14)(v10, a2, (v1 << 5) | 0x10, &local_7c);
    v12 = v1 - 1;
    *(ptr_u *)local_b0 = v11;
    v11->f0x0_64 = 0;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = u128(0x1, 0x0);
    v16 = ((char *)((void *)v11)) + 112;
    v17 = u128(0x3, 0x2);
    v18 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v19 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v19 & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) - 96) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) - 64) = 0xfffffffffffffffe;
        }
        v20 = concat256_128(v17, v15);
        v21 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v22 = extract64_256(v21, 128);
        if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) - 32) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)v16 = 0xfffffffffffffffe;
        }
        v23 = v_add64x4(v20, v256(0x4, 0x4, 0x4, 0x4));
        v15 = trunc128_256(v23);
        v16 = ((char *)(v16)) + 128;
        v17 = extract128_256(v23, 128);
        v18 = v18 - 4;
    } while (v18 != 0);
    v24 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v24 != NULL) {
        *(uint64_u *)&local_b0[32] = v24->f0x8_64;
        *(ptr_u *)&local_b0[8] = a1;
        v25 = 0;
        do {
            v26 = *(uint64_u *)a1 + (v25 << 5);
            v27 = (void *)(v26 + 16);
            if (*(uint64_u *)v27 == -2) goto continue_b30;
            local_b8 = v25;
            v28 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
            v29 = (void *)(v26 + 32);
            v30 = *(uint8_t *)(v26 + 39);
            v31 = *(uint8_t *)(v26 + 38);
            v32 = *(uint8_t *)(v26 + 37);
            v33 = *(uint8_t *)(v26 + 36);
            v34 = *(uint8_t *)(v26 + 35);
            v35 = *(uint8_t *)(v26 + 34);
            v36 = *(uint8_t *)(v26 + 33);
            *(uint64_u *)&local_b0[40] = *(uint8_t *)v29;
            if (__builtin_expect(!!(v28 == NULL), 0)) {
                *(uint64_u *)&local_b0[16] = v30;
                v37 = 8;
                sub_140288c60(local_b0, ((void *)(*(uint64_u *)&local_b0[24])), ((void *)(v37)));
                v28 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
                v30 = *(uint64_u *)&local_b0[16];
                v38 = v28->f0x0_64;
                v39 = v28->f0x8_64;
            } else {
                v38 = v28->f0x0_64;
                v39 = v28->f0x8_64;
                if (__builtin_expect(!!(v38 * 5 > (v39 << 2) + 4), 0)) {
                    *(uint64_u *)&local_b0[16] = v30;
                    v40 = (v39 + 1) << 1;
                    sub_140288c60(local_b0, ((void *)(*(uint64_u *)&local_b0[24])), ((void *)(v40)));
                    v28 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
                    v30 = *(uint64_u *)&local_b0[16];
                    v38 = v28->f0x0_64;
                    v39 = v28->f0x8_64;
                }
            }
            v28->f0x0_64 = v38 + 1;
            v41 = (v36 + (v35 + (v34 + (v33 + (v32 + (v31 + v30 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
            v42 = (*(uint64_u *)&local_b0[40] + 0xaeb265043c16cb05 + v41) & v39;
            v43 = ((char *)((void *)v28)) + (v42 << 5);
            v44 = ((char *)(v43)) + 16;
            v45 = *(uint64_u *)v44;
            if (__builtin_expect(!!(v45 != -2), 0)) {
                v46 = ((char *)((void *)v28)) + 16;
                v47 = v42;
                do {
                    v47 = (v47 + 1) & v39;
                    v48 = ((char *)(v46)) + (v47 << 5);
                } while (*(uint64_u *)v48 != -2);
                v49 = *(uint64_u *)(((char *)(v43)) + 24);
                if (__builtin_expect(!!(v49 != v42), 0)) {
                    v50 = v49;
                    do {
                        v51 = ((char *)(v46)) + (v50 << 5);
                        v50 = *(uint64_u *)v51;
                    } while (v50 != v42);
                    *(uint64_u *)v48 = v45;
                    *(uint64_u *)(((char *)(v48)) + 8) = v49;
                    v52 = ((char *)(v43)) + 32;
                    *(uint64_u *)(((char *)(v48)) + 16) = *(uint64_u *)v52;
                    v53 = ((char *)(v43)) + 40;
                    v54 = ((struct s_1400065c0_32 *)(*(ptr_u *)v53));
                    if (v54 == NULL) {
                        v55 = 0;
                    } else {
                        VCALL(&v54->f0x10_64, 1)(((char *)((void *)v54)) + 16, v50, v39, v30);
                        v55 = *(uint64_u *)v53;
                    }
                    *(uint64_u *)(((char *)(v48)) + 24) = v55;
                    *(uint64_u *)v51 = v47;
                    *(uint64_u *)v52 = *(uint64_u *)v29;
                    v56 = (void *)(v26 + 40);
                    v57 = ((struct s_1400065c0_32 *)(*(ptr_u *)v56));
                    if (v57 != NULL) {
                        VCALL(&v57->f0x10_64, 1)(((char *)((void *)v57)) + 16);
                    }
                    v58 = ((struct s_1400065c0_32 *)(*(ptr_u *)v53));
                    v47 = 0xffffffffffffffff;
                    v25 = local_b8;
                } else {
                    *(uint64_u *)v48 = v45;
                    *(uint64_u *)(((char *)(v48)) + 8) = v42;
                    v59 = ((char *)(v43)) + 32;
                    *(uint64_u *)(((char *)(v48)) + 16) = *(uint64_u *)v59;
                    v60 = ((char *)(v43)) + 40;
                    v61 = ((struct s_1400065c0_32 *)(*(ptr_u *)v60));
                    if (__builtin_expect(!!(v61 == NULL), 1)) {
                        v62 = 0;
                    } else {
                        VCALL(&v61->f0x10_64, 1)(((char *)((void *)v61)) + 16, v49, v39, v30);
                        v62 = *(uint64_u *)v60;
                    }
                    *(uint64_u *)(((char *)(v48)) + 24) = v62;
                    v25 = local_b8;
                    *(uint64_u *)v59 = *(uint64_u *)v29;
                    v56 = (void *)(v26 + 40);
                    v63 = ((struct s_1400065c0_32 *)(*(ptr_u *)v56));
                    if (v63 != NULL) {
                        VCALL(&v63->f0x10_64, 1)(((char *)((void *)v63)) + 16);
                    }
                    v58 = ((struct s_1400065c0_32 *)(*(ptr_u *)v60));
                }
                if (v58 != NULL) {
                    VCALL(&v58->f0x10_64, 2)(((char *)((void *)v58)) + 16);
                }
                *(uint64_u *)(((char *)(v43)) + 40) = *(uint64_u *)v56;
                *(uint64_u *)v44 = v47;
                a1 = *(ptr_u *)&local_b0[8];
            } else {
                *(uint64_u *)v44 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v43)) + 24) = 0;
                *(uint64_u *)(((char *)(v43)) + 32) = *(uint64_u *)v29;
                v64 = (void *)(v26 + 40);
                v65 = ((struct s_1400065c0_32 *)(*(ptr_u *)v64));
                if (__builtin_expect(!!(v65 == NULL), 0)) {
                    v66 = 0;
                } else {
                    VCALL(&v65->f0x10_64, 1)(((char *)((void *)v65)) + 16, 0xaeb265043c16cb05, v39, v30);
                    v66 = *(uint64_u *)v64;
                }
                a1 = *(ptr_u *)&local_b0[8];
                v25 = local_b8;
                *(uint64_u *)(((char *)(v43)) + 40) = v66;
            }
            *(uint64_u *)(((char *)(v43)) + 24) = v42;
            v67 = ((struct s_1400065c0_32 *)(*(ptr_u *)(v26 + 40)));
            if (v67 != NULL) {
                VCALL(&v67->f0x10_64, 2)(((char *)((void *)v67)) + 16);
            }
            *(uint64_u *)v27 = 0xfffffffffffffffe;
        continue_b30:
            v25 = v25 + 1;
        } while (v25 <= *(uint64_u *)&local_b0[32]);
        v68 = *(ptr_u *)&g_14abcc310;
        VCALL(v68, 12)(v68, *(uint64_u *)a1);
        v11 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
    }
    *(ptr_u *)a1 = v11;
    *(uint64_u *)local_b0 = 0;
    sub_140289280(local_b0);
    return;
}

void sub_140289280(void *a1)
{
    struct s_140289280_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_140289280_33 *v6;
    void *v7;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b7;
        v6 = ((struct s_1400065c0_32 *)(*(ptr_u *)(v5 + 24)));
        if (v6 != NULL) {
            VCALL(&v6->f0x10_64, 2)(((char *)((void *)v6)) + 16);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b7:
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (v4 <= v2);
    v7 = *(ptr_u *)&g_14abcc310;
    VCALL(v7, 12)(v7, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}
