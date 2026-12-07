#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f71410.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

uint64_t sub_141f71410(void *a1)
{
    uint128_t v1, v2;
    uint128_t local_18;

    v1 = *(uint128_t *)(a1 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_18 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return sub_145044e70(&local_18, -1.0f, -1.0f);
}
