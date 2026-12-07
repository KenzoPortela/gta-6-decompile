#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ed7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140a0e6d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466019d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed7f0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1420ed7f0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_140a0e6d0(v1->f0x9c_32, this->f0x14_32);
        v2 = v3 != 0;
    }
    return v2;
}
