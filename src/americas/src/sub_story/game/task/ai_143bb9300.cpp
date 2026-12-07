#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb9300.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/audio/audio_14142f8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint128_t class_146535150::vf1()
{
    this->f0x14_32 = 0;
    this->f0x70_32 = 3;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    return 0;
}

struct class_146535160 *class_146535160::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->f0x84_32 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->vt = ((struct class_146535160_vtbl *)((void *)&g_146535150));
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

uint128_t class_146535160::vf1()
{
    uint64_t v1;
    uint128_t v2;

    this->f0x84_32 = 0;
    v1 = this->f0x88_64;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        sub_144d9c130(v1);
    }
    this->f0x88_64 = 0;
    this->f0x80_32 = 0;
    v2 = ((struct class_146535150 *)((struct class_146535150 *)this))->vf1();
    this->f0x90_16 = 0xffff;
    return v2;
}
