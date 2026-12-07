#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594980.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/scene/scene_14102dcd0.h"
#include "americas/src/sub_story/game/audio/audio_141561b30.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"
#include "americas/src/sub_story/game/system/system_141b58600.h"
#include "americas/src/sub_story/game/text/text_141be3a40.h"
#include "americas/src/sub_story/game/animation/animation_141be3bb0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t class_14619d8f0::vf31(struct s_14052fd40_0 *a2)
{
    uint64_t r15;
    uint32_t v1, v2, v7, v31;
    uint8_t v3, v9, v10, v14;
    uint64_t v4, v5, v13, v15, v21, v22, v28, v30;
    float v6, v8, v17, v18, v20, v23, v24, v25, v26, v27, v29;
    struct s_141be3da0_0 *v11;
    void *v12;
    int32_t v16, v19;
    uint8_t local_98[32];

    sub_140591980(((struct class_14619d520 *)(this)), a2);
    v1 = this->f0x14c_32;
    v2 = (v1 >> 9) & 1;
    if ((v1 & 0x402) == 0) {
        v3 = v2;
    } else {
        v4 = this->sub_141be3bb0();
        v5 = this->sub_1458c9a50();
        v3 = (uint8_t)v5 | (uint8_t)v4 | (uint8_t)v2;
    }
    v6 = this->f0x24c_f32;
    if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)), 0)) {
        v7 = (r15 & 0xffffffffffffff00) | 1;
    } else {
        v8 = this->f0x250_f32;
        v7 = (r15 & 0xffffffffffffff00) | (uint8_t)(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8));
    }
    v9 = (uint8_t)v7 ^ 1;
    v10 = v3 & v9;
    if ((v1 >> 9) & 1) {
        sub_144ec8b40();
        v11 = (struct s_141be3da0_0 *)sub_141561e10();
        sub_141be3a40(a2);
        v12 = ((char *)((void *)this)) + 552;
        this->f0x230_32 = 0;
        v13 = sub_140c1b970(v12, 0);
        this->f0x25e_8 = 0;
        if ((uint8_t)v7 == 0) {
            v14 = this->f0x23c_8;
            v15 = this->f0x220_64;
            *(uint64_u *)local_98 = this->f0x160_64;
            *(uint64_u *)&local_98[8] = v15;
            *(uint32_u *)&local_98[16] = 0;
            *(uint8_t *)&local_98[20] = v14;
            sub_141be3da0(v11, ((struct s_141be3da0_1 *)(local_98)), a2, ((struct s_140007de0_32 *)(((char *)((void *)this)) + 360)), ((uint64_t)(((char *)((void *)this)) + 606)), ((uint64_t)(v12)), 0, ((uint64_t)(((char *)((void *)this)) + 516)), ((uint64_t)(((char *)((void *)this)) + 464)));
            v13 = sub_140591a10(((struct s_14050c330_0 *)(this)), a2);
        }
    } else {
        v13 = ((uint64_t)v7 & 0xffffffffffffff00) | v9;
    }
    if (v10 == 0) {
        return v13;
    }
    v16 = this->f0x1c8_32;
    if (v16 == 0) {
        return v13;
    }
    v17 = this->f0x248_f32;
    v18 = v17 * 0.5f;
    if (__builtin_expect(!!(v16 != 1), 0)) {
        v19 = this->f0x200_32;
        if (v19 == 0) {
            v20 = 0.0f;
        } else {
            v21 = (int64_t)v19 << 3;
            v20 = 0.0f;
            v22 = 0;
            do {
                v20 = v20 + *(float_u *)(((char *)((void *)this)) + v22 + 464);
                v22 = v22 + 8;
            } while (v21 != v22);
        }
        v23 = this->f0x244_f32;
        v24 = v23;
        v25 = f32_fma(-v23, v20, this->f0x24c_f32) * v17 / (float)(int64_t)(uint64_t)(uint32_t)(v16 - 1);
    } else {
        v24 = this->f0x244_f32;
        v25 = 0.0f;
    }
    v26 = v18 * this->f0x258_f32;
    v28 = (int64_t)v16 << 4;
    v27 = v24 * v17;
    v29 = v18 * this->f0x254_f32;
    v30 = 0;
    v31 = 0;
    do {
        sub_14538eaf0(((struct s_140185980_3 *)(local_98)));
        *(float_u *)&local_98[12] = v29 + *(float_u *)&local_98[12];
        *(float_u *)&local_98[28] = v26 + *(float_u *)&local_98[28];
        sub_1458c9840(((struct s_14102dcd0_34 *)(local_98)), v27);
        sub_1458c98c0(((struct s_141b590d0_32 *)(local_98)), v27);
        sub_140594980(((struct s_14052fd70_32 *)(*(uint64_u *)(((char *)((void *)this)) + v30 + 368))));
        v13 = v31;
        v30 = v30 + 16;
        v29 = f32_fma(v27, *(float_u *)(((char *)((void *)this)) + (v13 << 3) + 464), v29 + v25);
        v31 = v31 + 1;
    } while (v28 != v30);
    return v13;
}

