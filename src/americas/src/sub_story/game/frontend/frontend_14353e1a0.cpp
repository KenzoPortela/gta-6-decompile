#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353e1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140dd2c40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t class_14641c130::vf4()
{
    struct s_14353e1a0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14353e1a0_32 *)this->f0x18_64;
    v2 = ((uint64_t)(sub_14074f4f0(v1->f0x9c_32)));
    if (v2 != 0) {
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v3 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)this)) + 48));
        v4 = v_fmul32x4(v3, v3);
        if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            sub_140dd2c40(((void *)(v2)));
            return 1;
        }
    }
    return 0;
}
