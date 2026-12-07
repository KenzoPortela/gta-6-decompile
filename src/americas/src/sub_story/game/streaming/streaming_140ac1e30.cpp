#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140ac1e30.h"
#include "americas/src/sub_story/game/scene/scene_1400052b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"

struct class_1463cda90 *sub_140ac1e30(uint64_t a1, void *a2)
{
    struct class_1463cda90 *v1;

    v1 = ((struct class_1463cda90 *)(*(ptr_u *)a2));
    ((struct class_1463cda90 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 1152;
    return v1;
}

struct class_1463cda90 *class_1463cda90::ctor(uint64_t a2)
{
    struct class_1463cda90 *self = this;
    void *v1, *v2;

    self->f0x8_64 = a2;
    self->f0x10_8 = self->f0x10_8 & 0xfc;
    self->vt = ((struct class_1463cda90_vtbl *)((void *)&g_1463cda90));
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x38_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 40) = 0;
    self->f0x40_64 = (uint64_t)self + 72;
    self->f0x38_32 = 1;
    *(uint64_u *)(((char *)((void *)self)) + 80) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 88) = 0xbf80000000000000;
    self->f0x60_32 = 0xbf800000;
    self->f0x68_64 = 0;
    self->f0x70_64 = 0xbf800000bf800000;
    self->f0x98_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 120) = v256(0, 0, 0, 0);
    self->f0xa0_64 = (uint64_t)&self->f0xa8_32;
    self->f0x98_32 = 4;
    self->f0xa8_32 = 0;
    self->f0xb8_32 = 0;
    self->f0xc8_32 = 0;
    self->f0xd8_32 = 0;
    self->f0xec_32 = 0;
    self->f0xf0_64 = (uint64_t)&self->f0xf8_64;
    self->f0xe8_32 = 2;
    self->f0xf8_64 = 0;
    self->f0x108_64 = 0;
    self->f0x130_64 = (uint64_t)&self->f0x140_64;
    self->f0x120_64 = 2;
    self->f0x140_64 = 0;
    self->f0x1c0_64 = 0;
    v1 = ((char *)((void *)self)) + 608;
    self->f0x250_64 = (uint64_t)v1;
    self->f0x240_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    self->f0x2b8_64 = (uint64_t)&self->f0x2c0_32;
    self->f0x2b0_64 = 2;
    self->f0x2c0_32 = 0;
    self->f0x2c8_32 = 0;
    self->f0x2d8_64 = (uint64_t)self + 736;
    self->f0x2d0_64 = 2;
    *(uint128_t *)(((char *)((void *)self)) + 752) = 0;
    sub_140a0bc90(((char *)((void *)self)) + 768, self);
    v2 = ((char *)((void *)self)) + 864;
    self->f0x31c_64 = 0;
    self->f0x330_64 = 0xffffffffbf800000;
    self->f0x350_64 = (uint64_t)v2;
    self->f0x340_64 = 1;
    *(uint64_u *)v2 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x8080808080808080;
    self->f0x470_64 = 0;
    self->f0x478_32 = 0;
    self->f0x6b_8 = self->f0x6b_8 | 0x80;
    return self;
}
