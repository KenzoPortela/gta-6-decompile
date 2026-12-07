#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4b20.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_141998390.h"
#include "americas/src/sub_story/game/control/control_1419984e0.h"
#include "americas/src/sub_story/game/control/control_142a82b20.h"

void sub_1422e4b20(struct s_1422e4b20_0 *a1, struct s_142a82b80_3 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    struct s_140593f40_0 *v2;
    uint64_t local_10;

    if (a1->f0x14_32 <= a3 && a1->f0x18_32 > a3) {
        v1 = a1->f0x10_8;
        local_10 = 0;
        sub_142a82b20(a1->f0x0_64, &local_10, a1->f0x8_64, a2, v1 != 0 ? 0xffffffff : a3, a4);
        v2 = (struct s_140593f40_0 *)local_10;
        if (v2 != NULL) {
            sub_1419984e0(v2);
        }
    }
    return;
}
