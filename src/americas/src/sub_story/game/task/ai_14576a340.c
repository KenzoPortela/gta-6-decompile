#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576a340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_14576a340(void *a1, struct s_14576a340_1 *a2, uint128_t a3)
{
    uint128_t v1, v4, v7, v9, v10, v11, v12, v13;
    struct s_14576a340_32 *v2;
    uint32_t v3;
    struct s_14576a340_33 *v5;
    float v6, v14, v15;
    void *v8;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14576a340_32 *)sub_140c45dd0(a2);
        if (v2 == NULL) {
            local_78 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_78, local_a8);
            v3 = a2->f0x9c_32;
            local_88 = *(uint128_t *)((void *)a2 + 80);
            sub_140a06b20(&local_88, v3, local_98);
            v4 = (uint32_t)a3;
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_t *)local_98, *(uint128_u *)local_a8);
            return;
        }
        v5 = (struct s_14576a340_33 *)sub_144e2a320(a2->f0x9c_32);
        sub_140a06c30(v5->f0x8_64, (uint8_t)v5->f0x14_32, local_a8);
        v6 = as_f32((uint32_t)a3) + *(float_u *)&local_a8[4];
        sub_14113c1f0(v5->f0x8_64, (uint8_t)v5->f0x14_32, local_98);
        v7 = insert128(a3, as_u32(v6 - *(float_u *)&local_98[4]), 0, 32);
        *(uint32_u *)local_98 = v2->f0x14_32;
        local_ac = v2->f0x10_32;
        v8 = (void *)v2 + 32;
        *(uint128_t *)a1 = *(uint128_t *)v8;
        local_58 = *(uint128_t *)v8;
        sub_140c45ef0(&local_58, v7, a1, &local_ac, local_98);
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, local_a8);
        v9 = atan2f(a2->f0x44_32, a2->f0x54_32);
        v10 = *(uint128_t *)local_a8;
        v11 = *(uint128_t *)a1;
        v12 = v_fsub32x4(v11, v10);
        v13 = v_fmul32x4(v12, v12);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14)) > 1e-6f) {
            v9 = atan2f(as_f32((uint32_t)v10) - as_f32((uint32_t)v11), v_shuffle32x4(v12, v12, 1, 1, 3, 3));
        }
        v1 = v_shuffle32x4(v11, v9, 0, 1, 2, 4);
    }
    *(uint128_t *)a1 = v1;
    return;
}
