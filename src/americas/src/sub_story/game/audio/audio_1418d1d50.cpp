#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418d1d50.h"
#include "americas/src/sub_story/game/audio/audio_143b978d0.h"
#include "americas/src/sub_story/game/audio/audio_143b97900.h"
#include "americas/src/sub_story/game/audio/audio_143b97910.h"
#include "americas/src/sub_story/game/audio/audio_143b97930.h"

void sub_1418d1d50(uint64_t a1, struct class_1465313c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465313c0 *)(a2))->ctor(); return;
}

struct class_1465313c0 *class_1465313c0::ctor()
{
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_1465313c0_vtbl *)((void *)&g_1465313c0));
    this->f0x2c_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000043480000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x40_32 = 0x3f800000;
    this->f0x48_64 = 0;
    sub_143b978d0(((struct s_143b978d0_0 *)(((char *)((void *)this)) + 80)));
    sub_143b97900(((char *)((void *)this)) + 112);
    sub_143b97910(((struct s_143b97910_0 *)(((char *)((void *)this)) + 120)));
    sub_143b97930(((char *)((void *)this)) + 136);
    this->f0x28_32 = 0x8dad60d8;
    return this;
}
