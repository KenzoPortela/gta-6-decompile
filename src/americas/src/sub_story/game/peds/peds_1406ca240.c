#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/network/network_1406ca270.h"

int8_t sub_1406ca240(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1406ca270(a1);
    if ((uint8_t)v1 != 0 && (a2 & 6) == 0) {
        v2 = 0;
    } else {
        v2 = a1 != 0;
    }
    return v2;
}