void sub_1458c9840(struct s_1458c9840_0 *a1, float a2)
{
    float v1, v2, v3;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x10_f32;
    v3 = a2 / as_f32((uint32_t)sub_1458c98b0(v1, v2));
    a1->f0x0_f32 = v1 * v3;
    a1->f0x10_f32 = v2 * v3;
    return;
}

float sub_1458c98b0(float a1, float a2)
{
    return f32_sqrt(f32_fma(a2, a2, a1 * a1));
}

void sub_1458c98c0(struct s_1458c98c0_0 *a1, float a2)
{
    float v1, v2, v3;

    v1 = a1->f0x4_f32;
    v2 = a1->f0x14_f32;
    v3 = a2 / as_f32((uint32_t)sub_1458c9930(v1, v2));
    a1->f0x4_f32 = v1 * v3;
    a1->f0x14_f32 = v2 * v3;
    return;
}

float sub_1458c9930(float a1, float a2)
{
    return f32_sqrt(f32_fma(a1, a1, a2 * a2));
}

void sub_1458c9940(void *a1, struct s_1458c9940_1 *a2)
{
    struct s_1458c9940_32 *v1;

    sub_1458c99a0(((struct s_140004ce0_1 *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)a2->f0x1d_8 & 0x7f) << 3) + 1712))));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)a2))->dtor();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5da8));
    sub_1458c99b0(v1, a2);
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, a2); return;
    }
    return;
}

void sub_1458c99a0(struct s_1458c99a0_0 *a1)
{
    a1->f0x8_32 = a1->f0x8_32 - 1;
    VCALL(a1, 2)(a1); return;
}

void sub_1458c99b0(struct s_1458c99b0_0 *a1, void *a2)
{
    int32_t v1, v3, v4, v5, v7;
    uint64_t v2, v6, v8;
    bool v9;

    v1 = ((uint64_t)a2 - a1->f0x0_64) / a1->f0x8_32;
    v2 = a1->f0x20_64;
    v3 = ((*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v1 << 2)) & 0x7f000000) | v1) + 0x1000000;
    v4 = (v3 & 0x7f000000) != 0 ? v3 : (v1 & 0xffffff) | 0x1000000;
    v5 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x7f000000;
    v6 = v4 & 0xffffff;
    for (;;) {
        *(uint32_u *)(a1->f0x28_64 + (v6 << 2)) = ((uint32_t)v2 & 0xffffff) | v7;
        v8 = atomic_cas64((uint64_t)&a1->f0x20_64, v2, ((v2 & 0xffffffff00000000) | v6) + 0x100000000);
        v9 = v2 == v8;
        if (v2 != v8) {
            v2 = v9 ? v2 : v8;
        } else {
            break;
        }
    }
    return;
}

int8_t class_14619d8f0::sub_1458c9a50()
{
    uint128_t v1;
    float v2, v3, v4, v5, v6, v7;
    uint8_t v8;
    uint64_t local_20;
    uint8_t local_18[8];

    if (__builtin_expect(!!(this->f0x25d_8 == 1), 0)) {
        sub_14102d630(((struct s_14050c330_0 *)(this)), local_18, &local_20);
        v1 = v_fdiv32x4((uint128_t)local_20, v_fadd32x4((uint128_t)this->f0x254_64, (uint128_t)this->f0x24c_64));
        v2 = f32_min_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)));
        v3 = this->f0x248_f32;
        v4 = as_f32((uint32_t)(~insert128(v1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32)));
        v5 = v4 - v3;
        v6 = f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5);
        v7 = f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)), f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) * 1e-6f;
        v8 = !(v7 >= v6);
        if (!(v7 >= v6)) {
            this->f0x248_f32 = v4;
        }
    } else {
        v8 = 0;
    }
    return v8;
}
