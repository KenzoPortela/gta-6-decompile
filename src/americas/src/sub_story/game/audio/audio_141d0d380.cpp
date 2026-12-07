#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0d380.h"
#include "americas/src/sub_story/game/network/network_141872810.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"

struct class_1463e3ce0 *class_1463e3ce0::ctor()
{
    this->vt = ((struct class_1463e3ce0_vtbl *)((void *)&g_1463e3ce0));
    this->f0x8_64 = 0;
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)this)) + 20)));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x10_32 = 0xe4df46d5;
    return this;
}
