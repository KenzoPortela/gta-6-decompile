#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144908580.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/audio/audio_1448dbf30.h"

uint64_t class_14669d700::vf1()
{
    *(uint128_u *)(((char *)((void *)this)) + 148) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0xa4_64 = 0x3f800000;
    this->f0xac_64 = 0;
    this->f0xb4_8 = this->f0xb4_8 | 6;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x2761c33c)));
}
