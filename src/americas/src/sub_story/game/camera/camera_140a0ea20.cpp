#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0ea20.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"

void class_1465c0dd0::sub_140a0ea20(uint8_t a2)
{
    struct s_140a0ea20_32 *v1;
    void *v2;
    float v3, v4;
    uint128_t v5, v6;

    this->sub_140a0eaa0(a2);
    v1 = (struct s_140a0ea20_32 *)this->f0x60_64;
    v2 = (void *)this->f0x88_64;
    v3 = *(float_u *)v2;
    v4 = v1->f0x0_f32;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v4), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v1->f0x4_f32, v3)));
    *(uint32_u *)v2 = v5;
    ((void (*)(FD_ANYARGS))sub_14548ee10)(((char *)((void *)this)) + 56, v5, this->f0x90_32, 1.0f, 1,   &v6);
    *(uint32_u *)this->f0x88_64 = v6;
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)this->f0x60_64;
    return;
}

void class_1465c0dd0::sub_140a0eaa0(uint8_t a2)
{
    uint64_t v1, v5, v9;
    struct s_140a0eaa0_32 *v2;
    uint128_t v3, v17;
    float v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    uint8_t v8;
    uint8_t local_98[8];
    uint8_t local_88[8];
    uint128_t local_78;

    v1 = sub_140a0ecd0(((struct class_1465c0d60 *)(this)));
    v2 = (struct s_140a0eaa0_32 *)this->f0x60_64;
    v3 = *(uint128_t *)v2;
    v4 = v2->f0x4_f32;
    local_78 = v3;
    v5 = sub_140a0ecb0(&local_78);
    v6 = this->f0x70_f32;
    v7 = this->f0x74_f32;
    v8 = *(uint8_t *)(((char *)(sub_145073c10())) + 2952);
    v9 = ((uint64_t)(sub_140a0ec90(((struct class_1465c0d60 *)(this)))));
    if (v8 != 0 || (uint8_t)v5 != 0) {
        this->f0x90_32 = 0;
        return;
    }
    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v9 + 32))) & 3) == 3 || (uint8_t)v1 == 0 || a2 != 0 || as_f32((uint32_t)v3) > v6 || v7 > v4) {
        this->f0x90_32 = 0;
        return;
    }
    this->sub_140a0edf0(((struct s_140008a30_3 *)(local_88)), ((struct s_140008a30_3 *)(local_98)));
    v10 = *(float_u *)local_88;
    v11 = *(float_u *)this->f0x88_64;
    if (v10 >= v11) {
        v12 = *(float_u *)local_98;
        v13 = v10 - v12;
        if (__builtin_expect(!!(!(v13 >= 1e-6f)), 0)) {
            v14 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v10 <= v11) & 0x3f800000));
            goto L_b19;
        }
        v15 = (v11 - v12) / v13;
        if (0.0f > v15) {
            v14 = 0.0f;
            goto L_b19;
        }
        v14 = f32_min_x86(1.0f, v15);
    } else {
        v16 = *(float_u *)&local_88[4];
        if (!(v11 >= v16)) {
            v17 = 0;
            this->f0x90_32 = v17;
            return;
        }
        v18 = *(float_u *)&local_98[4];
        v19 = v18 - v16;
        if (__builtin_expect(!!(!(v19 >= 1e-6f)), 0)) {
            v14 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v18 <= v11) & 0x3f800000));
            goto L_b19;
        }
        v20 = (v11 - v16) / v19;
        if (__builtin_expect(!!(0.0f > v20), 0)) {
            v14 = 1.0f;
            goto L_b19;
        }
        v14 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v20), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v20), 0, 32)));
    }
    if (!(v14 >= 0.0f)) {
        v17 = 0;
        this->f0x90_32 = v17;
        return;
    }
L_b19:
    v17 = powf(f32_fma(v14, 595.0f, 5.0f), v14 + 1.0f);
    this->f0x90_32 = v17;
    return;
}

