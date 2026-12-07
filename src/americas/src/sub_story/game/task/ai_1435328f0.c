#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1435328f0.h"

uint64_t sub_1435328f0(void *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((~(uint8_t)v1 & 7) != 0) & a2);
}
