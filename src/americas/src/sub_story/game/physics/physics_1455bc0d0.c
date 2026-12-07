#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bc0d0.h"

float sub_1455bc0d0(float a1, float a2)
{
    float v1, v2, v3;

    v1 = *(float_u *)&g_14ab49134;
    v2 = v1 + -1.0f;
    if (!(a1 > a2)) {
        if (1.0f > v2) {
            if (__builtin_expect(!!(1.0f > v1), 0)) {
                return f32_fma(a2 + -1.0f, v1, 1.0f);
            }
            return f32_fma(-v2, a2, a2);
        }
    }
    v3 = f32_max_x86(a1, a2);
    if (__builtin_expect(!!(1.0f > v1), 0)) {
        return f32_fma(v3 + -1.0f, v1, 1.0f);
    }
    return f32_fma(-f32_min_x86(v2, 1.0f), v3, v3);
}

float sub_1455bc140(float a1, float a2)
{
    float v1, v2, v3;

    v1 = *(float_u *)&g_14ab49138;
    v2 = v1 + -1.0f;
    if (!(a1 > a2)) {
        if (1.0f > v2) {
            if (__builtin_expect(!!(1.0f > v1), 0)) {
                return f32_fma(a2 + -1.0f, v1, 1.0f);
            }
            return f32_fma(-v2, a2, a2);
        }
    }
    v3 = f32_max_x86(a1, a2);
    if (__builtin_expect(!!(1.0f > v1), 0)) {
        return f32_fma(v3 + -1.0f, v1, 1.0f);
    }
    return f32_fma(-f32_min_x86(v2, 1.0f), v3, v3);
}
