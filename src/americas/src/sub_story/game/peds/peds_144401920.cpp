#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144401920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/peds/peds_1444018b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146615470::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144401920_32 *v1;
    struct s_1405e2e60_1 *v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144401920_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            v2 = (struct s_1405e2e60_1 *)sub_144e6ea00(a2, this->f0x14_32);
            if (v2 != NULL) {
                ((void (*)(FD_ANYARGS))sub_1405e2e60)(v1, v2, 0, 1,   &v3);
                local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_58, &local_38);
                local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_68, &local_48);
                v4 = v_fsub32x4(local_38, local_48);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                return as_f32((uint32_t)v3) * as_f32((uint32_t)v3) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            }
        }
    }
    return 0;
}
