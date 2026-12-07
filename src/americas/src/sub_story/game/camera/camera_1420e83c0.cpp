#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420e83c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"

int8_t class_14660a730::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e83c0_32 *v1;
    struct s_140080650_2 *v2;
    uint64_t v3;
    float v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1420e83c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_140080650_2 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144f20050(v1->f0x9c_32)));
    if (v3 == 0) {
        v4 = 60.0f;
    } else {
        ((void * (*)(FD_ANYARGS))sub_14534ea50)(v3 + 24, v2, this->f0x18_32,   &v3,   &v5);
        v4 = as_f32((uint32_t)v5);
    }
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v6 = v_fsub32x4(local_38, local_48);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (v4 * v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        return 1;
    }
    return 0;
}
