#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418d0950.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14650f040::vf5(struct s_14004dc20_0 *a2, void *a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)sub_144e6ea20(a2, 0);
    if (v1 != NULL) {
        v2 = (void *)sub_144e6ea20(a2, 1);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = v2;
        } else {
            local_58 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v3 = v_fsub32x4(local_38, local_48);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            *(float_u *)a3 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))), this->f0x8_f32, *(float_u *)a3);
            v1 = v2;
        }
    }
    return (uint64_t)v1;
}
