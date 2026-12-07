#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c1950.h"

float sub_1455c1950(float a1)
{
    float v1, v2;

    v1 = a1 + a1;
    if (__builtin_expect(!!(1.0f > v1), 0)) {
        return v1 * v1 * a1;
    }
    v2 = v1 + -2.0f;
    return f32_fma(v2, v2 * v2 * 0.5f, 1.0f);
}
