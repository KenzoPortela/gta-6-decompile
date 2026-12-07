#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465ef5c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204cbc0_32 *v1;
    struct s_14204cbc0_33 *v2;
    uint32_t v3;

    v1 = (struct s_14204cbc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14204cbc0_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x18_8 != 1 || (v2->f0x10_8 & 1) != 0) {
        v3 = v2->f0x210_32;
    } else {
        v3 = 0;
    }
    return v3 == this->f0x14_32;
}
