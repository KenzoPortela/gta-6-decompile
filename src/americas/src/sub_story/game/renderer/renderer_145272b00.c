#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"

void sub_145272b00(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a1 + (uint64_t)*(uint32_u *)&g_14764e82c * 160;
    v2 = *(uint64_u *)(v1 + 924);
    v3 = *(uint32_u *)(v1 + 920);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    return;
}
