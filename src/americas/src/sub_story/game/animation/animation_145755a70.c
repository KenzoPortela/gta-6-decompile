#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145755a70.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"

float sub_145755a70(struct s_145755a70_0 *a1, void *a2)
{
    int8_t v1;
    float v2, v4, v5, v6, v7;
    uint8_t v3;

    v1 = a1->f0x14_32;
    if ((v1 & 0x20) != 0) {
        *(uint32_u *)a2 = 0;
        if (v1 > -1) {
            v2 = 0.0f;
        } else {
            v2 = 4.0f;
        }
        return v2 + a1->f0x8_f32;
    }
    v3 = a1->f0x1b_8;
    if (v3 == 0) {
        *(uint32_u *)a2 = 0;
        return 0.0f;
    }
    v4 = (float)(int32_t)(uint32_t)v3 * a1->f0x8_f32;
    if (a1->f0x1a_8 == 0) {
        *(uint32_u *)a2 = 0;
        if (v1 > -1) {
            v5 = 0.0f;
        } else {
            v5 = 4.0f;
        }
        return v4 + v5;
    }
    if (v1 > -1) {
        v6 = 0.0f;
    } else {
        v6 = 2.0f;
    }
    v7 = v4 + v6;
    *(float_u *)a2 = (v7 + a1->f0xc_f32) * 0.5f;
    return v7;
}
