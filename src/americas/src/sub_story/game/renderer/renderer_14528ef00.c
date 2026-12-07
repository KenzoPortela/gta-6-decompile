#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"

uint128_t sub_14528ef00(void *a1, uint64_t a2, uint128_t a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1 + ((int64_t)(int32_t)a2 << 3));
    if (v1 == (uint64_t)sub_14528ef30) {
        return sub_14528ef30(a3);
    }
    if (v1 != (uint64_t)sub_140004380) {
        return ((fn_t)v1)(sub_140004380, a2, a3);
    }
    return a3;
}

float sub_14528ef30(float a1)
{
    float v1;

    v1 = a1 + a1;
    if (__builtin_expect(!!(!(1.0f > v1)), 0)) {
        return f32_fma(v1 + -1.0f, 1.5f - a1, 0.5f);
    }
    return v1 * a1;
}
