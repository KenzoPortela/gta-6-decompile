#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fff570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_142fff570(void *a1, struct s_144fa4df0_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144fa4c80(a2, 15);
    if (v1 != 0) {
        *(uint8_t *)*(uint64_u *)a1 = 1;
    }
    return v1 ^ 1;
}
