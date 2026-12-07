#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a7a490.h"
#include "americas/src/sub_story/game/system/system_14048dfc0.h"

uint64_t sub_144a7a490(uint64_t a1, float a2, struct s_144a7a490_2 *a3, float a4)
{
    uint128_t xmm0;
    uint128_t v1;
    uint64_t v2;
    uint64_t local_8;

    v1 = insert128(xmm0, as_u32((float)(int32_t)((uint32_t)a3->f0x24_16 - 1) * a4 / a3->f0x28_f32), 0, 32);
    if (!(a2 > 0.999f)) {
        local_8 = a1;
        v2 = sub_14048e070(&local_8, a3, v1);
    } else {
        local_8 = a1;
        v2 = sub_14048e070(&local_8, a3, v1);
    }
    return v2;
}
