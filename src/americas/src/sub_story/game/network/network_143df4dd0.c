#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df4dd0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

struct s_143df4dd0_16 *sub_143df4dd0(struct s_143df4dd0_0 *a1)
{
    struct s_143df4dd0_16 *v1;

    v1 = *(ptr_u *)a1->f0x0_64;
    *(uint64_u *)a1->f0x8_64 = v1->f0x12_8 == 6;
    return v1;
}
