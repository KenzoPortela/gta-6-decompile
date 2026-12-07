#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1453588e0.h"
#include "americas/src/sub_story/game/text/text_1403dee50.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"

void class_14670ab60::vf41(uint64_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 == 5), 1)) {
        if (*(uint8_t *)&g_14ab5cdb1 == 1) {
            sub_140657910(this); return;
        }
    } else if (a3 != 1) {
        if (a3 == 0) {
            sub_1406578a0(this); return;
        }
    } else if ((this->f0x88_8 & 8) == 0) {
        this->sub_140657970(a2); return;
    }
    return;
}
