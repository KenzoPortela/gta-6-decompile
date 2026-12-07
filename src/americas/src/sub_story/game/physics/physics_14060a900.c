#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"

int32_t sub_14060a900(struct s_14060a900_0 *a1, uint128_t a2)
{
    int32_t v1;

    v1 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0625f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x417f0000, as_u32(f32_min_x86(15.9375f, as_f32((uint32_t)a2)) * 16.0f), 0, 32))));
    a1->f0x2e_8 = v1;
    return v1;
}
