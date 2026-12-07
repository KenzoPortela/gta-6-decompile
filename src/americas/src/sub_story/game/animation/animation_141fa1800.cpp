#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fa1800.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/animation/animation_1418e49b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462258d0 *class_1462258d0::ctor_2(struct s_14007c4d0_32 *a2, uint32_t a3)
{
    struct class_1462258d0 *self = this;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    *(uint128_u *)&self->f0xa0_32 = 0;
    self->f0x10_32 = 0xe7600e05;
    self->vt = ((struct class_1462258d0_vtbl *)((void *)&g_1462258d0));
    self->f0xa0_32 = a2->f0x0_32;
    self->f0xa4_32 = a2->f0x4_32;
    self->f0xa8_32 = a2->f0x8_32;
    self->f0xac_32 = a2->f0xc_32;
    self->f0xb0_32 = a3;
    return self;
}
