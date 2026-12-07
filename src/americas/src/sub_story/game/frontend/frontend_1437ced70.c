#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437ced70.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_14650a060__vf17(uint64_t a1, void *a2, struct s_1437ced70_2 *a3)
{
    float v1, v2;
    void *v3;
    uint128_t v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a3->f0x70_f32 + 4.0f;
    v2 = v1 * v1;
    sub_144fa06a0(a3, &local_38);
    v3 = a2 + 96;
    sub_144fa06a0(v3, &local_48);
    v4 = v_fsub32x4(local_38, local_48);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v2);
}
