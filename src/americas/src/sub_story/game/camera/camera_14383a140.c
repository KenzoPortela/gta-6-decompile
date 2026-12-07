#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383a140.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint128_t sub_14383a140(struct class_1462e6510 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint128_t v1, v7;
    struct s_14383a140_32 *v2;
    struct s_14383a140_33 *v3;
    float v4, v5, v6;
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14383a140_32 *)sub_144e63d10(a3);
    if (v2 != NULL) {
        v3 = (struct s_14383a140_33 *)v2->f0x928_64;
        if (v3 != NULL) {
            v4 = v3->f0x28_f32;
            local_68 = v1;
            sub_144dc3790(&local_68, local_58);
            v5 = *(float_u *)&local_58[8] - v4;
            v6 = *(float_u *)(*(uint64_u *)(class_1462e6510__vf21(a1) + 8) + 28) + 1.0f;
            v7 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v6), 0, 32) & insert128(a4, as_u32((as_f32((uint32_t)a4) - v5) / v6), 0, 32);
            a4 = insert128(v7, as_u32(as_f32((uint32_t)v7) + v5), 0, 32);
        }
    }
    return a4;
}
