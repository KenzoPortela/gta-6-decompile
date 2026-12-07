#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a958d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141616310.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

int32_t sub_143a958d0(struct s_141616730_0 *a1, struct s_143a958d0_1 *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2->f0x130_16 != 0xffff) {
        if (sub_144eae720((void *)a2 + 32) != 0 && a2->f0x130_16 != 0xffff) {
            sub_14057b8e0(a2, &local_28);
            v1 = local_28;
            local_48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_38 = v1;
            v2 = sub_141616730(a1, &local_38, &local_48);
            return v2;
        }
    }
    return 0;
}
