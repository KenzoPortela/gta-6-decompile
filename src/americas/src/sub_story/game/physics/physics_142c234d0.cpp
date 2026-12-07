#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c234d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad3a0.h"
#include "americas/src/sub_story/game/physics/physics_142c23480.h"

int8_t class_146348120::vf2(struct s_14057eb70_47 *a2, void *a3, void *a4)
{
    struct s_142c234d0_32 *v1;
    uint128_t v2;
    uint8_t v3;
    float v4, v5, v6, v7;
    uint32_t v8;

    *(uint8_t *)a4 = 0;
    v1 = (struct s_142c234d0_32 *)this->vt->vf18(this);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = this->sub_142c23590(((struct s_1420ad3a0_0 *)(a2)));
    if (!(a2->f0x7c_f32 >= as_f32((uint32_t)v2))) {
        return 0;
    }
    *(uint32_u *)a3 = 0x3f800000;
    v3 = 1;
    if ((v1->f0xe0_8 & 1) != 0) {
        return v3;
    }
    v4 = v1->f0xd4_f32;
    if (!(v4 > as_f32((uint32_t)v2))) {
        return v3;
    }
    v5 = v4 - as_f32((uint32_t)v2);
    v6 = a2->f0x7c_f32;
    if (v5 >= 1e-6f) {
        v7 = (v6 - as_f32((uint32_t)v2)) / v5;
        v8 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
    } else {
        v8 = (uint128_t)(uint32_t)-(int32_t)(v4 <= v6) & 0x3f800000;
    }
    *(uint32_u *)a3 = v8;
    return v3;
}

float class_146348120::sub_142c23590(struct s_1420ad3a0_0 *a2)
{
    struct s_142c23590_32 *v1;
    float v2, v3, v4, v5, v10, v11, v12, v13, v14, v15;
    uint128_t v6, v7, v8, v9;

    v1 = (struct s_142c23590_32 *)this->vt->vf18(this);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = v1->f0xd4_f32;
        if (!(v2 >= 0.0f)) {
            return v1->f0xd0_f32;
        }
        v3 = v1->f0xd8_f32;
        v4 = v1->f0xdc_f32;
        if (!(v3 >= 0.0f) && !(v4 >= 0.0f)) {
            return v1->f0xd0_f32;
        }
        if (0.0f > v3) {
            v5 = a2->f0x38_f32;
        } else {
            v5 = v3;
        }
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), (uint128_t)as_u32(v4), (uint128_t)a2->f0x3c_32);
        v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), *(uint128_u *)(((char *)((void *)a2)) + 96));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = as_f32((uint32_t)v6) - v5;
        v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)));
        v14 = v1->f0xd0_f32;
        if (v12 >= 1e-6f) {
            v15 = (v13 - v5) / v12;
            return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))), v2 - v14, v14);
        }
        return as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) <= v13), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(v14)));
    }
    return -1.0f;
}
