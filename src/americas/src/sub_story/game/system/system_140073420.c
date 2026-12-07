#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140073420.h"

uint64_t sub_140073420(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;
    uint32_t v3;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v_fadd32x4(v1, *(uint128_u *)a2))) & 7) != 0) {
        return 0;
    }
    v3 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(*(uint128_t *)a1, v1), v2));
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) == 0);
}
