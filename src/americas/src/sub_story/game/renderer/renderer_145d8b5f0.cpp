#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8b5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/physics/physics_14372b9f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int8_t class_1464f1050::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8b5f0_32 *v1;
    struct s_145d8b5f0_33 *v2;
    uint64_t v3;
    uint128_t v4, v5, v7;
    float v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_145d8b5f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145d8b5f0_33 *)sub_144fc0920(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)))));
            if (v3 != 0) {
                local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_48, &local_28);
                local_58 = *(uint128_t *)(v3 + 112);
                sub_144dc3790(&local_58, &local_38);
                v4 = v_fsub32x4(local_28, local_38);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = this->f0x14_f32;
                v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                return v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            }
        }
    }
    return 0;
}
