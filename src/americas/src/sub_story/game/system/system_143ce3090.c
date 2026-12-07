#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce3090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143ce3090(struct s_143ce3090_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_143ce3090_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143ce3090_32 *)sub_14526e340(local_18);
        if (((a2 > 84) | (v3 == NULL)) == 0) {
            sub_140b162f0(sub_144fa1860(v3->f0x9c_32), a2); return;
        }
    }
    return;
}
