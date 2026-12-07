#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e06fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"

int32_t sub_142e06fa0(struct s_142e06fa0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((int32_t)a2 < 0 || a1->f0xe4_32 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)((void *)a1 + (uint64_t)a2 * 40 + 244);
    }
    return v1;
}
