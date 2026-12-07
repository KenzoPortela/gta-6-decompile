#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432e7540(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856812c = 0;
    v1 = *(uint64_u *)&g_148568130;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148568128 = 0;
    *(uint64_u *)&g_148568130 = 0;
    return;
}
