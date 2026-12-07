#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398fa30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"

int8_t sub_14398fa30(struct s_14398fa30_0 *a1, uint32_t a2, int32_t a3, float a4)
{
    uint64_t v1;

    if (a4 > 0.0f) {
        v1 = sub_1406b0800(a1, a2, (uint32_t)a3);
        if ((uint8_t)v1 != 0) {
            a1->f0xa0_32 = 0;
            a1->f0xa4_f32 = a4;
            return 1;
        }
    }
    return 0;
}
