#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1405427e0.h"

int8_t sub_1405427e0(float a1, uint8_t a2, uint8_t a3, float a4)
{
    uint8_t v1;

    v1 = 1;
    if (a3 != a2) {
        return v1;
    }
    if (__builtin_expect(!!(!(a4 > 0.35f) || !(0.35f > a1)), 1)) {
        if (!(0.35f > a4)) {
            v1 = 0;
        } else {
            v1 = a1 > 0.35f;
        }
    }
    return v1;
}
