#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdacf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2670.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t sub_140cdacf0(struct s_140cdacf0_0 *a1)
{
    uint64_t v1;
    struct s_140cdacf0_32 *v2;
    void *v3;

    v1 = sub_1404e2670(a1, 0);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_140cdacf0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (void *)sub_144f3ea40(v2->f0x660_64, 68);
        if (v3 != NULL) {
            return VCALL(v3, 151)(v3);
        }
    }
    return 0;
}
