#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c5e060.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"

void sub_143c5e060(struct s_143c5e060_0 *a1, void *a2)
{
    a1->f0x24_32 = 0x40400000;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    a1->f0x20_32 = 0x40000000;
    return;
}
