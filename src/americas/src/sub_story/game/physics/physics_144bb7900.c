#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb7900.h"
#include "americas/src/sub_story/game/control/control_1419788f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144bb7900(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14a95e09c = 0;
    v1 = *(uint64_u *)&g_14a95e0a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a95e098 = 0;
    *(uint64_u *)&g_14a95e0a0 = 0;
    return;
}
