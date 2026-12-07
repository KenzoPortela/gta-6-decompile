#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b34ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_144b34ab0(struct s_144b34ab0_0 *a1)
{
    struct s_144b34ab0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x174_8 != 0) {
        return 0;
    }
    if (a1->f0x420_8 != 1 || a1->f0x421_8 == 0) {
        v1 = (struct s_144b34ab0_32 *)a1->f0x10_64;
        v2 = sub_144b26590(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = *(uint128_t *)(v2 + 1152);
            local_38 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_38, &local_28);
            v4 = v_fsub32x4(v3, local_28);
            v5 = v_fmul32x4(v4, v4);
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) > 0.65f) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
