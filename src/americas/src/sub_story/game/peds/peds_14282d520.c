#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14282d520.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

struct s_14282d520_0 *sub_14282d520(struct s_14282d520_0 *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x1ffff0001ffff;
    *(uint64_u *)((void *)a1 + 24) = 0;
    a1->f0x24_16 = 0;
    a1->f0x20_32 = 0x1ffff;
    return a1;
}
