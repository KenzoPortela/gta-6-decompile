#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccbba0.h"

float sub_143ccbba0(uint128_t a1, uint128_t a2)
{
    uint128_t v1;

    v1 = insert128(a1, as_u32(as_f32((uint32_t)a1) / as_f32((uint32_t)a2)), 0, 32);
    if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(a2, 0) & (uint32_t)v_fcmp_olt32x4(v1, 0x3f800000)) & 1) == 0) {
        v1 = 0x3f800000;
    }
    return as_f32((uint32_t)v1);
}
