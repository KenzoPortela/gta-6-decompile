#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426f0e00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_14621d120 *class_14621d120::ctor(void *a2, uint32_t a3, uint8_t a4)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621d120_vtbl *)((void *)&g_14621d120));
    this->f0xb8_32 = *(uint32_u *)a2;
    this->f0xbc_32 = a3;
    this->f0xc0_8 = a4;
    this->f0x10_32 = 54;
    return this;
}
