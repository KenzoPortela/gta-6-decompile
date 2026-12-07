#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453eff00.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"

int8_t sub_1453eff00(struct s_1453eff00_0 *a1)
{
    if (a1->f0x20_32 == 0) {
        return 0;
    }
    return (a1->f0x24_8 & 2) >> 1;
}
