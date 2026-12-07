#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a210.h"
#include "americas/src/sub_story/game/scene/scene_1400fcdf0.h"

int32_t sub_144f9a210(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = ((uint32_t)((uint8_t)sub_1400fcdf0(a1, a2) ^ 1) << 4) + 1;
    return v1;
}
