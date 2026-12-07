#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140633e40.h"

void sub_140633e40(float a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm1;
    uint128_t xmm2;
    uint128_t v1, v2;

    v1 = insert128(xmm1, as_u32((float)(int32_t)a3 * a1), 0, 32);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v1, insert128(xmm2, as_u32((float)(int32_t)(uint32_t)(a3 >> 32) * a1), 0, 32), 0, 4, -1, -1), v1, 0, 1, -1, 4);
    v2 = insert128(a4, as_u32((float)(int32_t)(a3 + 1) * a1), 0, 32);
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(v2, insert128(a4, as_u32((float)(int32_t)((uint32_t)(a3 >> 32) + 1) * a1), 0, 32), 0, 4, -1, -1), v2, 0, 1, -1, 4);
    return;
}
