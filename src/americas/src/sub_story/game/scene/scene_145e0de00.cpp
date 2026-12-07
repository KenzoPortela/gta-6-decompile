#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e0de00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_140ecef00.h"
#include "americas/src/sub_story/game/scene/scene_140ecf200.h"
#include "americas/src/sub_story/game/animation/animation_1418efdd0.h"
#include "americas/src/sub_story/game/system/system_145723650.h"

struct class_1465e5ec0 *class_1465e5ec0::ctor()
{
    struct class_1465e5ec0 *self = this;
    ((struct class_1465e5e40 *)((struct class_1465e5e40 *)self))->ctor(3);
    self->vt = ((struct class_1465e5ec0_vtbl *)((void *)&g_1465e5ec0));
    ((struct class_14669ab70 *)((struct class_14669ab70 *)&self->f0x2060_64))->ctor();
    self->f0x2060_64 = (uint64_t)&g_1465e9040;
    return self;
}
