#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

struct class_1463cd890 *class_1463cd890::ctor(void *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = ((struct class_1463cd890_vtbl *)((void *)&g_1463cd890));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x58_64 = (uint64_t)a2 + 24;
    this->f0x60_8 = this->f0x60_8 & 0xfc;
    this->f0x68_64 = 0;
    this->f0x50_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    return this;
}
