#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407ce980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void class_1466851e0::vf58(uint32_t a2)
{
    if (a2 != 3 && this->f0x108_32 == 1 && this->f0x310_8 == 1) {
        if (sub_144dd0bd0(this->f0x110_32) != 0) {
            ((struct class_146685d60 *)(this))->sub_1407d00b0(0); return;
        }
    }
    return;
}
