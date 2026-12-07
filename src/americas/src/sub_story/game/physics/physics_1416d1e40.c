#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d1e40.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"

int32_t sub_1416d1e40(uint64_t a1)
{
    uint32_t v1;
    uint32_t local_14;

    if (sub_1400bf810(a1, 0, 0) == 0) {
        v1 = 0;
    } else {
        local_14 = 0;
        if ((uint8_t)sub_1416d1e80(a1, &local_14) == 0) {
            v1 = 0;
        } else {
            v1 = local_14;
        }
    }
    return v1;
}

int8_t sub_1416d1e80(uint64_t a1, void *a2)
{
    bool v1;

    v1 = (uint32_t)sub_1428459f0(a1, a2) > 6;
    return v1;
}
