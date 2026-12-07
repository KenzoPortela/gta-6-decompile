#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420089c0.h"

uint64_t sub_1420089c0(uint64_t a1, void *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   == 0) {
        return 0;
    }
    return VCALL(a2, 1)(a2);
}
