#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145dee090.h"
#include "americas/src/sub_story/game/script/script_14196e5b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t sub_145dee090(void *a1, float a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    if (sub_14196e5b0(&local_38) != 0) {
        v1 = sub_14520d610();
        if (v1 != 0) {
            local_58 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_58, &local_48);
            v2 = v_fsub32x4(*(uint128_t *)a1, local_48);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            return !(a2 * a2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
        }
    }
    return 0;
}
