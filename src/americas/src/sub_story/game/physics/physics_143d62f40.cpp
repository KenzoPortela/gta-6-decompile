#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d62f40.h"
#include "americas/src/sub_story/game/physics/physics_1416bf880.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"

struct class_146545a90 *class_146545a90::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146545a90_vtbl *)((void *)&g_146545a90));
    ((struct class_146512658 *)((struct class_146512658 *)((uint64_t)this + 16)))->ctor();
    this->f0x1580_8 = 0;
    ((struct class_146565250 *)((struct class_146565250 *)((uint64_t)this + 5520)))->ctor();
    return this;
}
