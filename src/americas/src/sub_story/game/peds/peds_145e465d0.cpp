#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e465d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1443e31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"

int32_t class_1465ffe10::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, local_38);
        sub_144fe4760(&local_28, ((struct s_140014c20_0 *)(local_38)), 7);
        v3 = local_28;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v2 = ((uint64_t)local_38 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) >= this->f0x10_f32);
    }
    return v2;
}
