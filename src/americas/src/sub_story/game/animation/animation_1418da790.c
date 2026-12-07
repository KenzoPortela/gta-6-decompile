#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418da790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/animation/animation_1418da840.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_1418da790(struct s_1452da260_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1, v4, v5;
    struct s_141508910_0 *v2;
    uint32_t v3;

    if (a1 != NULL) {
        v1 = sub_1452da260(a1);
        if (v1 != 0) {
            v2 = (struct s_141508910_0 *)sub_145451dc0(v1);
            v3 = 0.0f >= as_f32((uint32_t)a4) ? 0 : (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)a4) * 1000.0f);
            v4 = sub_1418da820(a3);
            v5 = sub_1418da840(a2);
            sub_141508900(v2, (uint32_t)v5, (uint32_t)v4, 0, v3);
        }
    }
    return;
}

int32_t sub_1418da820(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 2) {
        v1 = 4;
    } else {
        v1 = *(uint32_u *)(g_146540cb8 + ((uint64_t)a1 << 2));
    }
    return v1;
}
