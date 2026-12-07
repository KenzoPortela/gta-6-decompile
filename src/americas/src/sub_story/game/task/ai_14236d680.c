#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14236d680.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/frontend/frontend_140471710.h"

int8_t sub_14236d680(struct s_14236d680_0 *a1, struct s_14236d680_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)a1->f0x0_64);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v4) >= *(float_u *)a1->f0x8_64)) {
        v5 = sub_140471710(a1->f0x10_64, v4, a2->f0xd0_32);
        v6 = (void *)a1->f0x18_64;
        if (as_f32((uint32_t)v5) > *(float_u *)v6) {
            *(uint32_u *)v6 = v5;
        }
    }
    return 1;
}
