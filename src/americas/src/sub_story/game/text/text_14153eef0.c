#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14153eef0.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"

int8_t sub_14153eef0(struct s_14153eef0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a1->f0x1c_32;
    if ((*(uint8_t *)(sub_1412eed20(a1, v1 - 1) + 332) & 4) == 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_140a59320(a1, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a1->f0x70_32 * *(float_u *)(a1->f0x0_64 + 72)), 0, 32)) + 2;
        v2 = v3 == v1;
    }
    return v2;
}
