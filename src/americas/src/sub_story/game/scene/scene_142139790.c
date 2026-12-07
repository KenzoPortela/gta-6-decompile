#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140d6e920.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_142139790(struct s_142139790_0 *a1, struct s_144eb41a0_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    sub_144eb3fe0(a1, local_68, &local_78);
    sub_144eb3fe0(a2, &local_88, local_98);
    VCALL(a1, 142)(a1, &local_c8, 1);
    v1 = local_78;
    v2 = local_88;
    local_b8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_b8, &local_a8);
    v3 = local_a8;
    ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(a2,   &v4);
    if (0.5f >= as_f32((uint32_t)v4)) {
        v2 = v3;
    }
    v5 = v_fmul32x4(v_fsub32x4(v2, v1), local_c8);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(0, v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
