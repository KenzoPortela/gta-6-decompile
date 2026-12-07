#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a0fee0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

float sub_141a0fee0(uint64_t a1, float a2)
{
    bool v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = f32_unordered(a2, -3.4028235e38f);
    if (__builtin_expect(!!(f32_lessgreater(a2, -3.4028235e38f) || v1), 0)) {
        v2 = a1 & 0xfffffffffffffff0;
        if (v2 == 0) {
            v3 = 0;
        } else {
            local_38 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_38, local_28);
            v3 = as_u32(f32_max_x86(0.0f, a2 - *(float_u *)&local_28[8]));
        }
    } else {
        v3 = 0;
    }
    return as_f32(v3);
}
