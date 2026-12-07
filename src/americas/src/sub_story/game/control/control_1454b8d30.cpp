#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454b8d30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"

struct class_146505740 *class_146505740::ctor()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x526d10a3;
    this->vt = ((struct class_146505740_vtbl *)((void *)&g_146505740));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x10_32 = 68;
    return this;
}
