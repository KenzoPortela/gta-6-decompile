#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14557c090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_143717a40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t class_1464f90b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14557c090_32 *v1;
    struct s_14557c090_33 *v2;
    struct s_14557c090_34 *v3;
    uint128_t v4, v5, v6;
    uint128_t local_18;

    v1 = (struct s_14557c090_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14557c090_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14557c090_34 *)v2->f0x898_64;
            if (((v3 != NULL) & (v2->f0x10_8 >> 5)) == 1) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3->f0x9c_32))), &local_18);
                v4 = local_18;
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.1f;
            }
        }
    }
    return 0;
}
