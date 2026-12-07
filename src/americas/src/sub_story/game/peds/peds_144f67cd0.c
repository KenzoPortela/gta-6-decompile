#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f67cd0.h"

int8_t sub_144f67cd0(struct s_144f67cd0_0 *a1)
{
    uint8_t v1;

    if (a1->f0x90_32 != 4) {
        v1 = 0;
    } else if ((a1->f0xf5_8 & 2) != 0) {
        v1 = a1->f0xb8_32 == 4;
    } else {
        v1 = 1;
    }
    return v1;
}
