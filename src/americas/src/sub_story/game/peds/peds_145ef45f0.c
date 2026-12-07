#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef45f0.h"

float sub_145ef45f0(float a1)
{
    uint32_t v1;
    float v2;

    if (!(a1 > 0.0f)) {
        return 0.0f;
    }
    if (!(1.0f > a1)) {
        v1 = 0x3f800000;
    } else {
        v2 = as_f32((uint32_t)as_u128(sinf(a1 * 1.5707964f)));
        if (!(v2 > 0.0f)) {
            v1 = 0;
        } else {
            if (1.0f > v2) {
                return sinf(v2 * 1.5707964f);
            }
            v1 = 0x3f800000;
        }
    }
    return as_f32(v1);
}
