#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420ac250.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"

struct class_14659fed0 *class_14659fed0::ctor(uint8_t a2)
{
    ((struct class_14659ef10 *)((struct class_14659ef10 *)this))->ctor();
    this->vt = ((struct class_14659fed0_vtbl *)((void *)&g_14659fed0));
    this->f0x28_8 = a2;
    this->f0x1c_64 = 0x400001b800;
    return this;
}
