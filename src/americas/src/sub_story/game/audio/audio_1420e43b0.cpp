#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e43b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1420e4370.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t class_146612530::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e43b0_32 *v1;
    struct s_1420e43b0_33 *v2;
    struct s_144e40a00_0 *v3;
    uint32_t v4;
    uint128_t v5, v6, v7;
    float v8;
    uint128_t local_28;

    v1 = (struct s_1420e43b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e43b0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    sub_144e40a00(v3, &local_28);
    v4 = this->f0x14_32;
    v5 = v_shuffle32x4(v_fmul32x4(local_28, *(uint128_u *)(((char *)((void *)v2)) + 80)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (v4 == 2) {
        v8 = as_f32((uint32_t)v7) + -0.1f;
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7))), 0.1f) * 0.1f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8))) {
            return 0;
        }
    } else if (v4 != 0 || !(as_f32((uint32_t)v7) > 1.0f)) {
        if (v4 != 1 || !(-1.0f > as_f32((uint32_t)v7))) {
            return 0;
        }
    }
    return 1;
}
