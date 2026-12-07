#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142042f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a200.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1464aa0b0::vf78(void *a2)
{
    uint128_t v1, v2, v3;
    float v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = *(uint128_t *)(*(uint64_u *)a2 + 112);
    sub_144dc3790(&local_68, &local_48);
    sub_144fa4390(((struct class_1464de9c0 *)(this)), &local_58);
    v1 = v_fsub32x4(local_48, local_58);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)sub_144fa4520(((struct class_1464de9c0 *)(this)), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 0));
    return ((uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > v4 * v4) << 2) + 1;
}
