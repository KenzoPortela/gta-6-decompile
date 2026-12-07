#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d7d00.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_14141d9f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"

struct class_1465f93a0 *class_1465f93a0::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f93a0_vtbl *)((void *)&g_1465f93a0));
    this->f0x108_32 = 0xffffffff;
    sub_144ddb0d0(((char *)((void *)this)) + 294);
    *(uint64_u *)(((char *)((void *)this)) + 276) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 284) = 0xffffffff;
    this->f0x128_32 = 0xffff;
    this->f0x124_16 = 0;
    this->f0x10c_64 = 0;
    this->f0x100_64 = 0;
    return this;
}
