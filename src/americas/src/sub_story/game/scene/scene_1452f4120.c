#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452f4120.h"

float sub_1452f4120(float a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 > 0.2f), 1)) {
        v1 = as_u32(f32_fma(a1, 1.25f, -0.25f));
    } else if (-0.2f > a1) {
        v1 = as_u32(f32_fma(a1, 1.25f, 0.25f));
    } else {
        v1 = 0;
    }
    return as_f32(v1);
}
