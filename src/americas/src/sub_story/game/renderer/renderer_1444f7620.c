#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444f7620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444f7620(struct s_1444f7620_0 *a1)
{
    uint64_t v1, v2;
    struct s_1444f7620_32 *v3;
    struct s_1444f7620_34 *v4;
    struct s_1444f7620_35 *v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444f7620_32 *)sub_14526e340(local_10);
    if (v3 != NULL) {
        v4 = *(ptr_u *)(sub_144da10f0(v3->f0x9c_32) + 1616);
        v5 = (struct s_1444f7620_35 *)v4->f0x30_64;
        if (v5 != NULL && (v5->f0xd0_32 & 0x7ff) == 402) {
            sub_141121d40(v4, 3); return;
        }
    }
    return;
}
