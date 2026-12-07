#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144f510e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404731b0.h"

float sub_144f510e0(struct s_144f510e0_0 *a1)
{
    float v1, v2, v3;
    uint32_t v4;

    v1 = a1->f0x84_f32;
    v2 = a1->f0x94_f32;
    if (v2 >= v1 && v2 > 0.0f) {
        return v1 / v2;
    }
    if (__builtin_expect(!!(!(v1 > v2)), 0)) {
        return 0.0f;
    }
    v3 = a1->f0xa4_f32;
    if (!(v3 > 0.0f)) {
        v4 = 0;
    } else {
        v4 = as_u32((v1 - v2) * 1.5f / (v3 - v2) + 1.0f);
    }
    return as_f32(v4);
}
