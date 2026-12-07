#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142ccb850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/scene/scene_1426f1110.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"

int8_t class_146350040__vf15(uint64_t a1, struct s_142ccb850_1 *a2)
{
    struct s_142ccb850_32 *v1;
    uint8_t v2, v5;
    struct s_142ccb850_33 *v3;
    bool v4;

    v1 = (struct s_142ccb850_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_142ccb850_33 *)sub_1452dd690(v1->f0x650_64);
        v4 = v3 == NULL;
        if (v4) {
            v5 = __clobbered_rcx;
        } else {
            v3 = (struct s_142ccb850_33 *)sub_14053a920((__clobbered_rcx & 0xffffffffffffff00) | v3->f0xa87_8);
            v5 = (uint8_t)(uint64_t)v3;
        }
        v2 = v4 | v5;
    }
    return v2 & 1;
}
