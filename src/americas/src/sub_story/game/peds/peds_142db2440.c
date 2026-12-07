#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db2440.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/task/ai_142838290.h"

uint64_t sub_142db2440(struct s_141971180_0 *a1, uint32_t a2)
{
    uint8_t local_18[4];
    uint32_t local_14;

    local_14 = 0;
    sub_142838290(&local_14, local_18, a2);
    return sub_141971180(a1, (uint128_t)local_14 ^ u128(0x8000000080000000, 0x8000000080000000), 0);
}
