#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140396090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a5b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"

int32_t sub_140396090(struct s_140396090_0 *a1, struct s_140396090_1 *a2, struct s_140396090_2 *a3)
{
    struct s_140396090_32 *v1;
    struct s_140396090_33 *v2;
    uint128_t v3;
    float v4;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_140396090_32 *)sub_14502b780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x255_8 & 0x40) == 0) {
        return 0;
    }
    v2 = (struct s_140396090_33 *)sub_14405a5b0(a2->f0x10_32);
    if (v2 != NULL && v2->f0x0_32 != 0) {
        local_48 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_48, local_38);
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_38, 0,   &v3);
        v4 = v2->f0x4_f32;
        if (as_f32((uint32_t)v3) > v4 * v4) {
            return 0;
        }
        a3->f0x0_32 = v2->f0x0_32;
        a3->f0x8_64 = (uint64_t)a1;
        a3->f0x10_32 = 0xffffffff;
        a3->f0x14_8 = 0;
        return 1;
    }
    return 0;
}
