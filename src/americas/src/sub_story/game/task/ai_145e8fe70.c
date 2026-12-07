#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e8fe70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/script/script_1414a1c90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_145e8fe70(struct s_145e8fe70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_145e8fe70_32 *v4;
    uint8_t local_28[16];

    if (a2 > 96) {
        v1 = 0;
    } else {
        v2 = a1->f0x0_64;
        v3 = a1->f0x8_64;
        *(uint64_u *)local_28 = v2;
        *(uint64_u *)&local_28[8] = v3;
        if (v2 == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_145e8fe70_32 *)sub_1407ba630(local_28);
        }
        if ((uint8_t)sub_1414a1c90(v4, 0) == 0) {
            v1 = 0;
        } else {
            v1 = (*(uint32_u *)(sub_144eb3780(v4->f0x9c_32) + ((uint64_t)(a2 >> 5) << 2) + 16) >> (a2 & 0x1f)) & 1;
        }
    }
    return v1;
}
