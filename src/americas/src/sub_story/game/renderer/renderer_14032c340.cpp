#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#include "americas/src/sub_story/game/physics/physics_14032c310.h"

struct class_1465e1f90 *class_1465e1f90::ctor(uint32_t a2)
{
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor(a2);
    this->vt = ((struct class_1465e1f90_vtbl *)((void *)&g_1465e1f90));
    this->f0x20_64 = 0x7f7fffff00000000;
    return this;
}

struct class_1465e1ef0 *class_1465e1ef0::ctor(uint32_t a2)
{
    this->vt = ((struct class_1465e1ef0_vtbl *)((void *)&g_1465e1ef0));
    this->f0x8_64 = 0;
    this->f0x14_32 = a2;
    this->f0x10_32 = 0;
    this->f0x18_32 = 0;
    return this;
}
