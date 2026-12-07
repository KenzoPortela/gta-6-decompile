#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccb930.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d750.h"

uint64_t sub_143ccb930(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_14517d750(a2);
    if (v1 == 0) {
        v2 = 0x7fffffff;
    } else {
        local_38 = *(uint128_t *)((a1 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_38, &local_28);
        v2 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(local_28)), 5);
    }
    *(uint64_u *)a3 = v2;
    return v1;
}
