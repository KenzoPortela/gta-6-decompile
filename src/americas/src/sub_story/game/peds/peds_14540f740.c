#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540f740.h"
#include "americas/src/sub_story/game/audio/audio_1408ce590.h"

struct s_14540f740_0 *sub_14540f740(struct s_14540f740_0 *a1)
{
    a1->f0x0_64 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 56) = 0;
    a1->f0x40_64 = 0xbc23d70a3f800000;
    a1->f0x48_32 = 0xbc23d70a;
    return a1;
}
