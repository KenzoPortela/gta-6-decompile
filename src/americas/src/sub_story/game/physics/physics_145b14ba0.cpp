#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b14ba0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145b14ba0(uint64_t a1, struct class_14638b670 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b670 *)(a2))->ctor(); return;
}

struct class_14638b670 *class_14638b670::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638b670_vtbl *)((void *)&g_14638b670));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x30_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    this->f0x64_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x80_8 = 1;
    return this;
}
