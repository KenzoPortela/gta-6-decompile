#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489e0b0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"

int32_t sub_14489e0b0(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 0) {
        v1 = 1024;
    } else {
        v1 = (uint32_t)sub_1402339c0(0) | 0x400;
    }
    return v1;
}
