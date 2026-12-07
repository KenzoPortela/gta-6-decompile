#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b170.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"

uint128_t sub_14175b170(struct s_14175b170_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1, v2, v10;
    struct s_14175b170_32 *v3, *v9;
    void *v4, *v6, *v7;
    float v5;
    uint16_t v8;

    if (a1->f0x10_16 == 0) {
        return xmm0;
    }
    xmm0 = sub_14175b240(a1->f0x8_64);
    if (a1->f0x10_16 < 2) {
        return xmm0;
    }
    v1 = 24;
    v2 = 1;
    do {
        v3 = (struct s_14175b170_32 *)a1->f0x8_64;
        v4 = (void *)v3 + v1;
        v5 = *(float_u *)(v4 - 16);
        v6 = v4 + 8;
        if (v5 > *(float_u *)v6) {
            *(float_u *)v6 = v5;
            sub_14175b240(v4);
            v3 = (struct s_14175b170_32 *)a1->f0x8_64;
            v5 = *(float_u *)((void *)v3 + v1 - 16);
        }
        v7 = (void *)v3 + v1;
        *(float_u *)(v7 + 4) = v5;
        sub_14175b240(v7);
        xmm0 = sub_14175b240(a1->f0x8_64 + v1);
        v8 = a1->f0x10_16;
        v2 = v2 + 1;
        v1 = v1 + 24;
    } while (v2 < v8);
    if (v8 >= 2) {
        v9 = (struct s_14175b170_32 *)a1->f0x8_64;
        v10 = (uint64_t)v8 - 1;
        do {
            xmm0 = sub_14098b080(v9, v9->f0x8_32);
            v9->f0x18_32 = xmm0;
            v9 = (void *)v9 + 24;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    return xmm0;
}

float sub_14175b240(struct s_14175b240_0 *a1)
{
    float v1;

    v1 = 1.0f / (a1->f0x8_f32 - a1->f0x4_f32);
    a1->f0x14_f32 = v1;
    return v1;
}
