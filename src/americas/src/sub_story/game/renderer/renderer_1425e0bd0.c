#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0bd0.h"

float sub_1425e0bd0(float a1)
{
    float v1, v2;

    v1 = a1 + a1;
    if (!(1.0f > v1)) {
        v2 = v1 + -2.0f;
        return f32_fma(v2, v2 * v2 * 0.5f, 1.0f);
    }
    return v1 * v1 * a1;
}
