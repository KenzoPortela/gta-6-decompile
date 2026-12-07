#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f9e720.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_141c06840.h"

struct class_146218dc0 *class_146218dc0::ctor(uint32_t a2, uint32_t a3)
{
    uint32_t local_c;

    local_c = a2;
    ((struct class_146218940 *)((struct class_146218940 *)this))->ctor(&local_c, a3);
    this->vt = ((struct class_146218dc0_vtbl *)((void *)&g_146218dc0));
    this->f0x10_32 = 51;
    return this;
}
