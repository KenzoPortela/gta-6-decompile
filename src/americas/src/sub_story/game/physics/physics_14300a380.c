#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300a380.h"
#include "americas/src/sub_story/game/network/network_140e1eee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14300a380(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f02884 = 0;
    v1 = *(uint64_u *)&g_147f02888;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f02880 = 0;
    *(uint64_u *)&g_147f02888 = 0;
    return;
}
