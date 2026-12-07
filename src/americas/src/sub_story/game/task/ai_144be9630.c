#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144be9630(struct s_144be9630_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c60ad0_1 *v3;
    uint32_t v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c60ad0_1 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            sub_143c60ad0(local_18, v3);
            v4 = *(uint32_u *)local_18;
            if (v4 != 0) {
                return v4;
            }
        }
    }
    return 0;
}
