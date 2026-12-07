#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142145460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_142145460(struct s_142145460_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_142145460_32 *v4;
    struct s_142145460_33 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_142145460_32 *)sub_14526e340(local_18);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_142145460_33 *)sub_144ef6110(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = v5->f0x158_32;
            }
        }
    }
    return v3;
}
