#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e3580.h"
#include "americas/src/sub_story/game/camera/camera_14178a590.h"

int8_t sub_1424e3580(struct s_1424e3580_0 *a1, uint8_t a2)
{
    if (((a1 == NULL) | ((uint8_t)(a2 - 12) < 253)) == 0) {
        if ((a1->f0x40c_8 & 0x20) != 0) {
            return 1;
        }
    }
    return 0;
}
