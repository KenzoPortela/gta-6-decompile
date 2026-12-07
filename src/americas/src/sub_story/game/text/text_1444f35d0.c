#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f35d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1434544e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444f35d0(struct s_1444f35d0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1444f35d0_32 *v3;
    struct s_1444f35d0_33 *v4;
    struct s_143457c90_0 *v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444f35d0_32 *)sub_14526e340(local_10);
    if (v3 != NULL) {
        v4 = (struct s_1444f35d0_33 *)sub_144da10f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_143457c90_0 *)sub_144eb7510(v4->f0x650_64, 361);
            if (v5 != NULL) {
                sub_143457c90(v5); return;
            }
        }
    }
    return;
}
