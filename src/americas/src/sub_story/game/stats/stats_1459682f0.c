#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459682f0.h"
#include "americas/src/sub_story/game/stats/stats_141c84dc0.h"
#include "americas/src/sub_story/game/system/system_141d6d3b0.h"

int8_t sub_1459682f0(struct s_1459682f0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_21;
    uint64_t local_20;

    local_20 = 0;
    local_21 = 0;
    if ((uint8_t)sub_141c84dc0(a1, a1->f0x30_64, a1->f0x38_64, a2, &local_20, &local_21) == 0 || local_21 != 0 || *(uint8_t *)(*(uint64_u *)a1->f0x30_64 + (uint64_t)a2 * 80 + 74) != 3) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)local_20;
        *(uint64_u *)a3 = v2;
        v1 = 1;
    }
    return v1;
}
