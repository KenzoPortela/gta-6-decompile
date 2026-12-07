#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144408f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14320b100.h"
#include "americas/src/sub_story/game/task/ai_144408ec0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146611c90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14320b100_0 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (struct s_14320b100_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_14320b100(v1, &local_58, local_28);
        if ((uint8_t)v2 != 0) {
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, &local_38);
            v3 = this->f0x14_f32;
            v4 = v_fsub32x4(local_58, local_38);
            v5 = v_fmul32x4(v4, v4);
            if (v3 * v3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    }
    return 0;
}
