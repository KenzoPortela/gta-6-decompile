#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142062130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

int8_t sub_142062130(struct s_140082c90_0 *a1, struct s_140082c90_2 *a2, int32_t a3)
{
    uint64_t v1, v2;

    if (a3 > 1) {
        v1 = sub_140082c90(a1, 92, a2);
        if ((uint32_t)v1 != 0) {
            v2 = sub_144dc06d0((uint32_t)v1, *(uint32_u *)&g_14abbef40);
            return (uint32_t)v2 < 0x7530;
        }
    }
    return 0;
}
