#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"

float sub_14061ba90(float a1)
{
    float v1, v3, v4;
    uint32_t v2;

    v1 = f32_min_x86(1500.0f, f32_max_x86(-1500.0f, a1));
    v2 = as_u32(v1);
    if (v1 >= 180.0f) {
        do {
            v3 = as_f32(v2) + -360.0f;
            v2 = as_u32(v3);
        } while (v3 >= 180.0f);
    }
    if (-180.0f > as_f32(v2)) {
        do {
            v4 = as_f32(v2) + 360.0f;
            v2 = as_u32(v4);
        } while (-180.0f > v4);
    }
    return as_f32(v2);
}
