#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403e2000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

struct s_1403e2000_0 *sub_1403e2000(struct s_1403e2000_0 *a1, struct s_1403e2000_1 *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    a1->f0x20_64 = a2->f0x20_64;
    return a1;
}
