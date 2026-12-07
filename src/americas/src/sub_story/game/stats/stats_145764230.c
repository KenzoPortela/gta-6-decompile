#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145764230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/physics/physics_145764420.h"

int8_t sub_145764230(struct s_145764230_0 *a1, struct s_145764230_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v9, v10, v11, v14, v15, v17;
    float v6, v7, v8, v12, v13, v16;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2->f0x2b58_32 != 2) {
        return 0;
    }
    v1 = sub_145764420(a2, sub_144eb3750(a1->f0x9c_32));
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)(v1 + 32);
    local_88 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_88, &local_68);
    v3 = v_fsub32x4(v2, local_68);
    v4 = v_shuffle64x2(v3, v3, 1, 2);
    if (f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)) > 3.5f) {
        return 0;
    }
    v5 = v_fmul32x4(v3, v3);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * v6, 0.5f), v7, v7) * v6));
    if (v8 > 70.0f) {
        return 0;
    }
    if (12.0f > v8) {
        return 0;
    }
    sub_144fe3470(&local_78, a1, 1);
    v9 = local_78;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = v_fmul32x4(v3, v9);
    v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) || !(as_f32((uint32_t)v15) > 10.0f)) {
        sub_144fe3300(a1, local_8c, &local_90);
        v16 = as_f32(local_90) + 12.0f;
        v17 = sub_1451b1200(a1, 0.0, v15, 1.0f, 0);
        return v16 + as_f32((uint32_t)v17) > v8;
    }
    return 0;
}
