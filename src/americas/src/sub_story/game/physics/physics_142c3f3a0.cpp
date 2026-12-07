#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c3f3a0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"

int8_t class_146345ef0::vf148()
{
    uint64_t r9;
    uint32_t v1;
    uint64_t v2;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v1 <= 4) {
        if (((uint32_t)19 >> (v1 & 0x1f)) & 1) {
            return 0;
        }
    }
    if ((uint32_t)sub_142da4bd0(((struct s_1400016d0_33 *)(this->f0x10_64))) - 2 < 4) {
        return 0;
    }
    v2 = this->vf134(__noarg, __noarg, r9);
    return (uint32_t)v2 != 6;
}
