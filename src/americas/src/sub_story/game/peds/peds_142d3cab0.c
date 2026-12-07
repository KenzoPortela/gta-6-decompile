#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3cab0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_142d3a3f0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_146372330__vf38(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_142d3cab0_32 *v2;

    v1 = a5;
    v2 = (struct s_142d3cab0_32 *)sub_145453850(a2);
    if (v2 == NULL) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return sub_142d3a880(v2->f0x20_64, v2->f0x28_16, a2, v1);
}
