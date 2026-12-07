#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426f0970.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_14621c820 *class_14621c820::ctor(void *a2, void *a3, uint8_t a4)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621c820_vtbl *)((void *)&g_14621c820));
    this->f0xb8_32 = *(uint32_u *)a2;
    this->f0xbc_32 = *(uint32_u *)a3;
    this->f0xc0_8 = a4;
    this->f0x10_32 = 52;
    return this;
}
