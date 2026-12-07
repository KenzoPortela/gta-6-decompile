#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e73e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"

struct s_145e73e70_16 *sub_145e73e70(struct s_145110cd0_2 *a1, void *a2)
{
    struct s_145e73e70_16 *v1;
    uint128_t local_28;

    v1 = (struct s_145e73e70_16 *)sub_140221da0();
    if (v1 == NULL) {
        return v1;
    }
    sub_140222100(v1, 0, 20.0f, 0, 500);
    if (a1 == NULL) {
        sub_140221f20(v1, 0, 0);
    } else {
        sub_140319800(v1, a1);
    }
    local_28 = *(uint128_t *)a2;
    sub_1451c5ee0(v1, &local_28);
    v1->f0xbd7_8 = v1->f0xbd7_8 | 8;
    v1->f0xbd5_8 = 5;
    return v1;
}
