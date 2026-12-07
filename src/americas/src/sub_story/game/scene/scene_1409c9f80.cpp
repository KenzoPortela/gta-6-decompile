#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c9f80.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_1462196e0 *class_1462196e0::ctor(uint32_t a2, uint32_t a3)
{
    uint32_t local_c;

    local_c = a2;
    ((struct class_146218940 *)((struct class_146218940 *)this))->ctor(&local_c, a3);
    this->vt = ((struct class_1462196e0_vtbl *)((void *)&g_1462196e0));
    this->f0x10_32 = 264;
    return this;
}
