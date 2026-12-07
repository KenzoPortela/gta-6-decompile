#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c31170.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"

int32_t sub_143c31170(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_24;

    if (sub_1400bf810(a1, 0, 0) == 0) {
        v1 = 0;
    } else {
        local_24 = 0;
        if ((uint8_t)sub_1428459d0(a1, a2, a3, &local_24) == 0) {
            v1 = 0;
        } else {
            v1 = local_24;
        }
    }
    return v1;
}
