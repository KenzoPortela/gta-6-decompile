#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14093daa0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/script/script_14093db40.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"

uint64_t class_146377630::sub_14093daa0()
{
    struct class_146377630 *self = this;
    self->f0x170_32 = 0x1ffff;
    self->f0x174_8 = 0;
    self->f0x176_32 = 0;
    self->f0x17c_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 425) = v256(0, 0, 0, 0);
    (void)(atomic_xchg32((uint64_t)&self->f0x1d8_32, 0));
    self->f0x1dc_32 = 0x1ffff;
    self->f0x1e0_16 = 0;
    self->f0x1e4_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 496) = 0;
    self->f0x2a8_64 = 0;
    if (self->f0x8_64 >= 16) {
        sub_140a122c0(((struct s_140a122c0_0 *)(((char *)((void *)self)) + 64)));
    }
    return sub_14093db40(self);
}
