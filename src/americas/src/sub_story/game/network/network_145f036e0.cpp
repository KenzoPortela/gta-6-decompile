#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f036e0.h"
#include "americas/src/sub_story/game/audio/audio_14156e440.h"

struct class_1465a77a0 *class_1465a77a0::ctor()
{
    struct class_1465a77a0 *self = this;
    *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    self->vt = ((struct class_1465a77a0_vtbl *)((void *)&g_1465a77a0));
    self->f0x18_32 = 0;
    self->f0x20_64 = 0;
    self->f0x28_32 = 0;
    self->f0x30_64 = 0;
    self->f0x38_32 = 0;
    *(v256_u *)&self->f0x80_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 92) = v256(0, 0, 0, 0);
    self->f0x88_64 = 127;
    self->f0x80_64 = 0xffffffff00000000;
    self->f0x90_32 = 0;
    self->f0x9c_32 = 1000;
    self->f0xa0_64 = 0;
    self->f0xa8_64 = 0x3f80000040000000;
    self->f0xb0_32 = 0x40000000;
    *(v256_u *)(((char *)((void *)self)) + 180) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 204) = v256(0, 0, 0, 0);
    return self;
}
