#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1453575b0.h"

void sub_1453575b0(uint32_t a1, uint32_t a2, void *a3)
{
    uint128_t xmm0;
    uint128_t xmm1;
    float v1, v3;
    uint128_t v2, v4, v5, v6;

    v1 = (float)(int32_t)(a1 << 5);
    v2 = insert128(xmm0, as_u32(v1), 0, 32);
    v3 = (float)(int32_t)(a2 << 5);
    v4 = insert128(xmm1, as_u32(v3), 0, 32);
    v5 = insert128(xmm0, as_u32(v1 + 32.0f), 0, 32);
    v6 = insert128(xmm1, as_u32(v3 + 32.0f), 0, 32);
    *(uint128_t *)(a3 + 16) = v_shuffle32x4(v_shuffle32x4(v2, v4, 0, 4, 2, 3), v2, 0, 1, 4, 4);
    *(uint128_t *)(a3 + 32) = v_shuffle32x4(v_shuffle32x4(v2, v6, 0, 4, 2, 3), v2, 0, 1, 4, 4);
    *(uint128_t *)(a3 + 48) = v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, 2, 3), v5, 0, 1, 4, 4);
    *(uint128_t *)(a3 + 64) = v_shuffle32x4(v_shuffle32x4(v5, v6, 0, 4, 2, 3), v5, 0, 1, 4, 4);
    return;
}
