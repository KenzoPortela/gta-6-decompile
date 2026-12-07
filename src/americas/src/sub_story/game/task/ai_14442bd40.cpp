#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442bd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14442bcd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int8_t class_146600f50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144fc0880_0 *v1;
    uint64_t v2;
    uint128_t v3, v4, v6, v7, v8, v9, v11;
    float v5, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144fc0880_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144fc0880(v1)));
    if (v2 == 0) {
        return 0;
    }
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_58);
    v3 = local_58;
    local_48 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_48, &local_58);
    v4 = v_fsub32x4(v3, local_58);
    v5 = this->f0x18_f32;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (0.0f > v5 || (v9 = (uint128_t)as_u32(v5 * v5), (v_fcmp_uge32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        v10 = this->f0x14_f32;
        if (!(0.0f > v10)) {
            v11 = (uint128_t)as_u32(v10 * v10);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
