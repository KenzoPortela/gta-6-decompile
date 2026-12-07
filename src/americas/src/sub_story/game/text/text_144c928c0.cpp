#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c928c0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/text/text_1418a2790.h"
#include "americas/src/sub_story/game/text/text_1421499a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14670c880 *sub_144c928c0(uint64_t a1)
{
    struct class_14670c880 *v1;

    v1 = (struct class_14670c880 *)sub_144f97130(200);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670c880_vtbl *)((void *)&g_14670c880));
    v1->f0xa0_64 = a1 + 56;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0xb0_64 = 0;
    v1->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 184) = 0;
    return v1;
}
