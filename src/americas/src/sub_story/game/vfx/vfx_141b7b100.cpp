#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b7b100.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/text/text_1410fbbd0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14620aa30 *class_14620aa30::ctor(struct s_14026d4b0_1 *a2)
{
    struct class_14620aa30 *self = this;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    self->vt = ((struct class_14620aa30_vtbl *)((void *)&g_14620aa30));
    *(v256_u *)&self->f0xa0_64 = *(v256_u *)a2;
    *(uint128_u *)(((char *)((void *)self)) + 192) = *(uint128_u *)(((char *)((void *)a2)) + 32);
    self->f0xd0_64 = a2->f0x30_64;
    self->f0xd8_32 = a2->f0x38_32;
    self->f0xa0_64 = (uint64_t)&self->f0xa0_64;
    self->f0xe0_32 = 0;
    self->f0xe4_8 = self->f0xe4_8 & 0xe0;
    self->f0x10_32 = 58;
    return self;
}
