#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143fb4bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/network/network_1420a6230.h"
#include "americas/src/sub_story/game/audio/audio_145561630.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

int8_t sub_143fb4bd0(struct s_143fb4bd0_0 *a1)
{
    struct s_143fb4bd0_32 *v1;
    uint32_t v2;

    v1 = ((struct class_146186300 *)(*(ptr_u *)&g_14ab760a0));
    v2 = a1->f0x98_32;
    ((struct class_146567010 *)(v1))->sub_1420a6230(*(uint32_u *)(*(uint64_u *)(v1->f0x10_64 + ((uint64_t)v2 << 3)) + 184));
    a1->f0xa_8 = 0;
    sub_145561630(((struct class_146567010 *)(v1)), v2);
    return 1;
}
