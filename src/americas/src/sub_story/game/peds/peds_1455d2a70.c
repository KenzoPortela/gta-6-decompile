#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d2a70.h"

float sub_1455d2a70(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = v1 + 1;
            v2 = as_u32(f32_fma(*(float_u *)(a3 + (v1 << 2)), *(float_u *)(a4 + ((uint64_t)*(uint16_u *)(a2 + ((int64_t)(int32_t)v1 << 1)) << 2)), as_f32(v2)));
            if (a1 == (uint32_t)v3) {
                return as_f32(v2);
            }
            v1 = v3;
        }
    }
    return 0.0f;
}
