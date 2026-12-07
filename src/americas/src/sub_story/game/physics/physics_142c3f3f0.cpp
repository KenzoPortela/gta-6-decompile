#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c3f3f0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"

int8_t class_146345ef0::vf149()
{
    uint8_t v1;
    uint64_t v2;

    if ((int32_t)this->f0x57c_32 > -1 || (this->f0x3a8_8 & 8) != 0) {
        v1 = 0;
    } else {
        v2 = sub_142da4bd0(((struct s_1400016d0_33 *)(this->f0x10_64)));
        v1 = (uint32_t)v2 != 5;
    }
    return v1;
}
