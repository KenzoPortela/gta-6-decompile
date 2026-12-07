#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444edef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444edef0(struct s_1444edef0_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    struct s_1444edef0_32 *v3;
    uint32_t v4;
    struct s_14308b470_0 *v5;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444edef0_32 *)sub_14526e340(local_38);
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        v5 = (struct s_14308b470_0 *)sub_144eb7520(*(uint64_u *)(sub_144da10f0(v4) + 1624), 354, 1);
        if (v5 == NULL) {
            v5 = (struct s_14308b470_0 *)sub_144eb7520(*(uint64_u *)(sub_144da10f0(v4) + 1616), 354, 3);
            if (v5 == NULL) {
                return;
            }
        }
        sub_14308b470(v5, a2, a3);
        sub_14308b540(v5); return;
    }
    return;
}
