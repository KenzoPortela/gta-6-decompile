#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202baa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/peds/peds_145315b90.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"

void sub_14202baa0(void *a1, struct s_14202baa0_1 *a2, void *a3)
{
    void *v1, *v2, *v3;
    uint128_t v4;
    uint8_t v5;

    v1 = a1 + 192;
    *(uint8_t *)v1 = 0;
    v2 = a1 + 195;
    *(uint8_t *)v2 = 0;
    if ((uint8_t)sub_14078c390(a2->f0x9c_32) != 0) {
        if ((uint8_t)sub_1452654d0(a2->f0x20_64) != 0) {
            *(uint8_t *)v2 = 1;
            return;
        }
    }
    v3 = a3 + 0x28a0;
    *(uint8_t *)v1 = 1;
    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, v3,   &v4);
    v5 = 1;
    if (!(as_f32((uint32_t)v4) >= *(float_u *)&g_148767180)) {
        if ((uint8_t)sub_1450b03d0(a2->f0x9c_32) == 0) {
            v5 = (uint8_t)sub_145406fa0(a2, 0);
        }
    }
    *(uint8_t *)(a1 + 193) = v5;
    *(uint8_t *)(a1 + 194) = 1;
    return;
}
