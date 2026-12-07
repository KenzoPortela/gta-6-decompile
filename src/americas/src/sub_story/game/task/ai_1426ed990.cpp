#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426ed990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462184c0 *class_1462184c0::ctor(struct s_140001830_35 *a2, uint32_t a3, struct s_14026d4b0_1 *a4)
{
    struct class_1462184c0 *self = this;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    self->vt = ((struct class_1462184c0_vtbl *)((void *)&g_1462184c0));
    *(uint128_u *)(((char *)((void *)self)) + 160) = *(uint128_u *)a2;
    self->f0xb0_64 = a2->f0x10_64;
    self->f0xb8_32 = a3;
    *(v256_u *)&self->f0xc0_64 = *(v256_u *)a4;
    self->f0xf0_64 = a4->f0x30_64;
    *(uint128_u *)(((char *)((void *)self)) + 224) = *(uint128_u *)(((char *)((void *)a4)) + 32);
    self->f0xf8_32 = a4->f0x38_32;
    self->f0xc0_64 = (uint64_t)&self->f0xc0_64;
    self->f0x10_32 = 75;
    return self;
}
