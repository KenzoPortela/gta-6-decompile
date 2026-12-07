#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ca2e80.h"

uint64_t sub_140ca2e80(void *a1)
{
    uint32_t v1;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(a1 + 48))) & 7) != 0) {
        v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(a1 + 80)));
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
    }
    return 0;
}
