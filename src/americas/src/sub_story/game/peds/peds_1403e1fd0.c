#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403e1fd0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

uint64_t sub_1403e1fd0(struct s_1403e1fd0_0 *a1)
{
    return sub_1403e1fe0(a1->f0x0_64, a1->f0x8_64);
}

void *sub_1403e1fe0(void *a1, void *a2)
{
    *(uint128_u *)a1 = *(uint128_u *)a2;
    return a1;
}
