#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143806c70.h"

float sub_143806c70(float a1)
{
    float v1, v2, v3;

    v1 = a1 + a1;
    if (!(1.0f > v1)) {
        v2 = v1 + -2.0f;
        v3 = v2 * v2;
        return f32_fma(v3 * v3, -0.5f, 1.0f);
    }
    return v1 * v1 * (a1 * v1);
}
