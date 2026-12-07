#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fdb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

float sub_1438fdb30(struct s_144e25680_0 *a1, int32_t a2)
{
    struct s_1438fdb30_32 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct s_1438fdb30_32 *)sub_1405d3be0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x188_f32;
        v2 = as_u32(f32_max_x86(v3, as_f32(as_u32(v3) ^ 0x80000000)));
    }
    return as_f32(v2);
}
