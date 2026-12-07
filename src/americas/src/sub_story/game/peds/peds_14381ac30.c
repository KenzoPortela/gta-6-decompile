#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14381ac30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

struct s_14381ac30_0 *sub_14381ac30(struct s_14381ac30_0 *a1, struct s_14381ac30_1 *a2)
{
    uint64_t v1;

    v1 = sub_144e4f2a0(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156));
    a1->f0x0_32 = 0;
    sub_144ec3e30(a1, v1 != 0);
    return a1;
}
