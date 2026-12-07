#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ffb60.h"

int8_t sub_1437ffb60(uint8_t a1)
{
    if ((a1 & 4) != 0) {
        return 3;
    }
    if ((a1 & 0x20) != 0) {
        return 2;
    }
    return (a1 >> 4) & 1;
}
