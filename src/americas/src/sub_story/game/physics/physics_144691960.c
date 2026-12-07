#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144691960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446784a0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_144691960(uint32_t a1, struct s_144691960_1 *a2)
{
    uint64_t v1;

    v1 = sub_144edb730(sub_144fa1860(a1), 100);
    return sub_1446784a0(a2->f0x9c_32, (uint8_t)v1);
}
