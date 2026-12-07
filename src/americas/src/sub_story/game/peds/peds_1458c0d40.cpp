#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0d40.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"

struct class_1461c01c0 *class_1461c01c0::ctor(struct s_14236d7b0_34 *a2)
{
    struct class_1461c01c0 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v6;

    self->vt = ((struct class_1461c01c0_vtbl *)((void *)&g_1461c01c0));
    self->f0x8_32 = 0;
    v1 = ((char *)((void *)self)) + 16;
    *(uint128_t *)v1 = 0;
    v2 = ((char *)((void *)self)) + 32;
    *(uint64_u *)v2 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f8000003f800000;
    v3 = ((char *)((void *)self)) + 64;
    *(uint128_t *)v3 = 0;
    v4 = ((char *)((void *)self)) + 80;
    *(uint64_u *)v4 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v4)) + 8) = 0x3f8000003f800000;
    v5 = ((char *)((void *)self)) + 96;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v6 = ((char *)((void *)self)) + 128;
    *(v256_u *)v6 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 160) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 168) = 0xffffffffffffffff;
    self->f0xb0_64 = 0x3f800000;
    self->f0xb8_16 = 0;
    *(v256_u *)&self->f0xbc_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0xc8_32 = v256(0, 0, 0, 0);
    self->f0x8_32 = a2->f0x0_32;
    self->f0xbc_32 = a2->f0x4_32;
    self->f0xc0_32 = a2->f0x8_32;
    self->f0xc4_32 = a2->f0xc_32;
    self->f0xc8_32 = a2->f0x10_32;
    self->f0xcc_32 = a2->f0x14_32;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint128_t *)v3 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)v6 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)(((char *)((void *)self)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint128_t *)v5 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    self->f0xb4_32 = a2->f0x90_32;
    self->f0xb8_8 = a2->f0x94_8;
    self->f0xb9_8 = a2->f0x95_8;
    self->sub_1458c0e80();
    return self;
}

void class_1461c01c0::sub_1458c0e80()
{
    this->sub_1458c0e90(); return;
}

void class_1461c01c0::sub_1458c0e90()
{
    uint128_t v1, v2;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 32), *(uint128_u *)(((char *)((void *)this)) + 16));
    v2 = rcpps(v1);
    *(uint128_t *)(((char *)((void *)this)) + 48) = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v1, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2);
    return;
}
