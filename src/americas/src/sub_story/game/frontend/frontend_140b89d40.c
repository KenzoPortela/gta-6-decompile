#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89d40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_145484060.h"

int8_t sub_140b89d40(void *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = 0;
    sub_144fa06a0(a1 + 96, &local_48);
    v1 = sub_145484060(&local_38, &local_48);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = v_fsub32x4(local_38, local_48);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (__builtin_expect(!!(1.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0)) {
            return 1;
        }
    }
    return 0;
}
