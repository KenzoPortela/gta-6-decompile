#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb4330.h"

int8_t sub_142bb4330(struct s_142bb4330_0 *a1, struct s_142bb4330_1 *a2)
{
    uint8_t v1, v2, v4;
    bool v3;
    float v5, v6, v7;
    uint32_t v8;

    v1 = a2->f0x14_8;
    v2 = a1->f0x14_8;
    if (v2 != v1) {
        v3 = v2 < v1;
        return v3;
    }
    v4 = a1->f0x15_8 & 1;
    if (v4 != (a2->f0x15_8 & 1)) {
        return v4;
    }
    v5 = a2->f0x10_f32;
    v6 = a1->f0x10_f32;
    v7 = v6 - v5;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
        return v5 > v6;
    }
    v8 = a2->f0x8_32;
    v3 = v8 < a1->f0x8_32;
    return v3;
}
