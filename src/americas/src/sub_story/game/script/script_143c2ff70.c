#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2ff70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/animation/animation_141c47360.h"
#include "americas/src/sub_story/game/task/ai_144e511b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_143c2ff70(struct s_143c2ff70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_143c2ff70_32 *v3;
    struct s_143c2ff70_33 *v4;
    uint8_t local_18[16];

    if (a2 > 3) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c2ff70_32 *)sub_1407ba630(local_18);
        if (v3 != NULL) {
            v4 = (struct s_143c2ff70_33 *)sub_1450da490(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_144e511b0(v4->f0x8_64, v4->f0x64_32, a2, 0);
            }
        }
    }
    return 0;
}
