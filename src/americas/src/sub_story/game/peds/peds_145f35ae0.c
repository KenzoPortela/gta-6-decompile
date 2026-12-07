#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f35ae0.h"
#include "americas/src/sub_story/game/scene/scene_145306a70.h"
#include "americas/src/sub_story/game/peds/peds_145f35ac0.h"

uint64_t sub_145f35ae0(struct s_145f35ae0_0 *a1, uint64_t a2)
{
    uint64_t r8;
    uint64_t v1;
    struct s_145f35ae0_32 *v2;

    v1 = a1->f0x0_64;
    v2 = (struct s_145f35ae0_32 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_145f35ac0) {
        return ((fn_t)v1)(v2, a2, r8, sub_145f35ac0);
    }
    ((void (*)(FD_ANYARGS))sub_145306d30)(v2->f0x8_64, (uint16_t)a2, v2->f0x10_64, sub_145f35ac0);
    return 0;
}
