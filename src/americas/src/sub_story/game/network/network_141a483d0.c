#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a483d0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"

int32_t sub_141a483d0(struct s_141a483d0_0 *a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((a1->f0x5d9_8 & 1) != 0), 0)) {
        v1 = a1->f0x5b0_32;
        if (v1 < a1->f0x520_32) {
            return sub_142816be0((void *)a1 + ((uint64_t)v1 << 6) + 288, a2);
        }
    }
    return 0;
}
