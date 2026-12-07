#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143c87830.h"
#include "americas/src/sub_story/game/physics/physics_1416c22b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c87830(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1492dd66a != 0) {
        v1 = *(uint64_u *)&g_1492dd660;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
