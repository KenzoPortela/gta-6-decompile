#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1443e4f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_1443e4e90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t class_146621bb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e4f00_32 *v1;
    struct s_1443e4f00_33 *v2;
    uint32_t v3;

    v1 = (struct s_1443e4f00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443e4f00_33 *)sub_144f3a1d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x17c3_8 == 1) {
        if (this->f0x14_8 != 0) {
            return 1;
        }
        v3 = v2->f0x17c8_32;
        if (v3 != 0) {
            return v3 == this->f0x18_32;
        }
    }
    return 0;
}
