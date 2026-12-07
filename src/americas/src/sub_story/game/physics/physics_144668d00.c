#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144668d00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795410.h"
#include "americas/src/sub_story/game/physics/physics_1437ac900.h"

void sub_144668d00(uint64_t a1, struct s_144668d00_1 *a2, struct s_141795410_0 *a3)
{
    float v1;

    v1 = a2->f0x50_f32;
    sub_1437ac900(a3, a2->f0x410_64, a2->f0x54_32, ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32), a1);
    return;
}
