#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7400.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"

void sub_140c7d420(struct s_140c7d420_0 *a1, uint128_t a2, struct s_140c7d420_2 *a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    void *v1;
    float v2, v7;
    int32_t v3;
    struct s_140c7d420_32 *v4, *v5, *v6;

    v1 = (void *)a7;
    v2 = as_f32(a5);
    v3 = a6;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   == 0) {
        return;
    }
    if (as_f32((uint32_t)a2) >= 0.0f) {
        v4 = (struct s_140c7d420_32 *)a1->f0x780_64;
        VCALL(v4, 10)(v4, a2);
        v5 = (struct s_140c7d420_32 *)a1->f0x780_64;
        VCALL(v5, 12)(v5, a2);
    }
    if (!(v2 >= 0.0f)) {
        v2 = a3->f0x0_f32;
    }
    v6 = (struct s_140c7d420_32 *)a1->f0x780_64;
    v6->f0x3c_f32 = v2;
    *(uint128_t *)(((char *)((void *)v6)) + 32) = *(uint128_t *)a3;
    if (__builtin_expect(!!((~a1->f0x5c5_8 & 6) == 0), 0)) {
        *(float_u *)(a1->f0x780_64 + 40) = f32_min_x86(a3->f0x8_f32, 0.25f);
    }
    if (a4 >= 0.0f) {
        v7 = a4;
    } else {
        v7 = a3->f0x0_f32;
    }
    *(float_u *)(a1->f0x780_64 + 52) = v7;
    a1->f0x7cc_8 = a1->f0x7cc_8 | 2;
    sub_140c7d590(a1, v3);
    if (v1 != NULL) {
        sub_140c7d900(((struct s_140380920_0 *)(((char *)((void *)a1)) + 320)), v1); return;
    }
    return;
}

struct s_140c7d590_16 *sub_140c7d590(struct s_140c7d590_0 *a1, float a2)
{
    struct s_140c7d590_16 *v1;

    a1->f0x7e8_32 = as_u32(a2);
    v1 = (struct s_140c7d590_16 *)a1->f0x790_64;
    if (v1 != NULL && v1->f0x8_64 != 0 && v1->f0x0_64 != 0) {
        v1->f0x2c_32 = as_u32(a2);
    }
    return v1;
}

uint64_t class_1466dfd90::vf10(uint128_t a2)
{
    uint128_t v1;
    uint64_t v2;

    this->f0x32c_32 = (uint32_t)sub_140c7d610(this, 0, a2);
    v1 = ((float (*)(FD_ANYARGS))sub_140c7d610)(this, 1, a2,   &v2);
    this->f0x330_32 = v1;
    return v2;
}

float sub_140c7d610(struct class_1466dfd90 *a1, uint32_t a2, float a3)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;

    v1 = (void *)sub_14528f110(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 4)(v1);
        v3 = as_u32(as_f32((uint32_t)v2) * a3);
    } else {
        v3 = 0;
    }
    return as_f32(v3);
}

uint64_t class_1466dfd90::vf12(uint128_t a2)
{
    sub_140c7d690(((struct s_140463520_32 *)(this)), 0, a2);
    return sub_140c7d690(((struct s_140463520_32 *)(this)), 1, a2);
}

uint64_t sub_140c7d690(struct s_140c7d6b0_0 *a1, uint32_t a2, uint128_t a3)
{
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 2) + 820) = a3;
    return sub_140c7d6b0(a1, a3);
}

uint64_t sub_140c7d6b0(struct s_140c7d6b0_0 *a1, float a2)
{
    uint128_t v1, v2, v4, v5, v8, v11, v13, v15, v18;
    float v3, v6, v7, v9, v10, v12, v14, v16;
    uint64_t v17;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_fmax_x86_32x4((uint128_t)a1->f0x14_64, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    v3 = f32_max_x86(a1->f0x10_f32, a2);
    v4 = insert128((uint128_t)as_u32(v3), (uint64_t)v2, 64, 64);
    *(uint128_t *)&a1->f0x10_32 = v_shuffle32x4(v_shuffle32x4(v4, v2, 0, 2, 5, 7), (uint128_t)as_u32(v3), 0, 1, 2, 4);
    a1->f0x30_f32 = f32_max_x86(a1->f0x30_f32, a2);
    a1->f0x38_f32 = f32_max_x86(a1->f0x38_f32, a2);
    v5 = VCALL(a1, 33)(a1, a1->f0x20_32, v4);
    v6 = as_f32((uint32_t)v5) + v3;
    v7 = a1->f0x14_f32;
    v8 = VCALL(a1, 33)(a1, a1->f0x24_32);
    v9 = as_f32((uint32_t)v8) + v7;
    v10 = a1->f0x18_f32;
    v11 = VCALL(a1, 33)(a1, a1->f0x28_32);
    v12 = as_f32((uint32_t)v11) + v10;
    v13 = sub_140c7d8c0(a1);
    v14 = a1->f0x38_f32;
    v15 = VCALL(a1, 33)(a1, a1->f0x3c_32);
    a1->f0x20_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 34))(a1, insert128(v5, as_u32(f32_max_x86(v6 - a1->f0x10_f32, 0.0f)), 0, 32));
    a1->f0x24_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 34))(a1, insert128(v8, as_u32(f32_max_x86(v9 - a1->f0x14_f32, 0.0f)), 0, 32));
    a1->f0x28_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 34))(a1, insert128(v11, as_u32(f32_max_x86(v12 - a1->f0x18_f32, 0.0f)), 0, 32));
    v16 = v14 + as_f32((uint32_t)v15);
    a1->f0x34_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 34))(a1, insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13) - a1->f0x30_f32, 0.0f)), 0, 32));
    v17 = VCALL(a1, 34)(a1, f32_max_x86(v16 - a1->f0x38_f32, 0.0f),   &v18);
    a1->f0x3c_32 = v18;
    return v17;
}

