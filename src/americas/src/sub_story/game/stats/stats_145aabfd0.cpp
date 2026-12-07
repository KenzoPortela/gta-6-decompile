#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aabfd0.h"
#include "americas/src/sub_story/game/stats/stats_143e2cf00.h"
#include "americas/src/sub_story/game/animation/animation_143e2cf30.h"
#include "americas/src/sub_story/game/stats/stats_145aac140.h"

void sub_145aabfd0(uint64_t a1, struct class_146559780 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559780 *)(a2))->ctor(); return;
}

struct class_146559780 *class_146559780::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146179360;
    this->vt = ((struct class_146559780_vtbl *)((void *)&g_146559780));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0x40a0000040a00000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x40a0000040a00000;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v1;
    this->f0xd0_32 = 0xbf800000;
    this->f0xd4_8 = 0;
    this->f0xd8_64 = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f8000003f800000;
    this->f0x100_8 = 0;
    this->f0x104_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x3f19999a3f800000;
    this->f0x118_64 = 0x3f8000003f19999a;
    this->f0x120_16 = 0;
    this->f0x122_8 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    this->f0x138_64 = 0x3f80000000000000;
    this->f0x140_32 = 0x3f800000;
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    this->f0x15f_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    sub_145aac140(((struct s_14001b020_1 *)(((char *)((void *)this)) + 376)));
    this->f0x1b8_64 = 0;
    this->f0x1c0_32 = 0;
    return this;
}
