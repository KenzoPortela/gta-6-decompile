#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdff90.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_141fdff90(void)
{
    uint32_t v1, v6;
    int32_t v2;
    int64_t v3;
    uint64_t v4, v5;

    v1 = *(uint32_u *)g_14a1e8304;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 + 1;
    v4 = v1;
    for (;;) {
        v5 = (v3 << 2) + (uint64_t)g_14a1e8304;
        if (sub_144dd0bd0(*(uint32_u *)v5) != 0) goto continue_b3;
        v6 = v4 - 1;
        if ((uint32_t)v3 != (uint32_t)v4) {
            *(uint32_u *)v5 = *(uint32_u *)(g_14a1e8308 + ((uint64_t)v6 << 2));
        }
        *(uint32_u *)g_14a1e8304 = v6;
        v4 = v6;
    continue_b3:
        if (v3 > 1) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}
