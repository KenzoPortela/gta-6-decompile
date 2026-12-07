#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441d040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/frontend/frontend_14441cff0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146608c30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441d040_32 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_14441d040_32 *)sub_1405fe460(((struct s_1400016d0_33 *)(sub_144e6ea00(a2, this->f0x10_32))));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9e0_32;
    v3 = v2 > 1;
    if (v2 < 2) {
        return v3;
    }
    if ((v2 & 0xfffffffe) != 2) {
        if (v2 == 5) {
            if (this->f0x16_8 == 1) {
                return v3;
            }
        } else if (v2 == 4 && this->f0x15_8 != 0) {
            return v3;
        }
    } else if (this->f0x14_8 != 0) {
        return v3;
    }
    return 0;
}
