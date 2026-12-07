#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142670be0.h"

uint64_t sub_142670be0(void *a1, void *a2)
{
    void *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)(v1 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v1, *(uint128_u *)(a2 + 16)));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
}
