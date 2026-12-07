#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399b8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

int8_t sub_14399b8f0(uint64_t a1, struct s_14399b8f0_1 *a2)
{
    uint32_t v1;
    struct s_14399b8f0_32 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        if ((uint8_t)sub_145226d60(v1) == 0) {
            return 0;
        }
    }
    v2 = (struct s_14399b8f0_32 *)sub_144ef4370(v1);
    if (v2 != NULL) {
        if (v2->f0x158_8 == 1) {
            v3 = a1 & 0xfffffffffffffff0;
            local_48 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_58, &local_38);
            v4 = v_fsub32x4(local_28, local_38);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    }
    return 0;
}
