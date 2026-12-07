#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c76490.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

float sub_142c76490(void *a1, void *a2)
{
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[8];
    uint8_t local_28[8];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0.0f;
    }
    local_48 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_48, local_28);
    local_58 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_58, local_38);
    return atan2f(*(float_u *)local_28 - *(float_u *)local_38, *(float_u *)&local_38[4] - *(float_u *)&local_28[4]);
}
