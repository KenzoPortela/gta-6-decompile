#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795000.h"
#include "americas/src/sub_story/game/network/network_1406d6e90.h"

int32_t sub_141795000(struct s_141795000_0 *a1, void *a2)
{
    uint32_t v1;

    if ((a1->f0x20_8 & 4) == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x8_32;
    }
    *(uint32_u *)a2 = v1;
    return v1;
}
