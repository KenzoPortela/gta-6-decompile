#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f35d0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

int32_t sub_1440f35d0(struct s_1440f35d0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xc8_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    return sub_144dc06d0(v1, *(uint32_u *)&g_14a943768);
}
