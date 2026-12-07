#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143806c30.h"

float sub_143806c30(float a1)
{
    float v1;

    v1 = a1 + a1;
    if (__builtin_expect(!!(1.0f > v1), 0)) {
        return v1 * a1;
    }
    return f32_fma(v1 + -1.0f, 1.5f - a1, 0.5f);
}
