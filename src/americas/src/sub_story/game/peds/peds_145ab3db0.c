#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab3db0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/audio/audio_14005af70.h"
#include "americas/src/sub_story/game/peds/peds_144770840.h"
#include "americas/src/sub_story/game/audio/audio_1447917f0.h"

struct s_145ab3db0_0 *sub_145ab3db0(struct s_145ab3db0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 127;
    a1->f0x8_64 = 0xffffffff00000000;
    a1->f0x18_32 = 0;
    a1->f0x24_32 = 1000;
    return a1;
}

void sub_145ab3de0(void)
{
    *(uint64_u *)&g_149e47710 = 0;
    *(v256_u *)&g_149e476f0 = v256(0, 0, 0, 0);
    *(uint128_t *)&g_149e47720 = 0;
    *(uint32_u *)&g_149e47718 = 0;
    *(uint16_u *)&g_149e4771c = 0xffff;
    *(uint16_u *)&g_149e4771e = 0;
    return;
}
