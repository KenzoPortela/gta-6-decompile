#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be0560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/network/network_1458a9110.h"

void sub_144be0560(struct s_1458a9110_1 *a1, float a2)
{
    struct s_144be0560_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be0560_32 *)sub_1458a9110(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 != NULL) {
            v1->f0x10d9c_32 = as_u32(a2);
            sub_140a7c530(v1, 11, 1); return;
        }
    }
    return;
}
