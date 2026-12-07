#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69cc0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/system/system_144c73470.h"
#include "americas/src/sub_story/game/frontend/frontend_144c73520.h"

struct class_1467114d0 *class_1467114d0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1467114d0_vtbl *)((void *)&g_1467114d0));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0xb0_64 = 0;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xd0_64 = a2 + 72;
    this->f0xd8_8 = this->f0xd8_8 & 0xfc;
    this->f0xe0_64 = 0;
    this->f0xc8_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    this->f0xf7_32 = 0;
    return this;
}
