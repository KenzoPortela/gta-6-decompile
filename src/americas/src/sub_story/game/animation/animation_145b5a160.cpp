#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b5a160.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/animation/animation_145b5a250.h"

void sub_145b5a160(uint64_t a1, struct class_146645950 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645950 *)(a2))->ctor(); return;
}

struct class_146645950 *class_146645950::ctor()
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14617ecc0;
    v2 = *(v256_t *)&g_14617ece0;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146645950_vtbl *)((void *)&g_146645950));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x1f4000003e8;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x5dc00000113;
    *(v256_u *)(((char *)((void *)this)) + 64) = v1;
    *(v256_u *)(((char *)((void *)this)) + 96) = v2;
    this->f0x80_32 = 0x40a00000;
    *(uint64_u *)(((char *)((void *)this)) + 132) = 0xbb800000dac;
    *(uint64_u *)(((char *)((void *)this)) + 140) = 0x3000003e8;
    this->f0x94_64 = 0xbb800000003;
    this->f0x9c_32 = 0;
    sub_145b5a250(((struct s_1406e80b0_32 *)(((char *)((void *)this)) + 160)));
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0xf0_8 = 1;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    this->f0x128_8 = 1;
    return this;
}
