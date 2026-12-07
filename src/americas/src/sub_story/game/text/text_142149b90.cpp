#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142149b90.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/text/text_1418a2790.h"
#include "americas/src/sub_story/game/text/text_1421499a0.h"

struct class_14670c880 *sub_142149b90(uint64_t a1, void *a2)
{
    struct class_14670c880 *v1;

    v1 = ((struct class_14670c880 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670c880_vtbl *)((void *)&g_14670c880));
    v1->f0xa0_64 = a1 + 56;
    v1->f0xa8_8 = v1->f0xa8_8 & 0xfc;
    v1->f0xb0_64 = 0;
    v1->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)v1)) + 184) = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}
