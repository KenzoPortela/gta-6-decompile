#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452dde70.h"

float sub_1452dde70(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 7), 0)) {
        return 50.0f;
    }
    if (a1 == 0 || a1 == 3) {
        v1 = 0;
    } else {
        v1 = 0xbf800000;
    }
    return as_f32(v1);
}
