#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f135d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"

struct s_142f135d0_0 *sub_142f135d0(struct s_142f135d0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_1407cc710((void *)a1 + 24);
    a1->f0x38_64 = 0xa00000000;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 0;
    return a1;
}
