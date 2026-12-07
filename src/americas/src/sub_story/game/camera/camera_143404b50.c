#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143404b50.h"

float sub_143404b50(float a1, float a2, float a3, float a4)
{
    float v1;

    v1 = a2 * 0.3f;
    return f32_max_x86(f32_min_x86(a4 + a3, v1 + a1), a1 - v1);
}
