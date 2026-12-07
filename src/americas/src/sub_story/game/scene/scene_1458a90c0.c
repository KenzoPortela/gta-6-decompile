#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458a90c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/network/network_1458a9110.h"

void sub_1458a90c0(struct s_1458a9110_1 *a1, uint32_t a2)
{
    struct s_140a7c530_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140a7c530_0 *)sub_1458a9110(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 != NULL) {
            sub_140d5d640(v1, a2);
            sub_140a7c530(v1, 6, 1); return;
        }
    }
    return;
}
