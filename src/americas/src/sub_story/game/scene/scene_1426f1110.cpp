#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426f1110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"

int8_t class_14621da60::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    struct s_1426f1110_32 *v1;
    struct s_1426f1110_33 *v2;
    struct s_1426f1110_34 *v3;

    if (a3->f0x40_32 != 45) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v1 = (struct s_1426f1110_32 *)this->f0xa8_64;
    if (v1 == NULL) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    if ((v1->f0xd0_32 & 0x7ff) != 366) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    v2 = (struct s_1426f1110_33 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1426f1110_34 *)sub_1452dd690(((struct class_146628a10 *)(v2->f0x650_64)));
        if (v3 != NULL) {
            if ((uint8_t)sub_14053a920(((uint64_t)this & 0xffffffffffffff00) | v3->f0xa87_8) != 0) {
                return 1;
            }
        }
    }
    return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
}
