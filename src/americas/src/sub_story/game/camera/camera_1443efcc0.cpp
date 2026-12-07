#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1443efcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/camera/camera_1443efc50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661c270::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443efcc0_32 *v1;
    struct s_1443efcc0_33 *v2;
    struct s_1443efcc0_34 *v3;
    void *v4;
    uint128_t v5, v6, v8;
    float v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1443efcc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443efcc0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1443efcc0_34 *)v2->f0x1080_64;
        if (v3 != NULL) {
            v4 = (void *)v3->f0xe0_64;
            if (v4 != NULL) {
                local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_48, &local_28);
                local_58 = *(uint128_t *)(((char *)(v4)) + 112);
                sub_144dc3790(&local_58, &local_38);
                v5 = v_fsub32x4(local_28, local_38);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = this->f0x14_f32;
                v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                return v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            }
        }
    }
    return 0;
}
