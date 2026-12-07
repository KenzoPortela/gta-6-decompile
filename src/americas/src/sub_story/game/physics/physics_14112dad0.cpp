#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14112dad0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/control/control_14112db50.h"

struct class_146394710 *class_146394710::ctor_2(void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor_2(((uint64_t)(a2)), a3, *(uint32_u *)&g_14ab3cd80);
    this->vt = ((struct class_146394710_vtbl *)((void *)&g_146394710));
    ((struct class_1463950b0 *)((struct class_1463950b0 *)((uint64_t)this + 336)))->ctor(a4, v1);
    this->f0x178_16 = 0;
    return this;
}

struct class_1463950b0 *class_1463950b0::ctor(uint32_t a2, uint32_t a3)
{
    this->f0x8_32 = a3;
    this->f0xc_32 = 0;
    this->f0x10_32 = a2;
    this->f0x14_8 = 0;
    this->vt = ((struct class_1463950b0_vtbl *)((void *)&g_1463950b0));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
