#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142967da0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"

uint64_t sub_142967da0(struct s_142967da0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_c;

    local_c = 0;
    v1 = sub_1431ad630(a2, &local_c);
    if (v1 != 0) {
        v2 = local_c;
        a1->f0x20_32 = v2;
        v1 = v2;
    }
    return v1;
}
