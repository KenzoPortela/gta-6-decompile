#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c02d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"

struct class_146222830 *class_146222830::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146222830_vtbl *)((void *)&g_146222830));
    this->f0xb8_32 = a2;
    this->f0xbc_32 = a3;
    this->f0xc0_32 = a4;
    this->f0x10_32 = 667;
    return this;
}
