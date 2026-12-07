#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0d80.h"

float sub_1425e0d80(float a1)
{
    float v1, v2, v3, v4;

    v1 = a1 + a1;
    if (!(1.0f > v1)) {
        v2 = v1 + -2.0f;
        v3 = v2 * v2;
        return f32_fma(v2 * 0.5f, v3 * v3, 1.0f);
    }
    v4 = v1 * v1;
    return v4 * v4 * a1;
}
