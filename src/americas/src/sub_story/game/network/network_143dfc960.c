#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfc960.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

uint64_t sub_143dfc960(struct s_143dfc960_0 *a1)
{
    int64_t v1;
    uint64_t v2;

    v1 = *(uint64_u *)*(uint64_u *)a1->f0x0_64;
    v2 = v1 / 1000 * 1000;
    *(uint64_u *)a1->f0x8_64 = v1 % 1000;
    return v2;
}
