#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ca6700.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_142ca6700(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 94) & 2) != 0 || (*(uint8_t *)(v1 + 234) & 2) != 0) {
            return 0;
        }
    }
    local_18 = *(uint128_t *)a2;
    v2 = sub_140a28be0(&local_18, 86);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    local_28 = *(uint128_t *)a2;
    v3 = sub_140a28be0(&local_28, 62);
    return (uint8_t)v3 ^ 1;
}
