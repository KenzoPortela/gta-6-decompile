#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447eed30.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"

uint64_t class_14667cb90::vf5()
{
    uint32_t v1;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        return v1;
    }
    return ((uint64_t)(memset(((void *)(this->f0x28_64)), 0, ((uint64_t)v1 * 12 - 12) / 12 * 12 + 12)));
}
