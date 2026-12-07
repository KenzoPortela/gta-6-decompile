#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14212a5a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_140dadbf0.h"
#include "americas/src/sub_story/game/system/system_140ecef00.h"
#include "americas/src/sub_story/game/scene/scene_140ecf200.h"
#include "americas/src/sub_story/game/system/system_140f3c8b0.h"

struct class_14669aaf0 *class_14669aaf0::ctor()
{
    struct class_14669aaf0 *self = this;
    ((struct class_1465e5e40 *)((struct class_1465e5e40 *)self))->ctor(4);
    self->vt = ((struct class_14669aaf0_vtbl *)((void *)&g_14669aaf0));
    ((struct class_14669ab70 *)((struct class_14669ab70 *)&self->f0x2060_64))->ctor();
    self->f0x2060_64 = (uint64_t)&g_14669fda0;
    return self;
}
