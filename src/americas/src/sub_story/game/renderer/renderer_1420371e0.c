#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420371e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141960f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141961000.h"
#include "americas/src/sub_story/game/renderer/renderer_141961140.h"
#include "americas/src/sub_story/game/renderer/renderer_141961940.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

void sub_1420371e0(uint32_t a1, struct s_141960fd0_0 *a2, struct s_141960fd0_0 *a3)
{
    struct s_1419611d0_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint128_t local_38;

    v1 = (struct s_1419611d0_0 *)sub_144f3aef0(a1);
    if (v1 != NULL) {
        v2 = sub_141961940(a3);
        if ((uint32_t)v2 != 0) {
            v3 = sub_141960fd0(a2);
            local_38 = *(uint128_t *)((a2 != NULL ? (uint64_t)a2 : (uint64_t)a3) + 112);
            v4 = (uint32_t)sub_141961000(&local_38);
            sub_141961140(v1, (uint32_t)v3, 17, (uint32_t)v2, 0, v4);
        }
    }
    return;
}
