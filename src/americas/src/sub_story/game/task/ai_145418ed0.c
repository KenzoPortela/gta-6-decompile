#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"

__regs_t sub_145418ed0(struct s_145418ed0_0 *a1)
{
    uint32_t v1;
    struct s_145418ed0_32 *v2;
    void *v3;
    uint128_t v4, v5, v6, v9;
    float v7, v8;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (struct s_145418ed0_32 *)sub_145418fa0(v1, 1);
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(v2->f0x9c_32), &local_28,   &v3);
        v4 = local_28;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    } else {
        v3 = (void *)sub_144d9f7c0(v1);
        if (v3 == NULL) {
            v9 = 0;
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(v3 + 5264, a1, &local_28, 2, 0,   &v9,   &v3);
        }
    }
    return __regs(  (uint64_t)v3,   v9);
}
