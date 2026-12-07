#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e3340.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e33d0.h"

float sub_1406e3340(int32_t a1, int32_t a2)
{
    float v1, v3;
    uint32_t v2, v4;
    uint128_t v5;
    uint32_t v6, v7;

    if (__builtin_expect(!!(a1 >= 1), 1)) {
        v1 = 1.0f / (float)a2;
        v2 = a1;
        v3 = 1.0f;
        v4 = 0;
        for (;;) {
            v3 = v1 * v3;
            v5 = sub_140598d10(v2, (uint32_t)a2);
            v6 = (int32_t)v2 / a2;
            v4 = as_u32(f32_fma(v3, (float)as_f64((uint64_t)v5), as_f32(v4)));
            v7 = f64_to_i32_trunc(as_f64((uint64_t)((double (*)(FD_ANYARGS))sub_1406e33d0)((uint32_t)v6, __noarg)));
            if (v7 <= 0) {
                return as_f32(v4);
            }
            v2 = v7;
        }
    }
    return 0.0f;
}
