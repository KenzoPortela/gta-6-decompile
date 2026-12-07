#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d7860.h"

void sub_1455d7860(float a1, float a2, float a3, float a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3;

    v1 = (void *)a5;
    v2 = *(uint128_t *)v1;
    if (__builtin_expect(!!(a1 >= 1.0f), 0)) {
        v3 = 0;
    } else {
        if (__builtin_expect(!!(a4 > 0.0f && as_f32((uint32_t)v2) >= a4), 0)) {
            v3 = 0;
            *(uint128_t *)v1 = v_shuffle32x4(v2, v3, 4, 1, 2, 3);
            return;
        }
        v3 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 1.0f), 0, 32);
        if (__builtin_expect(!!(a3 >= 1.0f || !(a2 >= 1.0f)), 0)) {
            v3 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= a2), 0, 32), v3, v2);
            if (a3 >= 1.0f) {
                v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + -1.0f), 0, 32);
            }
        }
    }
    *(uint128_t *)v1 = v_shuffle32x4(v2, v3, 4, 1, 2, 3);
    return;
}
