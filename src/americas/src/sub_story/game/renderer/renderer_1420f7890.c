#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420f7890.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

uint64_t sub_1420f7890(void *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ec37c0(&local_48);
    local_78 = local_48;
    v1 = sub_144f3ce30(&local_38, &local_78);
    v2 = *(uint128_t *)(a1 + 112);
    local_88 = v2;
    sub_144dc3790(&local_88, &local_58);
    v3 = local_58;
    v4 = local_38;
    if (7.5f > as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 0)) - as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 0))) & 0x7fffffff)) {
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_68 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2);
        v1 = sub_145044e70(&local_68, -1.0f, -1.0f);
    }
    return v1;
}
