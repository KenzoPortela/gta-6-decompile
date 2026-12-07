#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296b840.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

uint64_t sub_14296b840(struct s_14296b840_0 *a1)
{
    struct s_14296b840_33 *v1;

    v1 = *(ptr_u *)(a1->f0x0_64 + 24);
    sub_144ffb0b0((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0x6b689dd3, a1->f0x8_8);
    sub_144ffb0b0((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0xefdaf8e1, a1->f0x9_8);
    sub_144e4df00((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0x24be69e6, a1->f0xc_32);
    return sub_144e4df00((void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24, 0x42f101e9, a1->f0x10_32);
}
