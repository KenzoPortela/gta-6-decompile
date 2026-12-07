#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac4dc0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_141223420.h"

struct class_14619f590 *class_14619f590::ctor()
{
    struct class_14619f590 *self = this;
    uint32_t v1;

    ((struct class_146310470 *)((struct class_146310470 *)self))->ctor();
    self->vt = ((struct class_14619f590_vtbl *)((void *)&g_14619f590));
    self->f0x8_64 = (uint64_t)&g_14619f8e8;
    self->f0x10_64 = (uint64_t)&g_14619f8f8;
    self->f0x18_64 = (uint64_t)&g_14619f908;
    self->f0x20_64 = (uint64_t)&g_14619f918;
    self->f0x28_64 = (uint64_t)&g_14619f928;
    self->f0x1c0_64 = 0;
    self->f0x1c8_32 = 0xffffffff;
    self->f0x1cc_16 = 0;
    self->f0x1ce_8 = 0;
    v1 = atomic_or32((uint64_t)&self->f0x148_32, 2);
    sub_14066a740(((struct class_146311690 *)(self)));
    return self;
}
