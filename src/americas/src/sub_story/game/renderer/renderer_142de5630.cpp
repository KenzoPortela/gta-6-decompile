#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142de5630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ff0.h"
#include "americas/src/sub_story/game/task/ai_142ddd2d0.h"

struct class_14637c770 *class_14637c770::ctor_2(struct s_1400016d0_33 *a2, void *a3)
{
    struct class_14637c770 *self = this;
    ((struct class_14637d140 *)((struct class_14637d140 *)self))->ctor();
    ((struct class_14637ff80 *)((struct class_14637ff80 *)&self->f0x70_64))->ctor();
    self->f0xb0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 160) = 0;
    self->f0x70_64 = (uint64_t)&g_146383270;
    *(v256_u *)(((char *)((void *)self)) + 192) = v256(0, 0, 0, 0);
    self->f0xe8_16 = 256;
    *(v256_u *)(((char *)((void *)self)) + 240) = v256(0, 0, 0, 0);
    self->vt = ((struct class_14637c770_vtbl *)((void *)&g_14637c770));
    self->f0xe0_64 = (uint64_t)&g_14637c9d0;
    self->f0x110_64 = 0;
    self->f0x120_64 = 2;
    *(uint128_t *)(((char *)((void *)self)) + 400) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 410) = 0;
    sub_1413f9fc0(self);
    sub_142ddd2d0(((struct class_14637ffa0 *)(((char *)((void *)self)) + 112)), a2, a3);
    return self;
}
