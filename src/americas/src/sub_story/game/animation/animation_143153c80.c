#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143153c80.h"

uint64_t sub_143153c80(uint32_t a1)
{
    uint64_t v1;

    if ((a1 >> 9) & 1) {
        v1 = 0;
    } else if ((a1 & 0x480) == 1024) {
        v1 = 2;
    } else if ((a1 >> 14) & 1) {
        v1 = 5;
    } else {
        v1 = ((uint64_t)((int16_t)a1 > -1) << 1) + 3;
    }
    return v1;
}
