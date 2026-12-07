#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cfbb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8cf50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_1413cfbb0(struct s_1413cfbb0_0 *a1, struct s_1413cfbb0_1 *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_58[64];

    if (a1->f0x8_64 != 0) {
        if ((uint8_t)sub_140a8cba0(a1, a2) != 0) {
            if ((uint8_t)sub_140a8cf50(a1, local_58, sub_144fa1050(a2->f0x9c_32), 0) != 0) {
                v1 = (void *)a1->f0x8_64;
                v2 = VCALL(v1, 5)(v1, local_58, a3);
                return v2;
            }
        }
    }
    return 0;
}
