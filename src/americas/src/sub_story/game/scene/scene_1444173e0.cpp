#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1444173e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/script/script_144417370.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660b870::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_1409548d0(((void *)(v1)));
        if ((uint32_t)v3 == 2) {
            v2 = 1;
        } else {
            v2 = ((uint32_t)v3 == 1) & this->f0x14_8;
        }
    }
    return v2;
}
