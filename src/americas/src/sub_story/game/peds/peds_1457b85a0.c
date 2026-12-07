#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84900.h"

uint64_t sub_1457b85a0(uint64_t a1, uint32_t a2, struct s_141a84900_2 *a3)
{
    return sub_141a84900(a1, a2 != 0 ? (uint32_t)(((uint64_t)(a2 == 1) << 1) - 1) : a2, a3);
}
