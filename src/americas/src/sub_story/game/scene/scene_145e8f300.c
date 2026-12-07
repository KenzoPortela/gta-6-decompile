#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e8f300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_145e8f300(struct s_145e8f300_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_145e8f300_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145e8f300_32 *)sub_14526e340(local_28);
        if (v3 == NULL) {
            return;
        }
        v4 = sub_1450dbe50(v3->f0x9c_32);
        if (v4 == 0) {
            (void)(sub_140d5d790(v3) == 0);
        } else {
            sub_144df8430(v4);
        }
    }
    return;
}
