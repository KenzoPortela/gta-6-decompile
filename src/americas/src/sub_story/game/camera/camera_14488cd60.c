#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14488cd60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"

uint64_t sub_14488cd60(struct s_14488cd60_0 *a1, struct s_14488cd60_1 *a2)
{
    if ((a2->f0x497_8 & 0x40) != 0) {
        return sub_1404f6210();
    }
    if (a1->f0x45_8 == 1) {
        return sub_144e74850();
    }
    return sub_144e74840();
}
