#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bc430.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"

int8_t sub_1402bc430(uint32_t a1, struct class_146636ac0 *a2)
{
    if ((a1 >> 21) & 1) {
        return !((a1 >> 23) & 1) ^ ((a2->f0x52d4_8 & 8) >> 3);
    }
    return 0;
}
