#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d047e0.h"

struct class_1463e4de0 *class_1463e4de0::ctor()
{
    this->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1463e4de0_vtbl *)((void *)&g_1463e4de0));
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f80000000000000;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x20_32 = 0x5eb11eed;
    return this;
}
