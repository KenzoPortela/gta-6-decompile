#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420233b0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_14525f310.h"

void sub_1420233b0(struct s_1420233b0_0 *a1, uint128_t a2)
{
    struct s_1420233b0_32 *v1;
    float v2, v3, v4;

    v1 = (struct s_1420233b0_32 *)sub_14525f310(a1->f0xf4_32, a1->f0x19c_32);
    v2 = v1->f0x84_f32;
    if (!(v2 > 0.0f)) {
        v3 = 10000.0f;
    } else {
        v4 = v1->f0x80_f32;
        v3 = f32_fma(v2 - v4, a1->f0xd8_f32, v4);
    }
    a1->f0x150_f32 = f32_max_x86(f32_fma(-v3, as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32))), a1->f0x154_f32), a1->f0x150_f32);
    return;
}
