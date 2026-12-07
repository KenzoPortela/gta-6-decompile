#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140395e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a6b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"

int32_t sub_140395e80(struct s_140395e80_0 *a1, struct s_140395e80_1 *a2, struct s_140395e80_2 *a3, uint128_t a4)
{
    struct s_140395e80_32 *v1;
    struct s_140395e80_33 *v2;
    uint128_t v3, v5;
    float v4;
    uint16_t v6;
    uint32_t v7;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_140395e80_32 *)sub_14502b780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x255_8 & 6) == 0) {
        return 0;
    }
    v2 = (struct s_140395e80_33 *)sub_14405a6b0(a2->f0x18_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x0_32 == 0) {
        return 0;
    }
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, local_58);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_58, 0,   &v3);
    v4 = v2->f0x4_f32;
    if (as_f32((uint32_t)v3) > v4 * v4) {
        return 0;
    }
    v5 = sub_144e8f130(a4, 0.0f, 1000.0f);
    v6 = v1->f0x254_32;
    if ((v6 >> 10) & 1) {
        v7 = 0x3f800000;
    } else {
        v7 = 0;
    }
    if ((v6 >> 9) & 1) {
        v7 = 0;
    }
    a3->f0x0_32 = v2->f0x0_32;
    a3->f0x8_64 = (uint64_t)a1;
    a3->f0x10_32 = 0xffffffff;
    a3->f0x14_32 = v5;
    a3->f0x18_32 = v7;
    a3->f0x1c_8 = 0;
    return 1;
}
