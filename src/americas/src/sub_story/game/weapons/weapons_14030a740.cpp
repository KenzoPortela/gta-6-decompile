#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14030a740.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/animation/animation_1420b9c20.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/audio/audio_145593570.h"

void sub_14030a740(struct s_14030a740_0 *a1, struct s_14030a740_1 *a2, uint64_t a3)
{
    struct s_14030a740_32 *v1;
    void *v2;
    struct s_14030a740_33 *v3;
    uint64_t v4, v5, v6;
    struct s_14030a740_34 *v7;

    v1 = (struct s_14030a740_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)a1->f0x0_64;
    } else {
        v2 = (void *)v1->f0x10_64;
        if (v2 == NULL) {
            v2 = *(ptr_u *)a1->f0x0_64;
        }
    }
    v3 = (struct s_14030a740_33 *)a1->f0x8_64;
    if ((uint8_t)sub_14030a800(v2, a2->f0x0_32) == 0) {
        return;
    }
    v5 = *(uint64_u *)a1->f0x10_64;
    v4 = *(uint64_u *)a1->f0x0_64;
    if ((((uint64_t)v2 ^ v4) | v5) == 0) {
        v6 = ((uint64_t)(sub_14030aa40(v3, v2)));
        *(uint64_u *)a1->f0x10_64 = v6;
        v5 = *(uint64_u *)a1->f0x10_64;
    } else if ((uint64_t)v2 != v4) {
        v5 = ((uint64_t)(sub_14030aa40(v3, v2)));
    }
    v7 = (struct s_14030a740_34 *)v3->f0x58_64;
    sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), a2->f0x0_32, ((void *)(a3)), v5);
    v3->f0x30_32 = 0;
    return;
}

uint64_t sub_14030a800(void *a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a2 - 75;
        if (__builtin_expect(!!(v2 > 13), 0)) {
            v1 = (rax & 0xffffffffffffff00) | 1;
        } else {
            v1 = (uint32_t)3999 >> ((uint8_t)v2 & 0x1f);
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t class_146648630::vf14()
{
    struct s_14030a820_32 *v1;
    uint64_t v2, v22;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24;
    uint128_t local_58;

    this->f0x60_32 = 0x3f800000;
    v1 = (struct s_14030a820_32 *)this->f0x48_64;
    sub_1451fccf0(&local_58);
    v2 = ((uint64_t)(sub_145073c10()));
    v3 = *(uint128_t *)(v2 + 2976);
    v4 = local_58;
    v5 = v_fmul32x4(v3, v3);
    v6 = v_fmul32x4(v4, v4);
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v4, v3);
    v11 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7))));
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
    v16 = rsqrtps(v15);
    v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
    v18 = v_fmul32x4(v13, v13);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v18), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v20 = v_select32x4(v13, v_fmuladd32x4(v_fneg32x4(v19), v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v19, v17));
    v21 = v_select32x4(v_shuffle64x2(v11, v11, 1, 3), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    if (!(f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21)) > v1->f0x48_f32)) {
        return v2;
    }
    sub_1407ce5c0(&local_58);
    v22 = ((uint64_t)(sub_145073c10()));
    v23 = v_shuffle32x4(v_fmul32x4(local_58, *(uint128_u *)(v22 + 2976)), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) >= 0.0f)) {
        v2 = v1->f0x44_32;
    } else {
        v2 = v1->f0x40_32;
    }
    if ((uint32_t)v2 != 0) {
        this->f0x64_32 = v2;
    }
    return v2;
}

void *sub_14030aa40(struct s_14030aa40_0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6, v9;
    uint64_t v3, v7;
    struct s_14030aa40_32 *v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)sub_1420b9c20(a1);
    if (v1 == NULL) {
        v1 = (void *)VCALL(a2, 1)(a2);
        VCALL(v1, 1)(v1);
        v2 = a1->f0x14_32;
        if (v2 != a1->f0x10_32) {
            v3 = v2;
            v4 = (void *)a1->f0x18_64;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = a1->f0x14_32;
            if (v6 != 0) {
                memcpy(v4, ((void *)(a1->f0x18_64)), (uint64_t)v6 << 3);
            }
            v7 = a1->f0x18_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x18_64 = (uint64_t)v4;
            a1->f0x10_32 = v5;
            v3 = a1->f0x14_32;
        }
        a1->f0x14_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    sub_145593570(((struct s_145593570_0 *)(a1->f0x58_64 + 488)), v1);
    VCALL(v1, 27)(v1, *(uint32_u *)(a1->f0x48_64 + 8));
    VCALL(v1, 2)(v1);
    v8 = (struct s_14030aa40_32 *)a1->f0x58_64;
    VCALL(v1, 23)(v1, &local_28, 1);
    v9 = local_28;
    sub_144215b80(v8->f0x208_32, ((void *)(v8->f0x210_64)), &local_24, v9);
    VCALL(v1, 24)(v1, local_24, &local_24, v9);
    return v1;
}
