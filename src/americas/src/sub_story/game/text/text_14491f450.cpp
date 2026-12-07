#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14491f450.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/audio/audio_1448db240.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

uint64_t class_14669c4c0::vf1()
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((char *)((void *)this)) + 136;
    v2 = rand();
    sub_144e52400(v1, (uint32_t)v2);
    this->f0xe0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    v3 = this->f0xec_8;
    this->f0xdc_8 = this->f0xdc_8 & 0xfb;
    this->f0xd8_8 = 4;
    this->f0xc0_32 = 0;
    this->f0xec_8 = (v3 & 0xc0) | 8;
    *(uint64_u *)(((char *)((void *)this)) + 200) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0x3f00000000000000;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x2b5a8a22)));
}
