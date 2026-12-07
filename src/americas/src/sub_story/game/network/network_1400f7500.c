#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400f7500.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_1400f7500(void *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a3;
    if (__builtin_expect(!!(a2 != 1), 0)) {
        return sub_144f97130(v1);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140104070)(a1, v1, 8);
}
