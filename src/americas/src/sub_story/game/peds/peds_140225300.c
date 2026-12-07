#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402253c0.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"

int32_t sub_140225300(struct s_140225300_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_140225300_32 *v3;
    uint32_t local_14;

    v1 = sub_1450ea720(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_140225300_32 *)sub_1450a16e0(a1->f0x9c_32);
    if (v3 != NULL && v3->f0x154_32 != 0) {
        if ((uint8_t)sub_1402255d0(v3, 0x14f3a275) != 0) {
            return v2;
        }
        sub_1402253c0(v3->f0x2d0_32, v3->f0x2d8_64, &local_14, 0x3b276856);
        if (local_14 == 0x4b83a1c7) {
            return v2;
        }
    }
    return 0;
}
