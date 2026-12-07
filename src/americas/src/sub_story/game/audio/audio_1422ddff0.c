#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422ddff0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"

int32_t sub_1422ddff0(struct s_1422ddff0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    a1->f0x4c0_32 = a2;
    v1 = *(uint32_u *)&g_14ab73138;
    v2 = v1 + (v1 == 0);
    a1->f0x4c4_32 = v2;
    return v2;
}
