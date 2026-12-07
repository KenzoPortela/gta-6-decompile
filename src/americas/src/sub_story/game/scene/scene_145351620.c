#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145351620.h"

int32_t sub_145351620(float a1)
{
    int32_t v1, v2;

    v1 = f32_to_i32_trunc(f32_fma(a1, -325.9493f, 1024.0f));
    v2 = v1 < 2047 ? v1 : 2047;
    return ~(v2 >> 31) & v2;
}
