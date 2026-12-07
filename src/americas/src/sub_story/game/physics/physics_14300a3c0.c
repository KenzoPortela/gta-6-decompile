#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300a3c0.h"
#include "americas/src/sub_story/game/network/network_140e1eee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14300a3c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f02894 = 0;
    v1 = *(uint64_u *)&g_147f02898;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f02890 = 0;
    *(uint64_u *)&g_147f02898 = 0;
    return;
}
