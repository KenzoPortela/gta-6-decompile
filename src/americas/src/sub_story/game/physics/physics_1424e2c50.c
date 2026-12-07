#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e2c50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a20.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"

int8_t sub_1424e2c50(int32_t a1, uint32_t a2)
{
    struct s_1424e2c50_32 *v1;
    uint8_t v2;
    uint128_t v3;
    int32_t v4;

    v1 = (struct s_1424e2c50_32 *)sub_144ec8c40(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (double)v1->f0xa4_f32 > 0.8;
    }
    ((void (*)(FD_ANYARGS))sub_144fb3e40)(a2,   &v3);
    v4 = (a1 > 2 ? a1 : 2) - 2;
    return (v2 != 0 ? v4 : (as_f32((uint32_t)v3) > *(float_u *)&g_147c32c48 ? v4 : a1)) < (int32_t)(6 - *(uint32_u *)&g_147c32c40);
}
