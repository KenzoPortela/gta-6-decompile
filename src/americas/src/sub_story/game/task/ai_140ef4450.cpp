#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef4450.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0ea20.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"

void class_1465c0d60::sub_140ef4450(uint8_t a2)
{
    struct s_140ef4450_32 *v1;
    void *v2;
    float v3, v4;
    uint128_t v5, v6;

    this->sub_140ef44d0(a2);
    v1 = (struct s_140ef4450_32 *)this->f0x60_64;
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

void class_1465c0d60::sub_140ef44d0(uint8_t a2)
{
    uint64_t v1, v5;
    struct s_140ef44d0_32 *v2;
    uint8_t v3, v4;
    float v6, v7, v8, v9, v10, v11, v12, v14, v15, v16;
    uint128_t v13;
    uint8_t local_48[8];
    uint8_t local_38[8];

    v1 = sub_140a0ecd0(this);
    v2 = (struct s_140ef44d0_32 *)this->f0x60_64;
    if (v2->f0x0_f32 > this->f0x70_f32) {
        v3 = 1;
    } else {
        v3 = this->f0x74_f32 > v2->f0x4_f32;
    }
    v4 = *(uint8_t *)(((char *)(sub_145073c10())) + 2952);
    v5 = ((uint64_t)(sub_140a0ec90(this)));
    if (v4 != 0) {
        this->f0x90_32 = 0;
        return;
    }
    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v5 + 32))) & 3) == 3 || (uint8_t)v1 != 1 || a2 != 0 || v3 != 0) {
        this->f0x90_32 = 0;
        return;
    }
    this->sub_140ef4670(((struct s_140008a30_3 *)(local_38)), ((struct s_140008a30_3 *)(local_48)));
    v6 = *(float_u *)local_38;
    v7 = *(float_u *)this->f0x88_64;
    if (v6 >= v7) {
        v8 = *(float_u *)local_48;
        v9 = v6 - v8;
        if (!(v9 >= 1e-6f)) {
            v10 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v6 <= v7) & 0x3f800000));
            goto L_b17;
        }
        v11 = (v7 - v8) / v9;
        if (0.0f > v11) {
            v10 = 0.0f;
            goto L_b17;
        }
        v10 = f32_min_x86(1.0f, v11);
    } else {
        v12 = *(float_u *)&local_38[4];
        if (!(v7 >= v12)) {
            v13 = 0;
            this->f0x90_32 = v13;
            return;
        }
        v14 = *(float_u *)&local_48[4];
        v15 = v14 - v12;
        if (!(v15 >= 1e-6f)) {
            v10 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v14 <= v7) & 0x3f800000));
            goto L_b17;
        }
        v16 = (v7 - v12) / v15;
        if (0.0f > v16) {
            v10 = 1.0f;
            goto L_b17;
        }
        v10 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v16), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v16), 0, 32)));
    }
    if (!(v10 >= 0.0f)) {
        v13 = 0;
        this->f0x90_32 = v13;
        return;
    }
L_b17:
    v13 = powf(f32_fma(v10, 595.0f, 5.0f), v10 + 1.0f);
    this->f0x90_32 = v13;
    return;
}

void class_1465c0d60::sub_140ef4670(struct s_140008a30_3 *a2, struct s_140008a30_3 *a3)
{
    struct s_140ef4670_32 *v1;
    struct s_140ef4670_33 *v2, *v6;
    float v3, v4, v7, v10, v11, v12, v13, v14, v15;
    uint128_t v5, v8, v9;

    v1 = (struct s_140ef4670_32 *)sub_140a0ec90(this);
    v2 = (struct s_140ef4670_33 *)this->f0x60_64;
    v3 = v1->f0x20_f32;
    v4 = v1->f0x24_f32;
    v5 = (uint128_t)as_u32(v2->f0x4_f32 - v2->f0x0_f32);
    *(uint128_t *)a3 = *(uint128_t *)v2;
    *(uint128_t *)a2 = 0;
    v6 = (struct s_140ef4670_33 *)this->f0x60_64;
    v7 = *(float_u *)this->f0x80_64;
    v8 = v_shuffle32x4((uint128_t)as_u32(v7), v5, 0, 4, 2, 3);
    v9 = v_fmax_x86_32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
    v10 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    if (as_f32((uint32_t)v9) > v10) {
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
        if (-1e-6f > v7) {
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
