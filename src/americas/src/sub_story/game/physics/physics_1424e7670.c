#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e7670.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

uint64_t sub_1424e7670(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_1400bf810(a1, 0, 0);
    if (v1 == 0) {
        return 0;
    }
    return sub_144e8f430(v1 + 16, *(uint32_u *)&g_149ab147c);
}
