#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c4400.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/peds/peds_141bdcd40.h"

uint64_t sub_1458c4400(struct s_140b18a90_1 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140b18a70(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_141bdcd40(a1, a2);
}
