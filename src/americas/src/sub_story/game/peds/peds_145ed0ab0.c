#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ed0ab0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

struct s_145ed0ab0_0 *sub_145ed0ab0(struct s_145ed0ab0_0 *a1)
{
    *(uint64_u *)a1 = 0x3f400000bf400000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f0000003f800000;
    a1->f0x10_64 = 0x3f8000003f800000;
    a1->f0x28_64 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    return a1;
}
