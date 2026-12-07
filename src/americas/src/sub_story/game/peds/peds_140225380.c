#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140225380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int32_t sub_140225380(struct s_140225380_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_1450a16e0(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_1402255d0(v1, a2);
        }
    }
    return 0;
}
