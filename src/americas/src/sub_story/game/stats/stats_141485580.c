#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141485580.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"

uint64_t sub_141485580(struct s_141485580_0 *a1)
{
    uint64_t v1;

    sub_144f1fb10(a1);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1414855c0)((void *)a1 + 16);
    a1->f0x168_64 = 0;
    *(uint128_u *)((void *)a1 + 344) = 0;
    return v1;
}
