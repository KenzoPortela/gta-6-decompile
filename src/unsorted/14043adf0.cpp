#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14043adf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403d5350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

void class_1463ff360::vf6()
{
    struct class_1463ff360 *v1;

    v1 = (struct class_1463ff360 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1463ff360 *)(v1))->ctor(this);
    }
    return;
}

struct class_1463fe870 *class_1463fe870::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463fe870::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463fe870_vtbl *)((void *)&g_1463fe870));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

struct class_1463fe780 *class_1463fe780::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463fe780::dtor()
{
    void *v1;

    this->vt = ((struct class_1463fe780_vtbl *)((void *)&g_1463fe780));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1, 1); return;
}

struct class_1463ff360 *class_1463ff360::ctor(struct class_1463ff360 *a2)
{
    struct class_1463ff360 *self = this;
    uint64_t v1, v2;

    self->vt = ((struct class_1463ff360_vtbl *)((void *)&g_1463ff360));
    *(uint128_u *)&self->f0x8_32 = 0;
    self->f0x18_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        self->f0x24_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x28_32 = 0;
    }
    self->f0x8_32 = a2->f0x8_32;
    self->f0xc_32 = a2->f0xc_32;
    self->f0x10_32 = a2->f0x10_32;
    self->f0x14_32 = a2->f0x14_32;
    self->f0x18_32 = a2->f0x18_32;
    self->f0x1c_64 = a2->f0x1c_64;
    self->f0x2c_32 = a2->f0x2c_32;
    self->f0x24_32 = a2->f0x24_32;
    self->f0x28_32 = a2->f0x28_32;
    self->f0x30_32 = a2->f0x30_32;
    self->f0x34_8 = a2->f0x34_8;
    self->f0x38_64 = a2->f0x38_64;
    return self;
}
