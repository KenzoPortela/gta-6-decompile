#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0d3c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_141cc3ce0.h"

struct class_14647ebf0 *class_14647ebf0::ctor()
{
    this->vt = ((struct class_14647ebf0_vtbl *)((void *)&g_14647ebf0));
    this->f0x8_64 = (uint64_t)&g_146482e80;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    sub_141cc3ce0(((struct s_140057c80_38 *)(((char *)((void *)this)) + 32)));
    this->f0x40_32 = 0x85e301c;
    return this;
}