void *sub_140a0ec90(struct s_140a0ec90_0 *a1)
{
    int32_t v1;

    v1 = a1->f0xc_32;
    return *(ptr_u *)(v1 != 0 ? ((uint64_t)(v1 - 1) << 3) + a1->f0x10_64 : (uint64_t)a1 + 88);
}

uint64_t sub_140a0ecb0(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_1408f3c30(&local_18);
}

int8_t sub_140a0ecd0(struct s_140a0ecd0_0 *a1)
{
    struct s_140a0ecd0_32 *v1;
    float v2, v3, v4, v5, v6, v10;
    uint128_t v7, v8, v9, v11, v12;
    uint8_t v13;

    v1 = (struct s_140a0ecd0_32 *)a1->f0x60_64;
    v2 = v1->f0x0_f32;
    v3 = v1->f0x4_f32;
    v4 = *(float_u *)a1->f0x88_64;
    v5 = v4 - a1->f0x38_f32;
    v6 = v3 - v2;
    if (__builtin_expect(!!(!(v6 >= 1e-6f)), 0)) {
        v7 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v9 = (uint32_t)-(int32_t)(v3 <= v4);
    } else {
        v10 = (v4 - v2) / v6;
        v7 = insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v10), 2.0f, -1.0f)), 0, 32);
        v8 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v9 = (uint32_t)-(int32_t)(v10 < 0.0f);
    }
    v11 = v_select32x4(v9, v8, v7);
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))) {
        v12 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(0.0f > v5)), (uint8_t)(0.0f > as_f32((uint32_t)v11)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4((uint128_t)as_u32(v5), v11, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = as_f32((uint32_t)v12) == as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    } else {
        v13 = f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)) > 0.999999f;
    }
    return v13;
}

void class_1465c0dd0::sub_140a0edf0(struct s_140008a30_3 *a2, struct s_140008a30_3 *a3)
{
    struct s_140a0edf0_32 *v1;
    struct s_140a0edf0_33 *v2, *v6;
    float v3, v4, v7, v10, v11, v12, v13, v14, v15;
    uint128_t v5, v8, v9;

    v1 = (struct s_140a0edf0_32 *)sub_140a0ec90(((struct class_1465c0d60 *)(this)));
    v2 = (struct s_140a0edf0_33 *)this->f0x60_64;
    v3 = v1->f0x20_f32;
    v4 = v1->f0x24_f32;
    v5 = (uint128_t)as_u32(v2->f0x4_f32 - v2->f0x0_f32);
    *(uint128_t *)a2 = 0;
    *(uint128_t *)a3 = *(uint128_t *)v2;
    v6 = (struct s_140a0edf0_33 *)this->f0x60_64;
    v7 = *(float_u *)this->f0x80_64;
    v8 = v_shuffle32x4((uint128_t)as_u32(v7), v5, 0, 4, 2, 3);
    v9 = v_fmax_x86_32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
    v10 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    if (__builtin_expect(!!(as_f32((uint32_t)v9) > v10), 0)) {
        v7 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v7 == 0.0f) & 0x3f800000)) * v10;
    }
    v11 = f32_fma(-v10, v4, v6->f0x4_f32);
    if (v7 > 1e-6f) {
        v12 = v7 + a3->f0x0_f32;
        v10 = v10 - v7;
        a3->f0x0_f32 = v12;
        v13 = f32_fma(v10, v3, v12);
    } else {
        v13 = f32_fma(v10, v3, v6->f0x0_f32);
        if (__builtin_expect(!!(-1e-6f > v7), 0)) {
            v14 = v7 + a3->f0x4_f32;
            v10 = v7 + v10;
            a3->f0x4_f32 = v14;
            v11 = f32_fma(-v10, v4, v14);
        }
    }
    v15 = v10 * 0.5f;
    a2->f0x0_f32 = f32_min_x86(v15 + a3->f0x0_f32, v13);
    a2->f0x4_f32 = f32_max_x86(a3->f0x4_f32 - v15, v11);
    return;
}
