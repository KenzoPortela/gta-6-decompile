#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145761f20.h"

float sub_145761f20(struct s_145761f20_0 *a1)
{
    uint32_t v1;
    float v2;

    if (__builtin_expect(!!(a1 == NULL || a1->f0x60_8 != 1 || a1->f0x48_32 != 4), 1)) {
        v1 = 0x3f800000;
    } else {
        v2 = a1->f0x5c_f32;
        if (__builtin_expect(!!(!(v2 >= 1e-6f)), 0)) {
            return 0.0f;
        }
        v1 = as_u32(a1->f0x58_f32 / v2);
    }
    return as_f32(v1);
}
