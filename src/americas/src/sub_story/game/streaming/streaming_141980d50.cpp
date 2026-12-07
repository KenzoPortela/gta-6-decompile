#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141980d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

struct class_1466e16d8 *class_1466e16d8::ctor_6(struct s_1400016d0_33 *a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16e8));
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    this->vt = ((struct class_1466e16d8_vtbl *)((void *)&g_1466e16d8));
    this->f0xd0_8 = 0;
    this->f0xd4_32 = 0x3f800000;
    this->f0xe0_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0x3f3333333ecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x4234000041a00000;
    this->f0x10_32 = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(v1)));
    this->f0x90_8 = 0;
    this->f0xa8_64 = *(uint64_u *)&g_14a955128;
    this->f0x98_64 = 0;
    this->f0xc0_32 = 0xbf800000;
    this->f0xb8_32 = 0;
    this->f0xd0_8 = 0;
    this->f0xe0_8 = 0;
    sub_14087ac80(this, 1);
    sub_141980e20(this, a2);
    return this;
}
