#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142146410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/control/control_145282ed0.h"
#include "americas/src/sub_story/game/control/control_145283050.h"

int32_t sub_142146410(struct s_142146410_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4;
    struct s_142146410_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_142146410_32 *)sub_14526e340(local_18);
    if (v3 != NULL) {
        if (a2 == 0) {
            v4 = sub_145282ed0(v3, 0, 1, 0, 0);
            return v4;
        }
        return sub_145283050(v3->f0x9c_32, 0, 0, 0);
    }
    return 0;
}
