#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14183b370.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"

struct class_146211010 *class_146211010::ctor(uint32_t a2, uint32_t a3, float a4)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146211010_vtbl *)((void *)&g_146211010));
    this->f0xb8_32 = a2;
    this->f0xbc_32 = a3;
    this->f0xc0_32 = as_u32(a4);
    this->f0x10_32 = 121;
    return this;
}
