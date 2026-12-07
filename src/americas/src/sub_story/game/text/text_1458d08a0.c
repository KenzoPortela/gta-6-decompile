#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d08a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/game/text/text_141bea350.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_1458d08a0(struct s_1458d08a0_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_1458d08a0_32 *v2;
    struct s_1458d08a0_33 *v3;
    uint32_t local_24;
    uint8_t local_20[8];

    if (a1->f0xa8_32 == 0) {
        v1 = a1->f0xa0_32;
    } else {
        if ((uint8_t)sub_145311e80((void *)a1 + 16) == 0) {
            return 0xffffffff;
        }
        v2 = (struct s_1458d08a0_32 *)sub_144fa4640(a1->f0x38_32);
        if (v2 == NULL) {
            return 0xffffffff;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2)   == 0) {
            return 0xffffffff;
        }
        v3 = (struct s_1458d08a0_33 *)sub_144f3f020(v2->f0x9c_32);
        if (v3 == NULL) {
            return 0xffffffff;
        }
        v4 = a1->f0xa8_32;
        if (v4 == 0) {
            return 0xffffffff;
        }
        sub_141bea350(*(uint64_u *)sub_140081ac0(v3->f0x30_64, v3->f0x40_64, v4), &local_24);
        v5 = local_24;
        if (v5 == 0) {
            return 0xffffffff;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2, &local_24)   == 0) {
            v1 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(v2, 21)(v2), local_20, v5);
            if (*(uint8_t *)local_20 == 0) {
                v1 = 0xffffffff;
            } else {
                v1 = *(uint32_u *)&local_20[4];
            }
        }
    }
    return v1;
}
