#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143202b20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142001850.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int8_t sub_143202b20(void *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = sub_142001850(a2);
        if (*(uint8_t *)a1 == (uint8_t)v1) {
            return 1;
        }
    }
    return 0;
}
