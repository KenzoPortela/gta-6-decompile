#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145360210.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"

int32_t sub_145360210(void *a1)
{
    uint32_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[12];

    local_28 = *(uint128_t *)a1;
    sub_144dc3790(&local_28, local_18);
    v1 = *(uint32_u *)local_18;
    local_38 = *(uint64_u *)&local_18[4];
    return sub_144e3bf50(v1, &local_38, 0.1f);
}
