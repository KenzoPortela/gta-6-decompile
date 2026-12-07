#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dd9b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_144dd9ba0.h"

uint64_t class_1461d96f0::vf28()
{
    struct s_144dd9b80_32 *v1;

    v1 = (struct s_144dd9b80_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144dd9ba0(v1->f0x9c_32)));
}
