#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b9260.h"

int8_t sub_1431b9260(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xb6ed2dea) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xc50f9233) | (a2 == 0xbc3e7725);
    }
    return v1;
}
