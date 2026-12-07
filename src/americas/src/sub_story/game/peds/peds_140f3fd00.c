#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f3fd00.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"

void sub_140f3fd00(void *a1, struct s_140f3fd00_1 *a2, uint128_t a3, uint128_t a4)
{
    uint128_t local_28;

    sub_140f3fd50(&local_28, a2->f0x8_32, a3, a4, 0x3f800000, 0x7f7fffff);
    *(uint128_t *)a1 = v_fmul32x4(*(uint128_t *)a2, local_28);
    return;
}

void sub_140f3fd50(struct s_140f3fd50_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    float v2, v3, v5, v6;
    bool v4;

    v1 = a5;
    v2 = as_f32(a6);
    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f8000003f800000;
    v3 = a3 - a4;
    if (__builtin_expect(!!(0.0f >= v3), 1)) {
        return;
    }
    v4 = f32_unordered(v2, 3.4028235e38f);
    if (__builtin_expect(!!(f32_lessgreater(v2, 3.4028235e38f)), 0)) {
        v5 = f32_max_x86(0.0f, f32_min_x86(3.0f, a3 + -0.5f - v2));
    } else if (v4) {
        v5 = f32_max_x86(0.0f, f32_min_x86(3.0f, a3 + -0.5f - v2));
    } else {
        v5 = 3.0f;
    }
    if (3.0f > v3 && v5 > 0.0f) {
        v6 = f32_max_x86(0.0f, v5 - v3) / v5;
        a1->f0x0_f32 = v6;
        a1->f0x4_f32 = v6;
        a1->f0x8_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a2), (uint128_t)v1, u128(0x3f8000003f800000, 0x3f8000003f800000))) * v6;
        return;
    }
    *(uint128_t *)a1 = 0;
    return;
}
