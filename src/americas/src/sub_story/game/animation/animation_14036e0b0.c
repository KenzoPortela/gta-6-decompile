#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036e0b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

int8_t sub_14036e0b0(struct s_14036e0b0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint16_t v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10;

    if (a2 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0xe8_16;
        v3 = a1->f0xea_16;
        v4 = a1->f0xf0_16;
        __unknown("unlifted vcvtph2ps",   v3,   &v5);
        __unknown("unlifted vcvtph2ps",   v4,   &v6);
        __unknown("unlifted vcvtph2ps",   v2,   &v7);
        if (((as_f32((uint32_t)v6) >= as_f32((uint32_t)v5)) & (as_f32((uint32_t)v7) >= as_f32((uint32_t)v6))) != 0) {
            v1 = 1;
        } else {
            __unknown("unlifted vcvtph2ps",   v2,   &v8);
            __unknown("unlifted vcvtph2ps",   v4,   &v9);
            __unknown("unlifted vcvtph2ps",   v3,   &v10);
            v1 = (as_f32((uint32_t)v10) >= as_f32((uint32_t)v9)) & (as_f32((uint32_t)v9) >= as_f32((uint32_t)v8));
        }
    }
    return v1;
}
