#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143662660.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#include "americas/src/sub_story/game/camera/camera_1402e5250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/animation/animation_143661790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146487b50 *sub_143662660(void)
{
    struct class_146487b50 *v1;

    v1 = (struct class_146487b50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_146487b50 *)(v1))->ctor();
    }
    return v1;
}

void sub_143662690(uint64_t a1, struct class_146487b50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146487b50 *)(a2))->ctor(); return;
}

uint64_t sub_1436626a0(void)
{
    return sub_143654ce0();
}

struct class_146487b50 *class_146487b50::ctor()
{
    struct class_146487b50 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_146487b50_vtbl *)((void *)&g_146487b50));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_1464865d0;
    ((struct class_146485270 *)((struct class_146485270 *)((uint64_t)self + 80)))->ctor();
    self->f0x90_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 128) = 0;
    return self;
}

struct class_14659e650 *class_1464865d0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b77d38));
}

struct class_146487b50 *class_146487b50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

int8_t class_146487b50__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xc9866172) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_146487b50__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc9866172;
    return a2;
}

struct class_14659e650 *class_146487b50__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7cf20));
}

void class_146487b50::dtor()
{
    this->vt = ((struct class_146487b50_vtbl *)((void *)&g_146487b50));
    ((struct class_146485270 *)((struct class_146485270 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}
