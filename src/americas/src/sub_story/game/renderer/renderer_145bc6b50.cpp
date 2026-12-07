#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc6b50.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/physics/physics_141dc8f20.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc8fe0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d61b0.h"

struct class_146209258 *class_146209258::ctor(uint32_t a2, uint32_t a3)
{
    struct class_146209258 *self = this;
    void *v1;

    self->vt = ((struct class_146209258_vtbl *)((void *)&g_146209258));
    *(uint64_u *)(((char *)((void *)self)) + 8) = 1;
    *(uint64_u *)(((char *)((void *)self)) + 16) = 128;
    self->f0x18_64 = 0;
    sub_141dc8fe0(((struct s_1402ac110_0 *)(((char *)((void *)self)) + 32)), a2);
    self->f0xd8_64 = 0;
    self->f0xe8_64 = 0;
    self->f0xf8_64 = 0;
    self->f0x108_64 = 0;
    self->f0x118_64 = 0;
    self->f0x128_64 = 0;
    self->f0x138_64 = 0;
    self->f0x148_64 = 0;
    self->f0x158_64 = 0;
    self->f0x168_32 = 0;
    v1 = ((char *)((void *)self)) + 80;
    *(uint128_u *)&self->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 76) = 0;
    *(v256_u *)&self->f0xa0_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x60_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x80_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0xb0_32 = v256(0, 0, 0, 0);
    self->f0x170_64 = 127;
    self->f0x178_64 = 127;
    self->f0x180_64 = 127;
    self->f0x188_32 = 0;
    self->f0x194_32 = 1000;
    self->f0x198_32 = 0;
    self->f0x1a0_64 = sub_1419ecd00();
    self->f0x1a8_64 = 0;
    self->f0x1ae_64 = 0;
    if (self->f0x40_32 < a3) {
        sub_1458d61b0(((struct s_140096520_0 *)(((char *)((void *)self)) + 64)), a3);
    }
    memset(((void *)(self->f0x48_64)), 0, (uint64_t)a3 << 3);
    sub_141dc8f20(((struct s_140123730_33 *)(v1)), (uint16_t)a3);
    if (self->f0x60_32 <= 31) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)self)) + 96)), 32);
    }
    if (self->f0x70_32 <= 31) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)self)) + 112)), 32);
    }
    if (self->f0x80_32 <= 31) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)self)) + 128)), 32);
    }
    if (self->f0x90_32 <= 31) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)self)) + 144)), 32);
    }
    if (self->f0xa0_32 <= 127) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)self)) + 160)), 128);
    }
    if (self->f0xb0_32 <= 31) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)self)) + 176)), 32);
    }
    return self;
}
