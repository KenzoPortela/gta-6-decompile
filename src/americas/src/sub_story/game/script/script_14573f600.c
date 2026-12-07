#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573f600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_14573f600(struct s_140fb95f0_0 *a1, struct s_14573f600_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v7, v8;
    float v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_28, &local_38);
    v1 = a2->f0x30_8;
    v2 = v_fsub32x4(local_38, *(uint128_u *)((void *)a1 + 192));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    if (v1 != 3) {
        if (v1 != 2) {
            v8 = 0;
        } else {
            v8 = sub_140fb9b10(v7, *(uint32_u *)&g_14a9b3fa8, *(uint32_u *)&g_14a9b3fac);
        }
    } else {
        v8 = sub_140fb9a10(a2->f0x9c_32, v7, 0, 0);
    }
    return sub_140fb95f0(a1, a2, &local_38, v8);
}
