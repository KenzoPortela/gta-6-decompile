#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143208fd0.h"

float sub_143208fd0(float a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    if ((a2 & a3) == 1) {
        if (v1 != 0) {
            return 0.2f;
        }
        return 0.02f;
    }
    if (a4 != 0) {
        return 0.3f;
    }
    if (!(a1 > 0.01f)) {
        return 0.15f;
    }
    return f32_min_x86(a1, 0.15f);
}
