#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8db80.h"

int32_t sub_143c8db80(uint32_t a1, void *a2, uint8_t a3)
{
    uint32_t v1;

    if (a3 >= a1) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a2 + (uint64_t)a3 * 36 + 8);
    }
    return v1;
}
