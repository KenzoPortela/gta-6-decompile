#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a730.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"

int32_t sub_140395ba0(struct s_140395ba0_0 *a1, struct s_140395ba0_1 *a2, struct s_140395ba0_2 *a3, uint128_t a4)
{
    struct s_140395ba0_32 *v1;
    struct s_140395ba0_33 *v2;
    uint128_t v3, v5;
    float v4;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_140395ba0_32 *)sub_14502b780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x255_8 & 8) == 0) {
        return 0;
    }
    v2 = (struct s_140395ba0_33 *)sub_14405a730(a2->f0x1c_32);
    if (v2 != NULL && v2->f0x0_32 != 0) {
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, local_48);
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_48, 0,   &v3);
        v4 = v2->f0x4_f32;
        if (as_f32((uint32_t)v3) > v4 * v4) {
            return 0;
        }
        v5 = sub_144e8f130(a4, 0.0f, 1000.0f);
        a3->f0x0_32 = v2->f0x0_32;
        a3->f0x8_64 = (uint64_t)a1;
        a3->f0x10_32 = 0xffffffff;
        a3->f0x14_32 = v5;
        a3->f0x18_8 = 0;
        return 1;
    }
    return 0;
}
