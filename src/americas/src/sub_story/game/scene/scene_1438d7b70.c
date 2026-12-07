#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438d7b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/stats/stats_141d76d50.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145831df0.h"

void sub_1438d7b70(struct s_1438d7b70_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_1438d7b70_34 *v5;
    void *v6;

    v1 = a1->f0x9c_32;
    v2 = sub_1450bb780(v1) + 280;
    if (*(uint64_u *)v2 != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_1492ab4a0;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint64_u *)(a1->f0x20_64 + 96);
    v5 = *(ptr_u *)(*(uint64_u *)&g_1492ab498 + ((v4 % v3) << 3));
    for (; v5 != NULL; v5 = v5->f0x90_64) {
        if (v4 != v5->f0x0_64) continue;
        v6 = (void *)v5 + 16;
        if (a1->f0x30_8 == 4) {
            if ((uint8_t)sub_14501d380(v1) == 0) {
                sub_1401de7d0(a1);
            }
        }
        *(uint64_u *)v2 = sub_145831e90(a1, v6);
        break;
    }
    return;
}
