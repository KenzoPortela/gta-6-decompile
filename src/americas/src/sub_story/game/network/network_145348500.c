#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145348500.h"

int32_t sub_145348500(uint128_t a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    if (__builtin_expect(!!(a4 != 0), 0)) {
        return ((uint8_t)(v_fcmp_olt32x4(a1, 0) ^ v_fcmp_uge32x4(a2, 0)) & 1) == 0 ? (uint32_t)(((uint64_t)(0.0f > as_f32((uint32_t)a1)) << 1) - 1) : 0;
    }
    if (f32_lessgreater(as_f32((uint32_t)a1), as_f32((uint32_t)a2)) || f32_unordered(as_f32((uint32_t)a1), as_f32((uint32_t)a2))) {
        return ((uint32_t)(!(as_f32((uint32_t)a1) > as_f32((uint32_t)a2)) ^ a3) - 1) | 1;
    }
    return 0;
}
