#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"

void *sub_144e63040(void *a1, uint128_t a2)
{
    int32_t v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (uint32_t)a2 & 0x7fffffff;
    if (__builtin_expect(!!(v1 > 2139095039 || !(as_f32((uint32_t)a2) >= -300.0f)), 0)) {
        v2 = (uint32_t)v1;
    } else if (!(24.0f >= as_f32((uint32_t)a2))) {
        v2 = (uint32_t)v1;
    } else {
        __unknown("unlifted vcvtps2ph",   a2,   &v3);
        v2 = (uint64_t)*(uint32_u *)&g_14764e82c * 160;
        *(uint16_u *)(a1 + v2 + 938) = v3;
    }
    return (void *)v2;
}
