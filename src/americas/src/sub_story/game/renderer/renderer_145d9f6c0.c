#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9f6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"

int8_t sub_145d9f6c0(struct class_146527990 *a1, struct s_145d9f6c0_1 *a2)
{
    struct s_145d9f6c0_32 *v1;
    uint128_t v2, v3, v7, v8, v9;
    float v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;

    a2->f0x8_32 = 0;
    v1 = (struct s_145d9f6c0_32 *)a1->f0x10_64;
    local_68 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_68, &local_58);
    v2 = local_58;
    v3 = *(uint128_t *)a2;
    v4 = *(float_u *)&g_1492503c4;
    if ((uint8_t)sub_144f47310(v1->f0x9c_32, 3) != 0) {
        v5 = *(float_u *)&g_1492503c8;
        v6 = v5 * v5;
    } else {
        v6 = v4 * v4;
    }
    v7 = v_fsub32x4(v3, v_shuffle32x4(v2, 0, 0, 1, 6, 3));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
