#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400733d0.h"
#include "americas/src/sub_story/game/system/system_140073420.h"

uint64_t sub_1400733d0(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    local_18 = v1;
    local_38 = v2;
    local_48 = v_shuffle32x4(v1, a4, -1, -1, 4, -1);
    return sub_140073420(&local_18, &local_28, &local_38, &local_48);
}
