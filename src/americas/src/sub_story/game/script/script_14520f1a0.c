#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520f1a0.h"
#include "americas/src/sub_story/game/stats/stats_140355070.h"
#include "americas/src/sub_story/game/stats/stats_1403553c0.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"

uint64_t sub_14520f1a0(void *a1, void *a2, uint128_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v4;
    void *v2;
    uint8_t v3;
    uint32_t local_54;
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a5;
    v2 = *(ptr_u *)&g_1492db3b0;
    v3 = a6;
    local_48 = *(uint128_t *)a1;
    v4 = sub_140355070(v2, &local_48, a2, a3, a4, v1);
    if ((v3 & (uint8_t)v4) == 1) {
        local_38 = *(uint128_t *)a1;
        if ((uint8_t)sub_1403553c0(&local_38, local_4c, local_50, &local_54, v1, 0, 1) != 0) {
            *(float_u *)a2 = f32_min_x86(*(float_u *)a2, as_f32(local_54));
        }
        v4 = (uint32_t)v4;
    }
    return v4;
}
