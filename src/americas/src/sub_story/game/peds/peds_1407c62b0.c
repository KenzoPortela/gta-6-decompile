#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c62b0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int8_t sub_1407c62b0(struct s_1453d3ce0_1 *a1, struct s_1453d3ce0_0 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((void *)a2 == a1) {
        v1 = 1;
    } else {
        v2 = sub_1453d3ce0(a2, a1, 0);
        v1 = (uint32_t)v2 != -1;
    }
    return v1;
}
