#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144930ed0.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"

struct s_144930ed0_16 *class_146697800::vf3()
{
    struct s_144930ed0_16 *v1;
    uint64_t v2;

    v1 = (struct s_144930ed0_16 *)this->f0x20_64;
    this->f0x1024_32 = 0x3f000000;
    this->f0x1030_32 = 0;
    v2 = v1->f0x6a0_64;
    this->f0x1028_64 = ((uint64_t)(uint32_t)v2 << 32) | (uint32_t)(v2 >> 32);
    this->f0x1034_32 = v1->f0x6a8_32;
    *(uint128_t *)(((char *)((void *)this)) + 3840) = 0;
    this->f0x1010_64 = 0;
    this->f0x61_8 = 5;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return v1;
}
