#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be8c40(struct s_144be8c40_0 *a1)
{
    uint64_t v1, v2;
    struct s_144be8c40_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be8c40_32 *)sub_14526e340(local_28);
        if (v3 != NULL) {
            (void)(sub_144fa1860(v3->f0x9c_32) == 0);
        }
    }
    return;
}
