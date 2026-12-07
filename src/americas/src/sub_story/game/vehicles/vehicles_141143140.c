#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141143140(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    sub_140004b40(&g_147895ab8);
    v1 = sub_142772490(a1);
    v2 = (void *)(v1 != 0 ? v1 + 72 : v1);
    sub_144d9dab0(&g_147895ab8);
    return v2;
}
