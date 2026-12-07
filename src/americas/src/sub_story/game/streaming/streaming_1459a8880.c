#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8880.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

struct s_1459a8880_0 *sub_1459a8880(struct s_1459a8880_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461668a0;
    *(v256_u *)a1 = *(v256_t *)&g_146166880;
    *(v256_u *)((void *)a1 + 32) = v1;
    a1->f0x40_32 = 0x3e800000;
    return a1;
}
