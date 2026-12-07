#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141f7aec0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (v1 != NULL) {
        sub_1405d1570(v1);
    }
    return v1;
}
