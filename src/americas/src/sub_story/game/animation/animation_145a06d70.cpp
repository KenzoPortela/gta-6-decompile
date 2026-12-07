#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a06d70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_141cc3ce0.h"
#include "americas/src/sub_story/game/audio/audio_14363da70.h"
#include "americas/src/sub_story/game/audio/audio_14363dab0.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145a06d70(uint64_t a1, struct class_146484200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146484200 *)(a2))->ctor(); return;
}

struct class_146484200 *class_146484200::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    sub_141cc3ce0(((struct s_140057c80_38 *)(((char *)((void *)this)) + 24)));
    this->vt = ((struct class_146484200_vtbl *)((void *)&g_146484200));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = (uint64_t)&g_1464841e0;
    this->f0x58_64 = 0;
    this->f0x68_64 = 0;
    this->f0x60_64 = (uint64_t)&g_1464841f0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    return this;
}
