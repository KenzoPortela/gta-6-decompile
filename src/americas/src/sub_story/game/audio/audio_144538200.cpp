#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144538200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"

int32_t class_14662f420::vf1()
{
    uint64_t v1, v2;
    uint32_t v3;

    *(v256_u *)(((char *)((void *)this)) + 0x3920) = v256(0, 0, 0, 0);
    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v2;
    this->f0x399c_16 = v2 + (uint32_t)(((uint64_t)((uint32_t)v2 & 0x7fffffff) * 0x51d1569d) >> 40) * 0xfffffcdf - 400;
    this->f0x3940_64 = 0;
    this->f0x3948_32 = 0;
    this->f0x3984_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x395c) = v256(0, 0, 0, 0);
    this->f0x397c_32 = 0x41200000;
    this->f0x3990_32 = 0;
    this->f0x3994_64 = 0xbf800000bf800000;
    this->f0x39ba_16 = 0;
    this->f0x39bd_8 = 0;
    this->f0x3910_32 = 0xffffffff;
    v3 = *(uint32_u *)&g_14abbef40;
    this->f0x3988_32 = v3;
    this->f0x398c_32 = v3;
    this->f0x39a0_32 = 0;
    this->f0x39a8_64 = 0x3f80000000000000;
    this->f0x39b0_64 = 0;
    this->f0x39b8_16 = 0;
    return 0;
}
