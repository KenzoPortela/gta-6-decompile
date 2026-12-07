#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437135d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140133970.h"
#include "americas/src/sub_story/game/audio/audio_143713560.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int8_t class_1464faf70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437135d0_32 *v1;
    struct s_1450718c0_0 *v2;
    struct s_1437135d0_33 *v3;
    uint32_t v4;
    uint128_t v5, v6;
    float v7;
    uint64_t local_30;

    v1 = (struct s_1437135d0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)(v1->f0xfa_8 - 5) <= 1) {
        v2 = (struct s_1450718c0_0 *)sub_144eb3750(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1437135d0_33 *)sub_1450718b0(v2, 1);
            if (v3 != NULL) {
                sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_30, v3->f0x2d2c_16, v3->f0x2d2e_8);
                v4 = *(uint32_u *)&g_14a9b3f50;
                v5 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), v4);
                sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_30, v3->f0x2d28_16, v3->f0x2d2a_8);
                v6 = sub_140133970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), v4);
                v7 = as_f32((uint32_t)v5) - as_f32((uint32_t)v6);
                return f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v7), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v7) > 1e-6f;
            }
        }
    }
    return 0;
}
