#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f37a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_140fa4230.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444f37a0(struct s_1444f37a0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1444f37a0_32 *v3;
    struct s_1444f37a0_34 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444f37a0_32 *)sub_14526e340(local_18);
    if (v3 != NULL) {
        v4 = (struct s_1444f37a0_34 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1616), 222);
        if (v4 != NULL) {
            if (v4->f0x1c0_8 != a2) {
                v4->f0x1c0_8 = a2;
            }
        }
    }
    return;
}
