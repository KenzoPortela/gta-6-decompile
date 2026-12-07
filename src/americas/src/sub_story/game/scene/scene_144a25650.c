#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a25650.h"

uint128_t sub_144a25650(struct s_144a25650_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    a1->f0x38_32 = v1;
    a1->f0x54_32 = v1;
    a1->f0x70_32 = v1;
    a1->f0x8c_32 = v1;
    return v1;
}