float class_1466dfd90::vf34(float a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint128_t v4;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf30__purecall)(this)   == 0) {
        return 0.0f;
    }
    v1 = this->f0xe0_32;
    if (__builtin_expect(!!(v1 != 3 && v1 != 1), 0)) {
        if (v1 != 2) {
            return 0.0f;
        }
        v2 = sub_14528f110(this, 0) == 0;
    } else {
        v2 = 0;
    }
    v3 = (void *)sub_14528f110(this, v2);
    v4 = VCALL(v3, 4)(v3);
    return as_f32((uint32_t)v4) * a2;
}

float sub_140c7d8c0(struct s_140c7d8c0_0 *a1)
{
    float v1, v2;

    v1 = a1->f0x30_f32;
    v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 33))(a1, a1->f0x34_32)) + v1;
    return v2;
}

float class_1463cc000::vf34(float a2)
{
    return a2 * this->f0x388_f32;
}

void sub_140c7d900(struct s_140c7d900_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v8, v10, v13, v15;
    uint64_t v2, v7;
    struct s_140c7d900_32 *v3;
    void *v6, *v18;
    struct s_140c7d900_33 *v9;
    struct s_140c7d900_34 *v11;
    uint8_t v12;
    struct s_140c7d900_35 *v14;
    struct s_144e40a00_0 *v16;
    uint128_t v17;
    v256_t v19, v20;
    struct s_1450cb0e0_0 *v21;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[112];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x2b0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint64_t)v6 + (uint32_t)v2 * v3->f0x8_32 + 156;
    v8 = *(uint32_u *)v7;
    v9 = (struct s_140c7d900_33 *)sub_1450ed6c0(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v11 = (struct s_140c7d900_34 *)v9->f0x10_64;
        if (v11 == NULL) {
            v10 = v8;
        } else {
            v12 = v11->f0x30_8;
            v13 = (uint32_t)v12 & 0x1f;
            if (lshr32(28, v13) & 1) {
                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
                v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                a1->f0x3c0_32 = (v13 << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
                *(uint128_t *)(((char *)((void *)a1)) + 800) = *(uint128_t *)(((char *)((void *)v9)) + 80);
                *(uint128_t *)(((char *)((void *)a1)) + 816) = *(uint128_t *)(((char *)((void *)v9)) + 96);
                v10 = *(uint32_u *)v7;
            } else {
                v10 = v8;
            }
        }
    }
    v16 = (struct s_144e40a00_0 *)sub_1450bb780(v10);
    if (v16 == NULL) {
        local_e8 = 0;
        local_d8 = 0;
    } else {
        sub_144e40a00(v16, &local_d8);
        sub_144fe4920(v16, &local_e8);
    }
    v17 = local_d8;
    local_48 = local_e8;
    local_58 = v17;
    sub_1430cb870(a1, ((struct s_140a8ad00_0 *)(local_c8)), a2, &local_58, ((uint64_t)(&local_48)), 0, 0xffffffff);
    v18 = ((char *)((void *)a1)) + 80;
    if ((void *)v18 != local_c8) {
        sub_140792c10(v18, ((struct s_1400016d0_33 *)(*(uint64_u *)local_c8)));
    }
    a1->f0xb8_64 = *(uint64_u *)&local_c8[104];
    v19 = *(v256_u *)&local_c8[8];
    v20 = *(v256_u *)&local_c8[40];
    *(v256_u *)(((char *)((void *)a1)) + 152) = *(v256_u *)&local_c8[72];
    *(v256_u *)(((char *)((void *)a1)) + 120) = v20;
    *(v256_u *)(((char *)((void *)a1)) + 88) = v19;
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c8));
    if (v21 != NULL) {
        sub_1450cb0e0(v21, local_c8);
    }
    sub_141ff7400(((struct s_1401416f0_16 *)(a1)), ((struct s_141ff7400_1 *)(v18)));
    a1->f0x484_8 = a1->f0x484_8 | 2;
    return;
}
