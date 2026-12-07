#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140936170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bc6fa0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t class_1463ce850__vf80(uint64_t a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1;
    struct s_140936170_33 *v2, *v3;

    v1 = *(uint32_u *)(sub_140bc6fa0(a2) + 156);
    v2 = (struct s_140936170_33 *)sub_1450f21c0(v1);
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_140936170_33 *)sub_1409361e0(v2->f0x7e0_64, a3, a4);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}

int32_t sub_1409361e0(struct s_1409363c0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    if (!(a1 == NULL)) {
        v2 = sub_140936350(a1, a2, a3);
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v1;
        }
        if ((uint8_t)sub_140936350((void *)a1 + 144, a2, a3) != 0) {
            return v1;
        }
        if ((uint8_t)sub_140936350((void *)a1 + 288, a2, a3) != 0) {
            return v1;
        }
        if ((uint8_t)sub_140936350((void *)a1 + 432, a2, a3) != 0) {
            return v1;
        }
        if ((uint8_t)sub_140936350((void *)a1 + 576, a2, a3) != 0) {
            return v1;
        }
        if ((uint8_t)sub_140936350((void *)a1 + 720, a2, a3) != 0) {
            return v1;
        }
        if ((uint8_t)sub_140936350((void *)a1 + 864, a2, a3) != 0) {
            return v1;
        }
        if ((uint8_t)sub_140936350((void *)a1 + 1008, a2, a3) == 0) {
            if ((uint8_t)sub_140936350((void *)a1 + 1152, a2, a3) == 0) {
                if ((uint8_t)sub_140936350((void *)a1 + 1296, a2, a3) == 0) {
                    return sub_140936350((void *)a1 + 1440, a2, a3);
                }
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_140936350(struct s_1409363c0_0 *a1, float a2, float a3)
{
    uint128_t v1, v2;
    uint32_t v3;

    v1 = sub_1409363e0(a1);
    v2 = sub_1409363c0(a1);
    if (!(as_f32((uint32_t)v1) >= a2)) {
        v3 = 0;
    } else if (as_f32((uint32_t)v2) > 1e-6f) {
        v3 = as_f32((uint32_t)v1) / as_f32((uint32_t)v2) > a3;
    } else {
        v3 = 0;
    }
    return v3;
}

float sub_1409363c0(struct s_1409363c0_0 *a1)
{
    return a1->f0x30_f32 + a1->f0x10_f32 + a1->f0x50_f32 + a1->f0x70_f32;
}

float sub_1409363e0(struct s_1409363e0_0 *a1)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)a1), *(uint128_u *)((void *)a1 + 64)), *(uint128_u *)((void *)a1 + 96));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return a1->f0x30_f32 + a1->f0x10_f32 + a1->f0x50_f32 + a1->f0x70_f32 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
}
