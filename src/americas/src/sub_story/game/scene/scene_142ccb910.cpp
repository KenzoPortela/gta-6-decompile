#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142ccb910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/scene/scene_1426f1110.h"
#include "americas/src/sub_story/game/task/ai_142cbd2d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"

int8_t class_146350040::vf17(struct s_140001440_32 *a2, struct s_140003340_34 *a3, uint32_t a4)
{
    struct s_142ccb910_32 *v1;
    struct s_142ccb910_33 *v2;

    if (a3->f0x10_32 != 45) {
        return sub_142cbd2d0(this, a2, a3, a4);
    }
    v1 = (struct s_142ccb910_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142ccb910_33 *)sub_1452dd690(((struct class_146628a10 *)(v1->f0x650_64)));
        if (v2 != NULL) {
            if ((uint8_t)sub_14053a920((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xa87_8) != 0) {
                return 1;
            }
        }
    }
    return sub_142cbd2d0(this, a2, a3, a4);
}
