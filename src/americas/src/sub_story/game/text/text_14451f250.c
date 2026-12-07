#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451f250.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"

uint64_t sub_14451f250(struct s_14451f250_0 *a1)
{
    float v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(float_u *)(*(uint64_u *)&g_14ab73228 + 616);
    if (!(100000000.0f > v1)) {
        v2 = a1->f0x1_32 & 3;
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 1);
    } else {
        v3 = (uint32_t)(v_fcmp_ole32x4((uint128_t)a1->f0x8_32, (uint128_t)as_u32(v1)) & v_fcmp_ole32x4((uint128_t)as_u32(v1), (uint128_t)a1->f0xc_32));
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
