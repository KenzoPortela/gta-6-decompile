#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423dc270.h"

uint64_t sub_1423dc270(void *a1)
{
    uint128_t v1, v2, v3;
    uint32_t v4;

    v1 = *(uint128_t *)a1;
    v2 = (uint128_t)as_u32(as_f32((uint32_t)v1) + -1e-6f);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v1) + 1e-6f);
    v4 = movemask32x4(v_fcmp_ole32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1) & v_fcmp_ole32x4(v1, v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) == 0);
}
