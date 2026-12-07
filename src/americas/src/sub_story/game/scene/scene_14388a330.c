#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14388a330.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_140575550.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_14388a330(uint32_t a1, float a2)
{
    struct s_14388a330_32 *v1;
    uint8_t v2;
    struct s_14388a330_33 *v3;
    struct s_14388a330_34 *v4;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v7, v8;
    struct s_14388a330_36 *v9;
    float v10;
    uint128_t local_38;

    v1 = (struct s_14388a330_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x121_8;
    v3 = (struct s_14388a330_33 *)v1->f0x100_64;
    if (((v3 != NULL) & (v2 >> 1)) != 1) {
        return;
    }
    v4 = (struct s_14388a330_34 *)v1->f0xd8_64;
    if (((v4 != NULL) & (v2 >> 2)) != 1) {
        return;
    }
    v5 = (struct s_144e40a00_0 *)sub_1450bb780(a1);
    if (v5 != NULL && (int16_t)v3->f0x48_16 >= 1) {
        if (*(uint64_u *)(v4->f0x1c8_64 + 232) != 0) {
            sub_144e40a00(v5, &local_38);
            v6 = local_38;
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (!(36.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
                return;
            }
        }
        v9 = (struct s_14388a330_36 *)sub_140682120(v3->f0x50_64, 0);
        v10 = v9->f0x3c_f32;
        v9->f0x38_f32 = f32_fma(v9->f0x40_f32 - v10, a2, v10);
    }
    return;
}
