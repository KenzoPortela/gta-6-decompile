#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142329670.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34480.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461ba540 *sub_142329670(void)
{
    struct class_1461ba540 *v1;

    v1 = (struct class_1461ba540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_1461ba540 *)(v1))->ctor();
    }
    return v1;
}

void sub_1423296a0(uint64_t a1, struct class_1461ba540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ba540 *)(a2))->ctor(); return;
}

uint64_t sub_1423296b0(uint64_t a1, struct class_1461bba20 *a2)
{
    return ((struct class_1461bba20 *)(a2))->dtor();
}

uint64_t class_1461bba20::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1461bba20_vtbl *)((void *)&g_1461bba20));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(this->f0x80_64)));
    this->vt = ((struct class_1461bba20_vtbl *)((void *)&g_1461bbb00));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    v1 = (void *)this->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1);
    }
    v2 = (void *)this->f0x70_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)this->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    return ((struct class_1461b9c20 *)((struct class_1461b9c20 *)this))->dtor();
}

struct class_14659e650 *class_1461bbb00__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146868588));
}

uint64_t sub_1423297b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8e8 : 0;
}

uint64_t sub_1423297d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8e4 : 0;
}

uint64_t sub_1423297f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8e0 : 0;
}

struct class_14659e650 *class_1461bba20__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146868690));
}

uint64_t sub_142329820(void *a1)
{
    return sub_141a34480(a1);
}

uint64_t sub_142329830(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8f8 : 0;
}

uint64_t sub_142329850(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8f4 : 0;
}

uint64_t sub_142329870(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8f0 : 0;
}

uint64_t sub_142329890(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8ec : 0;
}

struct class_1461ba540 *class_1461ba540::ctor()
{
    struct class_1461ba540 *self = this;
    *(v256_u *)&self->f0x80_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x70_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)self))->ctor();
    self->f0x58_8 = 6;
    *(uint128_u *)(((char *)((void *)self)) + 96) = 0;
    self->f0x70_64 = 0;
    sub_1405d1570(((char *)((void *)self)) + 120);
    self->f0x80_64 = 0;
    self->f0x88_32 = 0;
    self->f0x8c_16 = 1;
    self->f0x90_32 = 0xffffffff;
    self->f0x94_8 = 0;
    self->f0x98_32 = 0;
    self->vt = ((struct class_1461ba540_vtbl *)((void *)&g_1461ba540));
    self->f0x8_64 = (uint64_t)&g_1461ba130;
    self->f0x10_64 = (uint64_t)&g_1461ba140;
    self->f0x18_64 = (uint64_t)&g_1461ba150;
    self->f0x20_64 = (uint64_t)&g_1461ba160;
    self->f0x28_64 = (uint64_t)&g_1461ba170;
    self->f0xa0_16 = 0;
    return self;
}
