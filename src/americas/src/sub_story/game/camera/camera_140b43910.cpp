#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b43910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f4550::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140b43950_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140b43950_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_140b43950(v1, this->f0x19_8, this->f0x18_8, this->f0x14_32)));
        v2 = v3 != 0;
    }
    return v2;
}
