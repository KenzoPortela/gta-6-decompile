#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145756350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2580.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"

int8_t sub_145756350(struct s_1402f8ab0_0 *a1, struct s_145756350_1 *a2)
{
    uint128_t v1, v2, v3, v5;
    uint8_t v4;

    v1 = sub_14505a210(a1, a2);
    v2 = sub_1402f8ab0(a1, a2->f0x9c_32);
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8420, *(uint32_u *)&g_14a1e8424,   &v3);
    if (!(as_f32((uint32_t)v1) > as_f32((uint32_t)v3))) {
        v4 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8428, *(uint32_u *)&g_14a1e842c,   &v5);
        v4 = as_f32((uint32_t)v5) > as_f32((uint32_t)v2);
    }
    return v4;
}
