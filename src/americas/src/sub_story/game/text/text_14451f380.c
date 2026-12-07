#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451f380.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"

int32_t sub_14451f380(struct s_14451f380_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;
    float v4, v5;

    v1 = (void *)sub_140dcd1d0(*(uint64_u *)&g_14ab73228, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 27)(v1);
        v4 = a1->f0x8_f32;
        v5 = (float)as_f64((uint64_t)v3);
        v2 = a1->f0x5_8 == 0 ? (uint32_t)(v5 > v4) : (uint32_t)(v4 > v5);
    }
    return v2;
}
