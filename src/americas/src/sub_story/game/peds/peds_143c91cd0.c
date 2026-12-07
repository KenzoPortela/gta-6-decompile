#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c91cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"

int32_t sub_143c91cd0(struct s_143c91cd0_0 *a1, struct s_144e2e750_0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[16];

    local_5c = 0;
    if ((uint8_t)sub_144e2d4e0(a1, &local_5c) == 0) {
        v1 = 0;
    } else {
        v2 = local_5c;
        local_58 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_58, local_48);
        v1 = sub_144e2e660(a2, local_48, v2, a3, a4);
    }
    return v1;
}
