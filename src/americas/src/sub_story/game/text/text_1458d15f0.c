#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d15f0.h"

uint64_t sub_1458d15f0(float a1)
{
    uint64_t v1;

    if (0.125f >= a1) {
        return 2;
    }
    if (0.375f >= a1) {
        return 4;
    }
    if (!(0.5f >= a1)) {
        if (0.625f >= a1) {
            v1 = 1;
        } else {
            v1 = ((uint64_t)(0.875f >= a1) << 1) + 3;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
