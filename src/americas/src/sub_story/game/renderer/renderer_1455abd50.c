#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abd50.h"

int32_t sub_1455abd50(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)(a1 + 16);
    v2 = *(uint128_t *)(a2 + 16);
    return -(int32_t)(movemask32x4(v_fcmp_uge32x4(v2, v1)) == 0) | (uint32_t)((v_fcmp_uge32x4(v1, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
}
