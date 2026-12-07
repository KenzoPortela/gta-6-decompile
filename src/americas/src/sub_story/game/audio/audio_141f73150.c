#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f73150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

float sub_141f73150(struct s_141f73150_0 *a1)
{
    struct s_141f73150_32 *v1;
    uint128_t v2, v3, v6, v7, v9, v10, v11, v12, v13, v15, v16;
    struct s_144e40a00_0 *v4;
    struct s_141f73150_33 *v5;
    struct s_144e40a00_0 *v8;
    float v14, v17, v18;
    uint128_t local_68;

    v1 = (struct s_141f73150_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        v4 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v1->f0x9c_32, 28);
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            sub_144e40a00(v4, &local_68);
            v2 = local_68;
            sub_144fe4920(v4, &local_68);
            v3 = local_68;
        }
    } else {
        v2 = 0;
        v3 = 0;
    }
    v5 = (struct s_141f73150_33 *)a1->f0x140_64;
    if (v5 == NULL) {
        v6 = 0;
        v7 = 0;
    } else if (((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1) {
        v8 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v5->f0x9c_32, 28);
        if (v8 == NULL) {
            v6 = 0;
            v7 = 0;
        } else {
            sub_144e40a00(v8, &local_68);
            v6 = local_68;
            sub_144fe4920(v8, &local_68);
            v7 = local_68;
        }
    } else {
        v6 = 0;
        v7 = 0;
    }
    v9 = v_fsub32x4(v2, v6);
    v10 = v_fsub32x4(v3, v7);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32(rsqrtss((uint32_t)v13));
    v15 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    return f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(-0.5f, v18 * v18 * v17, 0.5f), v18, v18) * v17)));
}
