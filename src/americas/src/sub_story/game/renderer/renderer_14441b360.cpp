#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_142c88c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b310.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146609890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1405fe460_0 *v1;
    struct s_142c88c90_0 *v2;
    uint64_t v3, v6;
    float v4, v7, v12, v13;
    uint128_t v5, v8, v9, v10, v11;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[80];

    v1 = (struct s_1405fe460_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142c88c90_0 *)sub_1405fe460(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_142c88c90(v2, local_68, 5);
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_88);
    if ((uint32_t)v3 == 0) {
        v4 = 0.0f;
    } else {
        v5 = local_88;
        v3 = (uint64_t)(uint32_t)v3 << 4;
        v6 = 0;
        v7 = 0.0f;
        do {
            v8 = v_fsub32x4(v5, *(uint128_u *)(local_a8 + v6 + 64));
            v6 = v6 + 16;
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v7 = f32_max_x86(as_f32((uint32_t)v11), v7);
            v4 = v7;
        } while (v3 != v6);
    }
    v12 = this->f0x14_f32;
    if (v4 >= v12 * v12 && (v13 = this->f0x18_f32, v13 * v13 >= v4)) {
        return 1;
    }
    return 0;
}
