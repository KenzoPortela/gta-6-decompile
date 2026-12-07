#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f735f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

uint64_t sub_141f735f0(void *a1)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7;
    uint64_t v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1 + 112;
    local_68 = *(uint128_t *)v1;
    sub_144dc3790(&local_68, &local_38);
    v2 = local_38;
    local_78 = v2;
    v3 = sub_144f3ce30(&local_48, &local_78);
    v4 = v_fsub32x4(v2, local_48);
    v5 = v_fmul32x4(v4, v4);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= 400.0f)) {
        v6 = *(uint128_t *)v1;
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_58 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        v3 = sub_145044e70(&local_58, -1.0f, 20.0f);
    }
    return v3;
}
