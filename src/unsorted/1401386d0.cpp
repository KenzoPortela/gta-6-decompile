#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401386d0.h"
#include "unsorted/140013790.h"
#include "unsorted/14002d390.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140062d70.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/140137b90.h"
#include "unsorted/140137c80.h"
#include "unsorted/140b240f0.h"
#include "unsorted/144773210.h"
#include "unsorted/144773250.h"
#include "unsorted/144773290.h"
#include "unsorted/1447732d0.h"
#include "unsorted/144773310.h"
#include "unsorted/144773350.h"
#include "unsorted/144773390.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144ff1140.h"
#include "unsorted/144ff3740.h"
#include "unsorted/1456a7de0.h"
#include "unsorted/1456a7e20.h"

void sub_1401386d0(struct s_144ff22e0_0 *a1, struct s_144ea31c0_0 *a2, struct s_1401386d0_2 *a3, struct s_1401386d0_3 *a4, uint8_t a5)
{
    uint8_t v1, v3;
    struct s_1401386d0_32 *v2;
    uint64_t v4;

    v1 = a5;
    ((__regs_t (*)(FD_ANYARGS))sub_1401388b0)(v1,   &v2);
    sub_140137b90(v2, a1);
    v3 = v1;
    do {
        v4 = ((fn_t)a3->f0x28_64)(a2, a4->f0x0_16);
        VCALL(v2, 5)(v2, ((char *)((void *)a4)) + 8, a4->f0x6_16, a4->f0x2_16, v4);
        a4 = ((struct s_140137c80_3 *)(((char *)((void *)a4)) + a4->f0x4_16));
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_144ea3190(v2, a2);
    sub_1401387b0(v2); return;
}

uint64_t sub_140138760(uint64_t a1, uint16_t a2)
{
    return *(uint64_u *)(g_146675f10 + ((uint64_t)a2 << 3));
}

void class_146679a60::vf5(uint64_t a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = a5;
    v2 = this->f0x34_32;
    this->f0x34_32 = v2 + 1;
    v3 = ((char *)((void *)this)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 56) = a2;
    *(uint16_u *)(((char *)(v3)) + 72) = a4;
    *(uint64_u *)(((char *)(v3)) + 64) = v1;
    if (__builtin_expect(!!(this->f0xb0_16 < a3), 0)) {
        this->f0xb0_16 = a3;
    }
    return;
}

void sub_1401387b0(void *a1)
{
    uint8_t local_10[12];

    *(uint64_u *)local_10 = 0;
    *(uint32_u *)&local_10[8] = 0x10004;
    VCALL(a1, 2)(a1, local_10);
    return;
}

uint64_t sub_1401387e0(uint64_t a1, uint16_t a2)
{
    return *(uint64_u *)(g_146676080 + ((uint64_t)a2 << 3));
}

void class_1466799d0::vf5(uint64_t a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = a5;
    v2 = this->f0x34_32;
    this->f0x34_32 = v2 + 1;
    v3 = ((char *)((void *)this)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 56) = a2;
    *(uint16_u *)(((char *)(v3)) + 72) = a4;
    *(uint64_u *)(((char *)(v3)) + 64) = v1;
    if (this->f0x68_16 < a3) {
        this->f0x68_16 = a3;
    }
    return;
}

void class_1466799a0::vf5(uint64_t a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = a5;
    v2 = this->f0x34_32;
    this->f0x34_32 = v2 + 1;
    v3 = ((char *)((void *)this)) + (uint64_t)v2 * 24;
    *(uint64_u *)(((char *)(v3)) + 56) = a2;
    *(uint16_u *)(((char *)(v3)) + 72) = a4;
    *(uint64_u *)(((char *)(v3)) + 64) = v1;
    if (this->f0x50_16 < a3) {
        this->f0x50_16 = a3;
    }
    return;
}

int32_t sub_140138870(struct s_140138870_0 *a1, struct s_144e28fc0_0 *a2)
{
    uint32_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!((uint8_t)sub_140b245f0(a2, a1->f0x4_32, &local_c) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x8_32 == local_c;
    }
    return v1;
}

__regs_t sub_1401388b0(uint64_t a1)
{
    uint64_t rsi;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2;
    struct class_146675860 *v3;
    uint64_t local_8;

    local_8 = rsi;
    if ((uint8_t)(a1 - 13) < 244) {
        return __regs(  0,   xmm0);
    }
    v1 = (uint32_t)(uint8_t)a1 - 1;
    v2 = *(int32_u *)(g_14676c9ac + (v1 << 2)) + (uint64_t)g_14676c9ac;
    switch (v1) {
    case 0:
        v3 = (struct class_146675860 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(88,   &xmm0);
        if (v3 != NULL) {
            ((struct class_1466799a0 * (*)(FD_ANYARGS))class_1466799a0__ctor)((struct class_1466799a0 *)v3,   &xmm0);
            return __regs(  (uint64_t)v3,   xmm0);
        }
        break;
    case 1:
        v3 = (struct class_146675860 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(112,   &xmm0);
        if (v3 != NULL) {
            ((struct class_1466799d0 * (*)(FD_ANYARGS))class_1466799d0__ctor)((struct class_1466799d0 *)v3,   &xmm0);
            return __regs(  (uint64_t)v3,   xmm0);
        }
        break;
    case 2:
        v3 = (struct class_146675860 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(136,   &xmm0);
        if (v3 != NULL) {
            ((struct class_146679a00 * (*)(FD_ANYARGS))class_146679a00__ctor)((struct class_146679a00 *)v3,   &xmm0);
            return __regs(  (uint64_t)v3,   xmm0);
        }
        break;
    case 3:
        v3 = (struct class_146675860 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(160,   &xmm0);
        if (v3 != NULL) {
            ((struct class_146679a30 * (*)(FD_ANYARGS))class_146679a30__ctor)((struct class_146679a30 *)v3,   &xmm0);
            return __regs(  (uint64_t)v3,   xmm0);
        }
        break;
    case 4:
        v3 = (struct class_146675860 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(184,   &xmm0);
        if (v3 != NULL) {
            ((struct class_146679a60 * (*)(FD_ANYARGS))class_146679a60__ctor)((struct class_146679a60 *)v3,   &xmm0);
            return __regs(  (uint64_t)v3,   xmm0);
        }
        break;
    case 5:
        v3 = (struct class_146675860 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(208,   &xmm0);
        if (v3 != NULL) {
            ((struct class_146679a90 * (*)(FD_ANYARGS))class_146679a90__ctor)((struct class_146679a90 *)v3,   &xmm0);
            return __regs(  (uint64_t)v3,   xmm0);
        }
        break;
    case 6:
        v3 = (struct class_146675860 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(232,   &xmm0);
        if (v3 != NULL) {
            ((struct class_146679ac0 * (*)(FD_ANYARGS))class_146679ac0__ctor)((struct class_146679ac0 *)v3,   &xmm0);
            return __regs(  (uint64_t)v3,   xmm0);
        }
        break;
    case 7:
        v3 = (struct class_146675860 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(256,   &xmm0);
        if (v3 != NULL) {
            ((struct class_146679af0 * (*)(FD_ANYARGS))class_146679af0__ctor)((struct class_146679af0 *)v3,   &xmm0);
            return __regs(  (uint64_t)v3,   xmm0);
        }
        break;
    case 8:
        v3 = (struct class_146675860 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(280,   &xmm0);
        if (v3 != NULL) {
            ((struct class_146679b20 * (*)(FD_ANYARGS))class_146679b20__ctor)((struct class_146679b20 *)v3,   &xmm0);
            return __regs(  (uint64_t)v3,   xmm0);
        }
        break;
    case 9:
        v3 = (struct class_146675860 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(304,   &xmm0);
        if (v3 != NULL) {
            ((struct class_146679b50 * (*)(FD_ANYARGS))class_146679b50__ctor)((struct class_146679b50 *)v3,   &xmm0);
            return __regs(  (uint64_t)v3,   xmm0);
        }
        break;
    case 10:
        v3 = (struct class_146675860 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(328,   &xmm0);
        if (v3 != NULL) {
            ((struct class_146679b80 * (*)(FD_ANYARGS))class_146679b80__ctor)((struct class_146679b80 *)v3,   &xmm0);
            return __regs(  (uint64_t)v3,   xmm0);
        }
        break;
    case 11:
        v3 = (struct class_146675860 *)((void * (*)(FD_ANYARGS))sub_1401379f0)(352,   &xmm0);
        if (v3 != NULL) {
            ((struct class_146679bb0 * (*)(FD_ANYARGS))class_146679bb0__ctor)((struct class_146679bb0 *)v3,   &xmm0);
            return __regs(  (uint64_t)v3,   xmm0);
        }
        break;
    default:
        __indirect_jump(__undef64(),   v2,   g_14676c9ac,   rdx,   r8,   r9,   r10,   r11);
    }
    return __regs(  0,   xmm0);
}

struct class_146679a60 *class_146679a60__ctor(struct class_146679a60 *self)
{
    class_146675860__ctor((struct class_146675860 *)self);
    self->f0x28_8 = 0;
    self->vt = ((struct class_146679a60_vtbl *)((void *)&g_146679a60));
    self->f0x30_64 = 5;
    self->f0xb0_16 = 0;
    return self;
}

struct class_1466799a0 *class_1466799a0__ctor(struct class_1466799a0 *self)
{
    class_146675860__ctor((struct class_146675860 *)self);
    self->f0x28_8 = 0;
    self->vt = ((struct class_1466799a0_vtbl *)((void *)&g_1466799a0));
    self->f0x30_64 = 1;
    self->f0x50_16 = 0;
    return self;
}

struct class_1466799d0 *class_1466799d0__ctor(struct class_1466799d0 *self)
{
    class_146675860__ctor((struct class_146675860 *)self);
    self->f0x28_8 = 0;
    self->vt = ((struct class_1466799d0_vtbl *)((void *)&g_1466799d0));
    self->f0x30_64 = 2;
    self->f0x68_16 = 0;
    return self;
}
