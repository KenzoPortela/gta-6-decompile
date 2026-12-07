#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd46f0.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/scene/scene_144619dc0.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145bd46f0(uint64_t a1, struct class_146640420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640420 *)(a2))->ctor(); return;
}

struct class_146640420 *class_146640420::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146640420_vtbl *)((void *)&g_146640420));
    this->f0x30_64 = 0x3e19999a;
    this->f0x38_32 = 0x41600000;
    this->f0x3c_8 = 0;
    this->f0x40_64 = 0x3f8000003e570a3d;
    this->f0x48_64 = 0x3e83f4ccccd;
    this->f0x50_32 = 2000;
    *(uint64_u *)(((char *)((void *)this)) + 84) = 0x3f80000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 92) = 0x41f0000042340000;
    this->f0x64_32 = 2000;
    this->f0x68_8 = 0;
    this->f0x6c_64 = 0x4270000000000000;
    this->f0x74_64 = 0x3f32b8c700000000;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x40490fd800000000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x90_16 = 0;
    this->f0x92_8 = 0;
    this->f0x94_64 = 0x3f80000047c34f80;
    this->f0x9c_8 = 0;
    this->f0xac_64 = 0;
    this->f0xb4_32 = 0;
    this->f0xa8_8 = 0;
    this->f0xa0_64 = 0;
    this->f0xb8_16 = 1;
    this->f0xba_8 = 0;
    this->f0xbc_64 = 0x3f000000;
    this->f0xc4_64 = 0x3f800000;
    this->f0xd0_64 = 0;
    this->f0xcc_16 = 0;
    return this;
}
