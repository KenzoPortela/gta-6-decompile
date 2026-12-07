#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417446b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"

void sub_1417446b0(struct s_1417446b0_0 *a1, uint8_t a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)((void *)a1 + 80);
    v2 = a1->f0x9c_32;
    if ((a2 & 1) != 0) {
        local_48 = v1;
        sub_140a06b20(&local_48, v2, &local_28);
        *(uint128_t *)a3 = local_28 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        local_38 = v1;
        sub_140a06b20(&local_38, v2, a3);
    }
    return;
}
