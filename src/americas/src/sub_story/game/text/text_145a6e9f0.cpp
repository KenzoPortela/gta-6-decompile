#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a6e9f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/text/text_1422eed90.h"
#include "americas/src/sub_story/game/text/text_1422eeda0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

struct class_146625570 *class_146625570::ctor()
{
    struct class_146625570 *self = this;
    self->f0x10_64 = 0;
    *(uint128_u *)self = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_146625570_vtbl *)((void *)&g_1466255f0));
    self->f0x10_64 = (uint64_t)&g_1466255e0;
    self->f0x18_64 = sub_144fb5bf0(0, 0xffffffff);
    self->vt = ((struct class_146625570_vtbl *)((void *)&g_146625570));
    self->f0x10_64 = (uint64_t)&g_1466255e0;
    return self;
}
