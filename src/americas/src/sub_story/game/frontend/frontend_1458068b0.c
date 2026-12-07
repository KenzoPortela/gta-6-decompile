#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458068b0.h"
#include "americas/src/sub_story/game/network/network_141a15e40.h"

void sub_1458068b0(struct s_1458068b0_0 *a1, uint128_t a2)
{
    float v1, v2, v3;

    v1 = a1->f0x38_f32;
    v2 = a1->f0x3c_f32;
    v3 = f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x461c4000, as_u32(f32_min_x86(10000.0f, as_f32((uint32_t)a2))), 0, 32))), v1 + v1);
    if (v2 != v3) {
        a1->f0x3c_f32 = v3;
        a1->f0x4a_8 = 1;
    }
    return;
}
