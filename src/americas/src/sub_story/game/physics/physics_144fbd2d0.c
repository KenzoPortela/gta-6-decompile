#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2d0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd300.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"

uint64_t sub_144fbd2d0(uint64_t a1)
{
    if ((uint8_t)sub_144fbd300(a1, 23) != 0) {
        return sub_145071880();
    }
    return ((void * (*)(FD_ANYARGS))sub_144fbd310)(1, 23);
}
