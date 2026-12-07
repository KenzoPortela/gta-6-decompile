#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dc81d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141756590.h"

void sub_142dc81d0(struct s_142dc81d0_0 *a1, float a2, float a3)
{
    float v1, v2;

    sub_141757270(a1);
    v1 = a1->f0x1600_f32 - a2;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) {
        v2 = a1->f0x1604_f32 - a3;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
            return;
        }
    }
    a1->f0x1600_f32 = a2;
    a1->f0x1604_f32 = a3;
    a1->f0x1630_8 = a1->f0x1630_8 | 2;
    return;
}
