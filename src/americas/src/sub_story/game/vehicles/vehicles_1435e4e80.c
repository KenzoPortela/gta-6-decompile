#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1435e4e80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148d7abd0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148d7abd0 = 0;
    return;
}
