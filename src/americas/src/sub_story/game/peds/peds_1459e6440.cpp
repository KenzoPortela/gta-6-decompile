#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e6440.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/renderer/renderer_14579dfc0.h"

struct class_146646b20 *class_146646b20::ctor()
{
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    this->vt = ((struct class_146646b20_vtbl *)((void *)&g_146646b20));
    this->f0x30_32 = 1000;
    this->f0x34_64 = 0x40a000003f800000;
    this->f0x3c_32 = 0;
    this->f0x40_16 = 0;
    this->f0x48_64 = 0;
    return this;
}
