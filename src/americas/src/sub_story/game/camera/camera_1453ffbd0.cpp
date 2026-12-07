#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

struct class_146209880 *class_146209880::ctor(uint64_t x1)
{
    uint32_t v1;
    uint64_t v2, v3;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    this->vt = ((struct class_146209880_vtbl *)((void *)&g_146209880));
    this->f0x28_8 = 8;
    this->f0x29_8 = (this->f0x29_8 & 0xfc) + 1;
    *(uint128_u *)(((char *)((void *)this)) + 44) = 0;
    this->f0x3c_32 = 0xffffffff;
    sub_144e089a0(((char *)((void *)this)) + 64);
    sub_144e089a0(((char *)((void *)this)) + 68);
    *(v256_u *)(((char *)((void *)this)) + 76) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    this->f0x6c_32 = 0x1ffff;
    this->f0x70_64 = 0xffffffff00000000;
    this->f0x78_32 = 0xffffffff;
    this->f0x88_64 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x90_32 = v1;
    this->f0x94_32 = v1;
    this->f0x98_8 = 2;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    this->f0x48_f32 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), 0.00012207404f, -2.0f);
    return this;
}
