#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143794470.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_1437943c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t class_14650d2b0::vf5(struct s_140086830_43 *a2)
{
    struct s_143794470_32 *v1, *v2, *v4, *v5;
    float v3, v9, v10;
    uint128_t v6, v7, v8;
    uint128_t local_38;

    v1 = (struct s_143794470_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    if (v1 == NULL) {
        return 2 - (this->f0x10_f32 > 0.0f);
    }
    v2 = (struct s_143794470_32 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v4 = (struct s_143794470_32 *)v2->f0x898_64;
        if (((v4 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
            v3 = 0.0f;
        } else {
            v5 = (struct s_143794470_32 *)sub_1450bb780(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0.0f;
            } else {
                sub_144e409c0(v5, &local_38);
                v6 = local_38;
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                v10 = as_f32(rsqrtss(as_u32(v9)));
                v3 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9));
            }
        }
    }
    return 2 - (this->f0x10_f32 > v3);
}
