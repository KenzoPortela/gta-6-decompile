#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14423fb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"

uint128_t sub_14423fb70(void)
{
    struct s_14423fb70_32 *v1;
    uint128_t v2, v4, v5, v6;
    uint64_t v3;
    float v7, v8;

    v1 = (struct s_14423fb70_32 *)sub_144f96b80();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_145148c90(v1->f0x9c_32);
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = *(uint128_t *)(v3 + 368);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
        }
    }
    return v2;
}
