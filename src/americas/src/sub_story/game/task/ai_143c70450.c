#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c70450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_143c70450(struct s_144fa4cb0_1 *a1)
{
    struct s_143c70450_32 *v1;
    uint32_t v2;

    v1 = (struct s_143c70450_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x98_8 & 0x40) >> 6;
    }
    return v2;
}
