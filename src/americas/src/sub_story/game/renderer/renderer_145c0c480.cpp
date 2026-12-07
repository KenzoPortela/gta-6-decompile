#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c0c480.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/network/network_141dfd050.h"
#include "americas/src/sub_story/game/physics/physics_1444561e0.h"

struct class_1466228f0 *class_1466228f0::ctor()
{
    this->vt = ((struct class_1466228f0_vtbl *)((void *)&g_1466228f0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x58_64 = 127;
    this->f0x50_64 = 0xffffffff00000000;
    this->f0x60_32 = 0;
    this->f0x6c_32 = 1000;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x88_64 = 127;
    this->f0x80_64 = 0xffffffff00000000;
    this->f0x90_32 = 0;
    this->f0x9c_32 = 1000;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xb8_64 = 127;
    this->f0xb0_64 = 0xffffffff00000000;
    this->f0xc0_32 = 0;
    this->f0xcc_32 = 1000;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    this->f0xf0_64 = 127;
    this->f0xe8_64 = 0xffffffff00000000;
    this->f0xf8_32 = 0;
    this->f0x104_32 = 1000;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x120_64 = 127;
    this->f0x118_64 = 0xffffffff00000000;
    this->f0x128_32 = 0;
    this->f0x134_32 = 1000;
    this->f0x140_32 = 0;
    this->f0x148_64 = 127;
    this->f0x150_64 = 127;
    sub_141dfd050(((struct s_141dfd050_0 *)(((char *)((void *)this)) + 344)));
    *(uint128_u *)(((char *)((void *)this)) + 0x14188) = 0;
    this->f0x14180_32 = 0;
    this->f0x14184_16 = 0xffff;
    this->f0x14186_16 = 0;
    this->f0x14198_32 = 0;
    this->f0x1419c_16 = 0;
    this->f0x141a8_64 = 0;
    this->f0x138_64 = 0;
    this->f0x14_64 = 0;
    return this;
}
