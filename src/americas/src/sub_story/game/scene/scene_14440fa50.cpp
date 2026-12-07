#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14440fa50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/task/ai_14440f9e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_14660e630::vf4(struct s_140096f50_37 *a2)
{
    struct s_14440fa50_32 *v1;
    uint64_t v2, v5, v9;
    void *v3;
    struct s_14440fa50_33 *v4, *v6;
    uint128_t v7, v8, v10, v11, v12, v13, v14, v15;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)a2->f0x98_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v3));
    if (v4 != NULL) {
        v5 = sub_1414f2740(((void *)(v4->f0x0_64)), v4->f0x8_32);
        if (v5 == 0) {
            v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)v3));
            v5 = sub_1414f2700(((void *)(v6->f0x0_64)), v6->f0x8_32);
            if (v5 == 0) {
                return 0;
            }
        }
        local_48 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_48, &local_38);
        v7 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = ((uint64_t)(sub_145073c10()));
        v10 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), local_38);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v13) & v_fmul32x4(v10, rsqrtps(v13)), *(uint128_u *)(v9 + 400)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) >= this->f0x10_f32;
    }
    return 0;
}
