#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddce00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"

int8_t sub_142ddce00(struct s_142ddce00_0 *a1)
{
    uint64_t v1;

    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        if ((uint8_t)sub_141a91050(a1) == 0) {
            v1 = VCALL(a1, 81)(a1);
            if ((uint8_t)v1 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
