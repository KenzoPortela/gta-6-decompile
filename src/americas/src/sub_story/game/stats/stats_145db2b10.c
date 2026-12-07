#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db2b10.h"
#include "americas/src/sub_story/game/stats/stats_141c84dc0.h"
#include "americas/src/sub_story/game/system/system_141d6d3b0.h"

int32_t sub_145db2b10(struct s_145db2b10_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_21;
    uint64_t local_20;

    local_20 = 0;
    local_21 = 0;
    if ((uint8_t)sub_141c84dc0(a1, a1->f0x30_64, a1->f0x38_64, 0, &local_20, &local_21) == 0) {
        return 0;
    }
    if (local_21 != 0 || *(uint8_t *)(*(uint64_u *)a1->f0x30_64 + 74) != 9) {
        v1 = 0;
    } else {
        *(uint128_u *)a2 = *(uint128_u *)local_20;
        v1 = 1;
    }
    return v1;
}
