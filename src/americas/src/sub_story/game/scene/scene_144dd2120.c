#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd2120.h"

float sub_144dd2120(float a1, float a2, float a3)
{
    float v1;

    v1 = a3 * a1;
    if (__builtin_expect(!!(1.0f > a2 && !(v1 > 1.0f)), 0)) {
        return f32_min_x86(v1, a2);
    }
    return v1 * a2;
}
