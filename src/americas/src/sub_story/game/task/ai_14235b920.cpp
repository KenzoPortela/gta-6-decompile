#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235b920.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_1461bb100 *class_1461bb100::ctor(struct class_146318d70 *a2, uint32_t a3)
{
    struct class_1461bb100 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_1461bb100_vtbl *)((void *)&g_1466259a0));
    self->f0x10_64 = (uint64_t)&g_1466259f8;
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x18_64 = a2->vt->vf1(a2);
    self->f0x28_8 = 0;
    self->vt = ((struct class_1461bb100_vtbl *)((void *)&g_1461bb100));
    self->f0x10_64 = (uint64_t)&g_1461af828;
    self->f0x30_32 = a3;
    self->f0x34_16 = 0;
    return self;
}
