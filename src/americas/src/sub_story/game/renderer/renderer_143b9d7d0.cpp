#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d7d0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d790.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int8_t class_146534010::vf4(struct s_14001a900_38 *a2)
{
    void *v1;
    uint128_t v2, v3, v5;
    float v4, v6, v7;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a2->f0x18_64;
    if (v1 != NULL) {
        sub_144f2b0e0(&local_28);
        local_48 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v2 = v_fsub32x4(local_28, local_38);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = this->f0xc_f32;
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (v6 >= v4 * v4) {
            v7 = this->f0x8_f32;
            return v7 * v7 >= v6;
        }
    }
    return 0;
}
