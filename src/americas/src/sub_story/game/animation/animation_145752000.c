#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145752000.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"

struct s_145752000_0 *sub_145752000(struct s_145752000_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_24;

    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x10_64 = 0xffffffffffffffff;
    v1 = *(uint32_u *)(sub_144ddb100(1) + 172);
    sub_1453cee00(&local_24, a2, v1);
    a1->f0x0_64 = (uint64_t)local_24 | 0xffffffff00000000;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = 0xffffffff;
    sub_1413280b0(a1);
    return a1;
}
