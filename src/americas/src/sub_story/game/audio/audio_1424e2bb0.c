#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424e2bb0.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a20.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int8_t sub_1424e2bb0(uint32_t a1)
{
    struct s_1424e2bb0_32 *v1;

    v1 = (struct s_1424e2bb0_32 *)sub_144e929d0(a1);
    return (int32_t)v1->f0x1e0_32 >= *(int32_u *)&g_147c32c40;
}
