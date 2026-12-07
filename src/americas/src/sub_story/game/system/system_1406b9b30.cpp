#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1406b9b30.h"
#include "americas/src/sub_story/game/peds/peds_145059410.h"

int32_t class_14632ec20::vf6(struct s_1406b9b80_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = (uint32_t)((struct class_146326da0 *)((struct class_146326da0 *)((uint64_t)this + 48)))->vf6(a2);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = 1;
    } else {
        v3 = (uint32_t)class_146326e20__vf6((struct class_146326e20 *)((uint64_t)this + 16), a2);
        v2 = v3 == 1 ? v3 : (uint32_t)((v1 | v3) != 0) << 1;
    }
    return v2;
}

int32_t class_146326da0::vf6(struct s_1406b9b80_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6;
    float v7;

    if (__builtin_expect(!!(a2->f0x0_64 == 0), 0)) {
        v1 = 2;
    } else {
        v2 = sub_1406b9bf0(this, a2);
        v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), *(uint128_u *)(((char *)((void *)this)) + 16));
        v4 = v_fmul32x4(v3, v3);
        if ((*(uint8_t *)(a2->f0x18_64 + 38) & 8) == 0) {
            v5 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        } else {
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        }
        v1 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2) > v7;
    }
    return v1;
}

float sub_1406b9bf0(struct class_146326da0 *a1, struct s_1406b9bf0_1 *a2)
{
    uint64_t v1;
    float v2, v3, v7;
    bool v4;
    uint32_t v5;
    uint128_t v6;

    v1 = sub_1406b9c80(((void *)(a2->f0x10_64)), a2->f0x30_32);
    v2 = a1->f0x20_f32;
    v3 = a1->f0x24_f32;
    v4 = (uint8_t)v1 != 0;
    if (v4) {
        v5 = as_u32(v2);
    } else {
        v5 = as_u32(v3);
    }
    if ((*(uint8_t *)(a2->f0x18_64 + 38) & 8) != 0) {
        v6 = sub_1406b9ca0(a1->f0x18_32, a2->f0x48_32, v2, a1->f0x28_32);
        v7 = as_f32((uint32_t)v6) * v2;
        if (v4) {
            v5 = as_u32(v7);
        } else {
            v5 = as_u32(v3 - v2 + v7);
        }
    }
    return as_f32(v5);
}

int8_t sub_1406b9c80(void *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(a2 != 2), 0)) {
        if (a2 == 0) {
            return v1;
        }
    } else if (a1 == NULL || *(uint32_u *)a1 != 1) {
        return v1;
    }
    return 0;
}

uint128_t sub_1406b9ca0(float a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    float v1, v4;
    uint128_t v2, v3;

    if (a1 >= as_f32((uint32_t)a2)) {
        return 0x3f800000;
    }
    v1 = (as_f32((uint32_t)a2) - a1) * 0.005882353f;
    if (!(v1 > 0.0f)) {
        v2 = 0x3f800000;
    } else {
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)a4)), 0, 32), insert128(a4, as_u32(as_f32((uint32_t)a4) / as_f32((uint32_t)a3)), 0, 32), 0x40100000), 0x40100000);
        v4 = f32_fma(as_f32((uint32_t)v3) + -1.0f, v1, 1.0f);
        if (as_f32((uint32_t)v3) > 1.0f) {
            return v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v4 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), v4)), 0, 32));
        }
        v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v4 < as_f32((uint32_t)v3)), 0, 32), v3, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32));
    }
    return v2;
}
