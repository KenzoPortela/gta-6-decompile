#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458da360.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_1445ff1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_146647d20 *class_146647d20::ctor()
{
    struct class_146647d20 *self = this;
    ((struct class_146647b40 *)((struct class_146647b40 *)self))->ctor();
    self->vt = ((struct class_146647d20_vtbl *)((void *)&g_146647d20));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_1466482b0;
    self->f0x28_32 = 0;
    self->f0x30_8 = 0;
    self->f0x38_64 = 0;
    return self;
}
