#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f0c5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427f9f30(void)
{
    uint64_t v1;

    sub_140f0c5b0(&g_1478b0060);
    v1 = *(uint64_u *)&g_1478b0068;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1478b0068 = 0;
    return;
}
