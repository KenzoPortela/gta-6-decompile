#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420756d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

uint128_t sub_1420756d0(struct s_1406ffbb0_0 *a1, uint8_t a2)
{
    uint128_t v1;
    bool v2;

    ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a1, a2, -1.0f, -1.0f, 1,   &v1);
    v2 = a2 != 0;
    if (v2) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + 0.3f), 0, 32);
        }
    }
    if (!v2) {
        v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + -0.06f), 0, 32);
    }
    return v1;
}
