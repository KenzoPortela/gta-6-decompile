#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b50880.h"
#include "americas/src/sub_story/game/scene/scene_145eaaa20.h"

uint64_t sub_141b50880(void *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    float v5;

    v1 = *(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2));
    if ((v1 >> (a2 & 0x1f)) & 1) {
        return v1;
    }
    v2 = (int32_t)a2;
    v3 = (v2 << 7) + (v2 << 2);
    v4 = (uint64_t)a1 + v3 + 88;
    v5 = *(float_u *)v4;
    if (__builtin_expect(!!(!(v5 > 0.0f) || v5 > as_f32((uint32_t)a3)), 1)) {
        *(uint32_u *)v4 = a3;
        v3 = v4;
    } else {
        a3 = (uint128_t)as_u32(v5);
    }
    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        return sub_145eaaa20(a1, a2);
    }
    return v3;
}
