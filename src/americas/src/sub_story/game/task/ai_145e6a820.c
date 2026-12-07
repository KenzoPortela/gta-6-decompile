#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e6a820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

uint128_t sub_145e6a820(struct class_146660100 *a1, struct s_145e6a820_1 *a2)
{
    struct s_145e6a820_32 *v1;
    bool v2;
    float v3;
    uint128_t v4;
    struct s_145e6a820_33 *v5;
    struct s_145e6a820_34 *v6;
    struct s_145e6a820_35 *v7;
    struct s_145e6a820_36 *v8;

    v1 = (struct s_145e6a820_32 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    v2 = a2 == NULL;
    if (!v2) {
        if ((uint8_t)sub_1450b4630(a2->f0x9c_32) != 0) {
            return 0x3fc00000;
        }
    }
    if (v1 != NULL) {
        if ((uint8_t)sub_1450b4630(v1->f0x9c_32) != 0) {
            return 0x3fc00000;
        }
    }
    v3 = a1->f0x8ec_f32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    if (v2 || v3 > 0.0f) {
        return v4;
    }
    v5 = (struct s_145e6a820_33 *)sub_1450e1520(a2->f0x9c_32);
    if (v5 == NULL) {
        return 0x3f800000;
    }
    v6 = (struct s_145e6a820_34 *)v5->f0x88_64;
    if (v6 == NULL) {
        return 0x3f800000;
    }
    v7 = (struct s_145e6a820_35 *)v6->f0x20_64;
    if (v7 == NULL) {
        return 0x3f800000;
    }
    v8 = (struct s_145e6a820_36 *)v7->f0x28_64;
    if (v8 == NULL) {
        return 0x3f800000;
    }
    return *(uint32_u *)(v8->f0x10_64 + 944);
}
