#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31cf0.h"

uint128_t sub_145f31cf0(uint8_t a1, uint128_t a2)
{
    uint128_t v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (as_f32((uint32_t)a2) > 0.0f) {
            return insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 3.1415927f - as_f32((uint32_t)a2)), 0, 32) & 0x3f800000;
        }
        return insert128(a2, as_u32(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)a2), 0.31830987f, 1.0f), 0.0f), 1.0f)), 0, 32);
    }
    if (0.0f > as_f32((uint32_t)a2)) {
        v1 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < as_f32((uint32_t)a2) + 3.1415927f), 0, 32) & 0x3f800000;
    }
    return insert128(a2, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)a2) * 0.31830987f, 0.0f), 1.0f)), 0, 32);
}
