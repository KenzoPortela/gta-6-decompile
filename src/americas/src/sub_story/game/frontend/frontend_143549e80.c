#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143549e80.h"

uint64_t sub_143549e80(uint128_t a1, uint128_t a2, uint128_t a3, float a4)
{
    uint32_t v1;

    v1 = v_fcmp_olt32x4(insert128(a3, as_u32(as_f32((uint32_t)a3) + a4), 0, 32), a1) & v_fcmp_olt32x4(a2, a3);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
