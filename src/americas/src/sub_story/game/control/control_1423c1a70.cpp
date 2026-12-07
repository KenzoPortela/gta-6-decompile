#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c1a70.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/control/control_1423293e0.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142397330.h"
#include "americas/src/sub_story/game/control/control_1423c16e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1461ca280__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423c1ab0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ca380__vf0(((uint64_t)((struct class_1461ca380 *)__noarg)), &local_18);
    }
    return v2;
}

void sub_1423c1ab0(void *a1)
{
    *(uint32_u *)a1 = 0x3d5f671e;
    return;
}

void *class_1461ca280__vf1(uint64_t a1, void *a2)
{
    sub_1423c1ab0(a2);
    return a2;
}

struct class_1461ca280 *class_1461ca280::ctor(uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct class_1461ca280 *self = this;
    struct class_1461ca4e0 *v1;

    v1 = (struct class_1461ca4e0 *)a5;
    ((struct class_1461ca380 *)((struct class_1461ca380 *)self))->ctor(a2);
    self->vt = ((struct class_1461ca280_vtbl *)((void *)&g_1461ca280));
    *(uint128_u *)&self->f0x10_64 = 0;
    self->f0x20_32 = a3;
    self->f0x24_32 = 0;
    if (a4 != NULL) {
        self->f0x10_64 = VCALL(a4, 1)(a4);
    }
    if (v1 != NULL) {
        self->f0x18_64 = v1->vt->vf5(v1);
    }
    return self;
}

struct class_1461ca280 *class_1461ca280::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint128_t class_1461ca280::vf5()
{
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return 0;
}

void class_1461ca280::vf6()
{
    sub_1423c1ba0(this); return;
}

void sub_1423c1ba0(struct class_1461ca280 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 4)(v2, 1); return;
}

void class_1461ca280::dtor()
{
    this->vt = ((struct class_1461ca280_vtbl *)((void *)&g_1461ca280));
    sub_1423c1ba0(this); return;
}

struct class_1461ca280 *class_1461ca280::ctor_2(uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct class_1461ca280 *self = this;
    void *v1;

    v1 = (void *)a5;
    ((struct class_1461ca380 *)((struct class_1461ca380 *)self))->ctor(a2);
    self->vt = ((struct class_1461ca280_vtbl *)((void *)&g_1461ca280));
    *(uint128_u *)&self->f0x10_64 = 0;
    self->f0x20_32 = 0;
    self->f0x24_32 = *(uint32_u *)a3;
    if (a4 != NULL) {
        self->f0x10_64 = VCALL(a4, 1)(a4);
    }
    if (v1 != NULL) {
        self->f0x18_64 = VCALL(v1, 5)(v1);
    }
    return self;
}

int8_t class_1461ca2c0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1423c1ca0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ca280__vf0(((uint64_t)((struct class_1461ca280 *)__noarg)), &local_18);
    }
    return v2;
}

void sub_1423c1ca0(void *a1)
{
    *(uint32_u *)a1 = 0x93d7969c;
    return;
}

void *class_1461ca2c0__vf1(uint64_t a1, void *a2)
{
    sub_1423c1ca0(a2);
    return a2;
}

void *class_1461ca2c0::vf2(void *a2)
{
    class_1461ca280__vf1(((uint64_t)((struct class_1461ca280 *)__noarg)), a2);
    return a2;
}

struct class_1461ca2c0 *class_1461ca2c0::ctor(uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;

    v1 = a6;
    ((struct class_1461ca280 *)((struct class_1461ca280 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1461ca2c0_vtbl *)((void *)&g_1461ca2c0));
    this->f0x28_32 = v1;
    return this;
}

struct class_1461ca2c0 *class_1461ca2c0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461ca280 *)((struct class_1461ca280 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1461ca2c0 *class_1461ca2c0::ctor_2(uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    ((struct class_1461ca280 *)((struct class_1461ca280 *)this))->ctor_2(a2, a3, a4, a5);
    this->vt = ((struct class_1461ca2c0_vtbl *)((void *)&g_1461ca2c0));
    this->f0x28_32 = 0xffffffff;
    return this;
}

int8_t class_1461ca300__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142397c00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ca2c0__vf0(((uint64_t)((struct class_1461ca2c0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ca300__vf1(uint64_t a1, void *a2)
{
    sub_142397c00(a2);
    return a2;
}

void *sub_1423c1e00(uint64_t a1, void *a2)
{
    class_1461ca2c0__vf1(((uint64_t)((struct class_1461ca2c0 *)__noarg)), a2);
    return a2;
}

struct class_1461ca300 *class_1461ca300::ctor(uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    ((struct class_1461ca2c0 *)((struct class_1461ca2c0 *)this))->ctor(a2, a3, a4, a5, a6);
    this->vt = ((struct class_1461ca300_vtbl *)((void *)&g_1461ca300));
    return this;
}

struct class_1461ca300 *class_1461ca300::ctor_2(uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    ((struct class_1461ca2c0 *)((struct class_1461ca2c0 *)this))->ctor_2(a2, a3, a4, a5);
    this->vt = ((struct class_1461ca300_vtbl *)((void *)&g_1461ca300));
    return this;
}

int8_t class_1461ca340__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142390ca0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ca2c0__vf0(((uint64_t)((struct class_1461ca2c0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ca340__vf1(uint64_t a1, void *a2)
{
    sub_142390ca0(a2);
    return a2;
}

struct class_1461ca340 *class_1461ca340::ctor(uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    ((struct class_1461ca2c0 *)((struct class_1461ca2c0 *)this))->ctor(a2, a3, a4, a5, a6);
    this->vt = ((struct class_1461ca340_vtbl *)((void *)&g_1461ca340));
    return this;
}

struct class_1461ca340 *class_1461ca340::ctor_2(uint64_t a2, void *a3, uint64_t a4)
{
    ((struct class_1461ca2c0 *)((struct class_1461ca2c0 *)this))->ctor_2(a2, a3, 0, a4);
    this->vt = ((struct class_1461ca340_vtbl *)((void *)&g_1461ca340));
    return this;
}
