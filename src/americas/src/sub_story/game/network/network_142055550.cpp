#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142055550.h"
#include "americas/src/sub_story/game/audio/audio_1400959d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/physics/physics_14517df00.h"

int32_t class_1465053a0::vf1()
{
    uint8_t v1;

    class_146501de0__vf1((struct class_146501de0 *)this);
    this->f0x11c_32 = 0;
    this->f0x124_64 = 0;
    this->f0x19c_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 228) = 0;
    this->f0xf4_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 340) = 0;
    this->f0x164_32 = 0;
    this->f0x1a4_32 = 3;
    this->f0x1a0_16 = 0xffff;
    this->f0x1d4_32 = 0;
    this->f0x1d8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    v1 = this->f0x294_8;
    this->f0x1a8_64 = 3;
    this->f0x1b0_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 2;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0;
    this->f0x210_64 = 0;
    this->f0x280_64 = 0;
    this->f0x295_8 = this->f0x295_8 & 0xa0;
    this->f0x1e0_64 = 0xbf800000;
    this->f0x1c8_32 = 1;
    this->f0x1cc_64 = 0x3f800000;
    this->f0x1f8_32 = 0xbf800000;
    this->f0x294_8 = (v1 & 0xf0) | 6;
    this->f0x178_32 = 0xffffffff;
    this->f0x28c_32 = 0;
    this->f0x296_8 = this->f0x296_8 & 0xf8;
    return 0;
}
