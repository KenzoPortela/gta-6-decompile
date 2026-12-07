#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6b730.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146712660 *sub_144c6b730(uint64_t a1)
{
    struct class_146712660 *v1;

    v1 = (struct class_146712660 *)sub_144f97130(216);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146712660_vtbl *)((void *)&g_146712660));
    v1->f0xa0_64 = a1 + 56;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0x98_64 = (uint64_t)&g_14670be20;
    v1->f0xb0_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 184) = 0;
    v1->f0xc8_64 = 0xffffffff00000000;
    v1->f0xd0_16 = 0;
    return v1;
}
