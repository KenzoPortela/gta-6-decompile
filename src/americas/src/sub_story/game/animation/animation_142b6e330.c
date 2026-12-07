#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b6e330.h"

float sub_142b6e330(struct s_142b6e330_0 *a1)
{
    void *v1;
    uint32_t v2;
    float v3, v4;
    uint128_t v5;

    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)((a1->f0x10_8 & 4) >> 2) << 3) + 96);
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else {
        v3 = a1->f0x48_f32;
        if (!(v3 >= 0.0f)) {
            v2 = 0xbf800000;
        } else {
            v4 = 1.0f - v3;
            v5 = VCALL(v1, 4)(v1, v3, 0.0);
            v2 = as_u32(as_f32((uint32_t)v5) * v4);
        }
    }
    return as_f32(v2);
}
