#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145238410.h"

int32_t sub_145238410(void *a1, uint128_t a2)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    if ((uint8_t)sub_145238460(&local_28) == 0) {
        return 0;
    }
    return sub_145238490(a2);
}

uint64_t sub_145238460(void *a1)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) == 0);
}

int8_t sub_145238490(float a1)
{
    return ((int32_t)(as_u32(a1) & 0x7fffffff) < 2139095040) & (f32_lessgreater(a1, 3.4028235e38f) | f32_unordered(a1, 3.4028235e38f));
}
