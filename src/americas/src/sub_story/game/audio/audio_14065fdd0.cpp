#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"

struct class_1465292d0 *class_1465292d0::ctor(struct s_14000a690_32 *a2)
{
    struct class_1465292d0 *self = this;
    ((struct class_146546000 *)((struct class_146546000 *)self))->ctor(a2);
    self->vt = ((struct class_1465292d0_vtbl *)((void *)&g_1465292d0));
    self->f0xa0_64 = (uint64_t)&g_1465292f0;
    ((struct class_146529318 *)((struct class_146529318 *)&self->f0xa8_64))->ctor(0);
    self->f0xa8_64 = (uint64_t)&g_146529318;
    return self;
}
