#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143533210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

int8_t sub_143533210(struct s_143533210_0 *a1, void *a2)
{
    struct s_143533210_32 *v1;
    struct s_143533210_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v19;
    uint128_t local_98;
    uint8_t local_88[32];
    uint128_t local_68;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143533210_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143533210_33 *)sub_1450021b0(v1->f0x688_64);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        return 0;
    }
    local_98 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_98, &local_68);
    v3 = *(uint128_t *)((void *)v2 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), local_68);
    v6 = v_fmul32x4(v5, *(uint128_u *)((void *)v2 + 80));
    v7 = v_fmul32x4(v5, *(uint128_u *)((void *)v2 + 96));
    v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)v2 + 64)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    VCALL(v2, 70)(v2, local_88);
    v11 = *(uint128_t *)&local_88[16];
    if (!(as_f32((uint32_t)v11) >= as_f32((uint32_t)v10))) {
        return 0;
    }
    v12 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
    v13 = *(uint128_t *)local_88;
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = movemask32x4(v_fcmp_ugt32x4(v_shuffle32x4(insert128(v15, (uint64_t)v13, 64, 64), v18, 0, 4, 2, 3), v_shuffle32x4(v_shuffle32x4(v11, v10, 1, 2, 4, 7), v15, 0, 1, 2, 4)));
    if ((uint8_t)v19 == 0) {
        if (v2 == a2 && as_f32((uint32_t)v18) >= as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2))) {
            return 1;
        }
    }
    return 0;
}
