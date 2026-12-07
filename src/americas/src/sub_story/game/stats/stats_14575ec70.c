#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14575ec70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/frontend/frontend_143545ff0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void sub_14575ec70(struct s_14575ec70_0 *a1, struct s_14575ec70_1 *a2)
{
    struct s_14575ec70_32 *v1;
    struct s_14575ec70_33 *v2;
    struct s_14575ec70_34 *v3;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14575ec70_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x1608_64 != (uint64_t)a2) {
        return;
    }
    v2 = (struct s_14575ec70_33 *)a2->f0x20_64;
    if (v2 != NULL && (v2->f0x417_8 & 0x40) != 0) {
        sub_143545ff0(a2);
    }
    v3 = (struct s_14575ec70_34 *)sub_1408a1820(a2->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x11_8 = v3->f0x11_8 | 8;
    }
    return;
}
