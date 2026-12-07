#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14136b3f0.h"
#include "americas/src/sub_story/game/animation/animation_14136b480.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

void sub_14136b3f0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_14136b480_0 *v1;

    v1 = (struct s_14136b480_0 *)sub_1452f7180(a2);
    if (v1 == NULL) {
        return;
    }
    sub_14136b430(v1, a1, a3); return;
}

float sub_14136b430(struct s_14136b480_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14136b430_32 *v1;
    uint128_t v2;
    struct s_14136b430_33 *v3;
    float v4;

    v1 = (struct s_14136b430_32 *)sub_14136b480(a1, a2);
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        v3 = (struct s_14136b430_33 *)v1->f0x10_64;
        v2 = v3->f0x28_32;
        if (a3 == 0) {
            v4 = v3->f0x2c_f32;
            v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), v2, (uint128_t)as_u32(v4));
        }
    }
    return as_f32((uint32_t)v2);
}
