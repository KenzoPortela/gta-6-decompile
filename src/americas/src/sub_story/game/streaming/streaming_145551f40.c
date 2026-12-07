#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145551f40.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"

void sub_145551f40(struct s_145551f40_0 *a1, uint128_t a2, float a3)
{
    uint128_t v1;

    v1 = v_shuffle32x4(a2, insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), a3)), 0, 32), 0, 4, 2, 3);
    a1->f0x48_64 = v_fmul32x4(v1, v1);
    return;
}
