#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_145928500.h"

uint64_t sub_144be7b40(uint64_t a1, void *a2)
{
    struct s_144be7b40_32 *v1;
    uint128_t local_18;

    if (a1 != 0) {
        local_18 = *(uint128_u *)a2;
        v1 = (struct s_144be7b40_32 *)sub_145928500(&local_18);
        if (v1 != NULL) {
            return sub_144e23ca0(v1->f0xe80_32, a1);
        }
    }
    return 0;
}
