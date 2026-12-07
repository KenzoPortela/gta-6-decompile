#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fa160.h"
#include "americas/src/sub_story/game/physics/physics_14033df90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1438fa160(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149090488;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149090488 = 0;
    *(uint32_u *)&g_149090490 = 0;
    return;
}
