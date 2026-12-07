#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bea1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144bea1b0(struct s_144bea1b0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144bea1b0_32 *v3;
    uint32_t v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144bea1b0_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = *(uint32_u *)(sub_141035530(v3->f0x9c_32) + 4);
            sub_140019da0(v4, local_18);
            return *(uint32_u *)local_18;
        }
    }
    return 0;
}
