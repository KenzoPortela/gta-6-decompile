#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204e6b0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/frontend/frontend_14204e670.h"

struct s_14204e6b0_0 *sub_14204e6b0(struct s_14204e6b0_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a1->f0x8_8 == 2), 0)) {
        sub_1400f2130(a1, a2);
    } else {
        a1->f0x8_8 = 2;
        sub_140092750(a1, a2);
    }
    return a1;
}
