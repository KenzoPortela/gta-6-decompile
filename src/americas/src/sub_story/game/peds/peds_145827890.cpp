#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145827890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_141aba360.h"
#include "americas/src/sub_story/game/peds/peds_141bac0b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t class_146333ee0::vf31()
{
    struct s_145827890_32 *v1;
    struct s_1412f1610_0 *v2;

    sub_141aba360(this);
    sub_141bac1e0(this);
    v1 = (struct s_145827890_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1412f1610_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1412f1610(v2, 0x3631d67a);
        }
    }
    return sub_140c30d20(((struct class_14632f570 *)(this)));
}
