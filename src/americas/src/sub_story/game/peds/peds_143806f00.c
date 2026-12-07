#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143806f00.h"

float sub_143806f00(float a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(!(a1 > 0.0f)), 1)) {
        v1 = 0;
    } else {
        if (1.0f > a1) {
            return sinf(a1 * 1.5707964f);
        }
        v1 = 0x3f800000;
    }
    return as_f32(v1);
}
