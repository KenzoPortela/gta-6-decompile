#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0d60.h"

float sub_1425e0d60(float a1)
{
    float v1, v2;

    v1 = a1 + -1.0f;
    v2 = v1 * v1;
    return f32_fma(v1, v2 * v2, 1.0f);
}
