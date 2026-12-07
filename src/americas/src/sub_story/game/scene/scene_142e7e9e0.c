#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7e9e0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"

void sub_142e7e9e0(struct s_142e7e9e0_0 *a1, void *a2)
{
    uint128_t v1, v2, v4;
    float v3;
    uint32_t v5;

    v1 = *(uint128_t *)a2;
    v2 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if (!f32_lessgreater(as_f32((uint32_t)v1), 0.0f)) {
        return;
    }
    if (!(10000.0f > as_f32((uint32_t)v2))) {
        return;
    }
    v3 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    if (f32_lessgreater(v3, 0.0f) && 10000.0f > as_f32(as_u32(v3) & 0x7fffffff)) {
        v4 = v_shuffle64x2(v1, v1, 1, 2);
        if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f)) {
            if (10000.0f > as_f32((uint32_t)(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v5 = atomic_or32((uint64_t)&a1->f0x70_32, 4);
            }
        }
    }
    return;
}
