#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451f2a0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"

uint64_t sub_14451f2a0(struct s_14451f2a0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint128_t v3;
    uint64_t v5;

    v1 = a1->f0x1_32;
    v2 = v1 & 0xc;
    if ((v1 & 3) != 1) {
        v3 = 0x4cbebc20;
    } else {
        v3 = insert128(0x4cbebc20, as_u32(f32_min_x86(100000000.0f, *(float_u *)(*(uint64_u *)&g_14ab73228 + 616))), 0, 32);
    }
    if (v2 == 4) {
        v3 = insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), *(float_u *)(*(uint64_u *)&g_14ab73228 + 0x31a0))), 0, 32);
    }
    if (!(100000000.0f > as_f32((uint32_t)v3))) {
        v4 = v1 & 0x30;
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 16);
    } else {
        v5 = (uint32_t)(v_fcmp_ole32x4((uint128_t)a1->f0x8_32, v3) & v_fcmp_ole32x4(v3, (uint128_t)a1->f0xc_32));
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
