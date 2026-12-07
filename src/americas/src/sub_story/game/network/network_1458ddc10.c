#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458ddc10.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/network/network_141a937c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf60e0.h"

int8_t sub_1458ddc10(struct s_1458ddc10_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a1->f0x1e08_8 != 12 || a1->f0x1e09_8 != 6) {
        v1 = 0;
    } else {
        v2 = sub_141a937c0(a1);
        v3 = sub_141bf60e0((uint32_t)v2);
        v1 = ((uint32_t)v2 == 304) | ((uint8_t)v3 == 1);
    }
    return v1;
}
