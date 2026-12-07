#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d3e10.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_14115a540.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"

struct class_1465f82f0 *class_1465f82f0::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f82f0_vtbl *)((void *)&g_1465f82f0));
    this->f0x100_64 = 4;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 468) = 0;
    this->f0x1e4_16 = 0xffff;
    sub_144e65ca0(((char *)((void *)this)) + 488, 0xffffffff);
    this->f0x1ec_32 = 0;
    return this;
}
