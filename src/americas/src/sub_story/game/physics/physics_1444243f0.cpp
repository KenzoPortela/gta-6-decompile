#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444243f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14267ea60.h"
#include "americas/src/sub_story/game/physics/physics_144424380.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146605270::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 != 0) {
        v2 = sub_14267ea90(((void *)(v1)), this->f0x14_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
