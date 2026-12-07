#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int32_t sub_140329f40(struct s_140329f40_0 *a1, uint32_t a2)
{
    struct s_140329f40_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140329f40_32 *)sub_1450a16e0(a1->f0x9c_32);
        if (v1 != NULL && v1->f0x154_32 != 0) {
            return sub_1401e8110(v1->f0x2d0_32, v1->f0x2d8_64, a2);
        }
    }
    return 0;
}
