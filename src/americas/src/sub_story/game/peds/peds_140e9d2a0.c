#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e9d2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144fe66a0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"

int32_t sub_140e9d2a0(struct s_140e9d2a0_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v8, v9, v10;
    float v6, v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_14ab56e38 == (uint64_t)a1), 0)) {
        v1 = 7;
    } else if ((uint8_t)sub_144fe66a0(a1->f0x9c_32) == 0) {
        v1 = 1;
    } else {
        v2 = *(uint128_t *)((void *)a1 + 112);
        local_78 = v2;
        sub_144dc3790(&local_78, &local_98);
        sub_144f2b0e0(&local_48);
        v3 = v_fsub32x4(local_98, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        if (__builtin_expect(!!(4.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)))), 0)) {
            local_88 = v2;
            sub_144dc3790(&local_88, &local_98);
            sub_144f2b0e0(&local_58);
            v8 = v_fsub32x4(local_98, local_58);
            sub_1451fccf0(&local_68);
            v9 = v_shuffle32x4(v_fmul32x4(v8, local_68), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0f) {
                v1 = 6;
            } else {
                v1 = 5;
            }
        } else {
            v1 = 1;
        }
    }
    return v1;
}
