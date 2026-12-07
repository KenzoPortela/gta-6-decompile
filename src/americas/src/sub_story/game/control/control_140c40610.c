#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c40610.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"

uint64_t sub_140c40610(uint64_t a1, uint8_t a2, void *a3, uint8_t a4)
{
    if ((((a2 & 0x20) == 0) & a4) != 1) {
        *(uint64_u *)a3 = a1;
        return a1;
    }
    return sub_1424bcca0(a3, a1);
}
