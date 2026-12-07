#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e1b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1ad0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311e50.h"

int8_t class_146617970::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e1b10_32 *v1;
    struct s_1452cd0d0_0 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1420e1b10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1452cd0d0_0 *)sub_145311e50(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_1452cd0d0(v2)));
        if (v3 != 0) {
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_58, &local_38);
            v4 = v_fsub32x4(local_28, local_38);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (this->f0x14_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    }
    return 0;
}
