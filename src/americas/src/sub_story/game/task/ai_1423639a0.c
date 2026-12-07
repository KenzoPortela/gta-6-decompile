#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423639a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140392de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/stats/stats_140dc3f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14104bc70.h"
#include "americas/src/sub_story/game/scene/scene_141081000.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct s_14104bc70_0 *sub_1423639a0(struct s_140dc3f60_0 *a1)
{
    struct s_14104bc70_0 *v1;
    uint32_t v2;

    v1 = (struct s_14104bc70_0 *)sub_140dc3f60(a1, 0);
    if (v1 != NULL) {
        if ((uint8_t)sub_140392df0(v1, a1) != 0) {
            sub_140004b40(&g_1476d55a8);
            v2 = *(uint32_u *)&g_1476d559c;
            sub_144d9dab0(&g_1476d55a8);
            if (v2 != 0) {
                sub_141081000();
            }
        }
    }
    return v1;
}
