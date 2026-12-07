#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a3fe00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/camera/camera_141c80a00.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t sub_144a3fe00(void *a1)
{
    struct s_141c80a00_0 *v1;
    void *v2;
    float v3;

    v1 = (struct s_141c80a00_0 *)sub_140d9b720(sub_145073c10());
    if (v1 == NULL) {
        v1 = (struct s_141c80a00_0 *)sub_1406becf0();
        v2 = a1 + 8;
    } else {
        v2 = a1 + 4;
    }
    if (v1 != NULL) {
        v3 = *(float_u *)v2;
        if (v3 > 1e-6f) {
            v1 = (struct s_141c80a00_0 *)sub_14030a660(v1, *(uint32_u *)a1, v3, 1, 0);
        }
    }
    return (uint64_t)v1;
}
