#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144be0520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_1458a9110.h"

void sub_144be0520(struct s_1458a9110_1 *a1, float a2)
{
    struct s_144be0520_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be0520_32 *)sub_1458a9110(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 != NULL) {
            v1->f0xf86c_32 = as_u32(a2);
        }
    }
    return;
}
