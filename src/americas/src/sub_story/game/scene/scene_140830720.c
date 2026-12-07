#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/frontend/frontend_140472c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/scene/scene_1406ca320.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/audio/audio_141b7b3e0.h"
#include "americas/src/sub_story/game/network/network_142092910.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"

__regs_t sub_140830720(struct s_140830720_0 *a1)
{
    uint128_t xmm0;
    struct s_140830720_35 *rax;
    uint8_t v1;
    float v2, v18, v19;
    uint64_t v3;
    struct s_140830720_32 *v4;
    uint128_t v5, v6, v7, v17, v20, v21;
    struct s_140830720_33 *v8;
    void *v9;
    uint32_t v10, v12, v13, v14;
    struct s_140830720_34 *v11;
    uint16_t v15;
    struct s_140830720_36 *v16;

    v1 = a1->f0x1e4_8;
    if ((v1 & 4) != 0 || a1->f0x18_8 == 255) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = *(float_u *)&g_14abbef4c;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = (struct s_140830720_32 *)sub_1408309c0(v3);
    if (v4 == NULL) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (struct s_140830720_33 *)sub_14006d460(v4->f0x9c_32);
        if (v8 == NULL) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else {
            v5 = v8->f0x28_32;
            v6 = v8->f0x20_32;
            v7 = v8->f0x24_32;
        }
    }
    v9 = (void *)(v3 + 156);
    v10 = *(uint32_u *)v9;
    v11 = (struct s_140830720_34 *)sub_1454c0f00(v10);
    if (__builtin_expect(!!(v11 == NULL || v11->f0x10_32 == 0), 0)) {
        if ((v1 & 1) != 0) {
            if ((uint8_t)!(as_f32((uint32_t)v5) > 0.0f) == (v1 & 2) >> 1) {
                xmm0 = 0;
            } else {
                xmm0 = 0;
                v5 = 0;
                v6 = 0;
                v7 = 0x3f800000;
            }
        }
    } else {
        v5 = 0;
        v6 = 0;
        v7 = 0x3f800000;
    }
    rax = (struct s_140830720_35 *)sub_140830a60(v10);
    if (rax == NULL) {
        v12 = v10;
    } else {
        v13 = rax->f0x10_32;
        if (__builtin_expect(!!((rax->f0x8_64 & 0xfffffffffffffff0) == v3), 0)) {
            v14 = v13 & 0xfffff7ff;
            rax->f0x10_32 = v14;
            v15 = v14;
        } else {
            v15 = v13;
        }
        if ((v15 >> 10) & 1) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v12 = *(uint32_u *)v9;
    }
    v16 = (struct s_140830720_36 *)sub_144da0df0(v12);
    if (__builtin_expect(!!(v16 == NULL || (v16->f0x28_8 & 4) == 0), 0)) {
        v17 = sub_140830c20(a1, v2);
        sub_140831000(a1, v2, v6, v7, (uint32_t)v5);
        sub_140830d30(a1, v17, v2);
        return __tailcall(sub_140830cc0(a1, v2));
    }
    v18 = a1->f0x1a4_f32;
    v19 = (as_f32((uint32_t)v5) - v18) / v2;
    v20 = sub_140830bb0(v12);
    v21 = as_u128(sub_140830b60(v12)) ^ u128(0x8000000080000000, 0x8000000080000000);
    return __tailcall(sub_140830990(a1, f32_fma(v2, as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v19 < as_f32((uint32_t)v21)), 0, 32), v21, insert128(v20, as_u32(f32_min_x86(as_f32((uint32_t)v20), v19)), 0, 32))), v18)));
}

void sub_140830990(struct s_140830990_0 *a1, float a2)
{
    a1->f0x1a4_32 = as_u32(a2);
    a1->f0x1a8_32 = as_u32(a2);
    a1->f0x1b0_32 = as_u32(a2);
    a1->f0x1b4_32 = as_u32(a2);
    return;
}

void *sub_1408309c0(struct s_140830a10_0 *a1)
{
    struct s_1408309c0_32 *v1;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1408309c0_32 *)sub_140830a10(a1);
    if (v1 == NULL) {
        return NULL;
    }
    do {
        if ((uint8_t)(v1->f0xfa_8 - 13) <= 1) {
            return (void *)v1;
        }
        v1 = *(ptr_u *)(sub_144e2a320(v1->f0x9c_32) + 40);
    } while (v1 != NULL);
    return NULL;
}

uint64_t sub_140830a10(struct s_140830a10_0 *a1)
{
    struct s_140830a10_32 *v1;

    v1 = (struct s_140830a10_32 *)sub_140830a60(a1->f0x9c_32);
    if (v1 == NULL) {
        return sub_1406ca320(a1);
    }
    return sub_140830a50(v1->f0x8_64);
}

void *sub_140830a50(uint64_t a1)
{
    return (void *)(a1 & 0xfffffffffffffff0);
}

uint64_t sub_140830a60(uint32_t a1)
{
    struct s_140830a60_32 *v1;

    v1 = (struct s_140830a60_32 *)sub_144e2a320(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140830a90(v1->f0x3c_32);
}

uint64_t sub_140830a90(uint32_t a1)
{
    struct s_140830a90_32 *v1;

    v1 = (struct s_140830a90_32 *)sub_140830ac0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140830b10(v1->f0x9c_32);
}

void *sub_140830ac0(uint32_t a1)
{
    struct s_140830ac0_32 *v1;
    uint32_t v2, v3;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}

void *sub_140830b10(uint32_t a1)
{
    uint16_t v1;
    struct s_140830b10_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 4) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x48_64 + v2->f0x40_64);
        }
    }
    return NULL;
}

float sub_140830b60(uint32_t a1)
{
    struct s_140830b60_32 *v1;
    uint32_t v2;
    float v3;

    v1 = (struct s_140830b60_32 *)sub_140a06bf0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x3f800000;
    } else {
        if ((uint8_t)sub_140472c50(a1) != 0) {
            v3 = 1.0f;
        } else {
            v3 = 0.9f;
        }
        v2 = as_u32(f32_min_x86(v3 * v1->f0x3c_f32, 9.8f));
    }
    return as_f32(v2);
}

float sub_140830bb0(uint32_t a1)
{
    uint32_t v1;
    float v2, v4;
    struct s_140830bb0_33 *v3;

    if (__builtin_expect(!!((uint8_t)sub_140472c50(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(float_u *)(sub_140a06bf0(a1) + 56);
        v3 = (struct s_140830bb0_33 *)sub_14522be80(a1);
        if (v3 == NULL) {
            v4 = 0.0f;
        } else {
            v4 = *(float_u *)((void *)v3 + (int64_t)(int32_t)v3->f0x15f4_32 * 160 + 156);
        }
        v1 = as_u32(f32_fma(v4, v2 * -0.5f, v2));
    }
    return as_f32(v1);
}

uint128_t sub_140830c20(struct s_140830c20_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4, v5;
    bool v6, v7, v8;

    v1 = a1->f0x1a4_f32;
    v2 = as_f32((uint32_t)a2) * 0.5f;
    v3 = a1->f0x1b0_f32;
    v4 = f32_fma(as_f32((uint32_t)a2), v1, v2 * (a1->f0x1a8_f32 - v1));
    v5 = f32_fma(v3, as_f32((uint32_t)a2), v2 * (a1->f0x1b4_f32 - v3));
    v6 = f32_unordered(v4, 0.0f);
    v7 = f32_lessgreater(v4, 0.0f);
    if (__builtin_expect(!!(!v7 && !v6 && v5 == 0.0f), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(!v7 && !v6), 1)) {
        v8 = f32_unordered(v5, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v5, 0.0f) || v8), 0)) {
            return v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        }
    }
    return insert128(a2, as_u32((v5 - v4) / v4), 0, 32);
}

void sub_140830cc0(struct s_140830cc0_0 *a1, float a2)
{
    float v1;
    uint128_t v2;

    a1->f0x1a8_32 = a1->f0x1a4_32;
    v1 = a2 * a1->f0x1a0_f32;
    ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 8),   &v2);
    a1->f0x1a4_f32 = f32_fma(v1, as_f32((uint32_t)v2), a1->f0x1a4_f32);
    a1->f0x1a0_32 = 0;
    return;
}

void sub_140830d30(struct s_140830d30_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    float v2, v3, v4, v5, v7, v17, v18, v19, v20, v21, v22;

    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 8),   &v1);
    v2 = a1->f0x1b0_f32;
    v3 = a1->f0x1a4_f32;
    v4 = as_f32((uint32_t)v1) / as_f32((uint32_t)a3);
    v5 = v2 - v3;
    v6 = insert128(v1, as_u32(v4 * (v2 - a1->f0x1b4_f32)), 0, 32);
    v7 = v4 * v5;
    v8 = insert128(v1, as_u32(v7), 0, 32);
    v9 = sub_140830f10(a2, sub_140830c20(a1, a3));
    v10 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), insert128(v1, as_u32(f32_fma(-v5, v4, -0.0f)), 0, 32), v8);
    v11 = v_shuffle32x4(insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v1) * 9.8f * as_f32((uint32_t)v9))), 0, 32), v6, 0, 4, 2, 3);
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f) & 0x3f800000);
    v13 = v_fmax_x86_32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11);
    v14 = v_fsub32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < as_f32((uint32_t)v14)), 0, 32), v15, u128(0x8000000080000000, 0x8000000080000000));
    v17 = as_f32((uint32_t)v16) * as_f32((uint32_t)v12);
    v18 = f32_max_x86(as_f32((uint32_t)v13) - as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32), insert128(v16, as_u32(f32_fma(-as_f32((uint32_t)v12), as_f32((uint32_t)v16), -0.0f)), 0, 32), insert128(v16, as_u32(v17), 0, 32))), 0.0f) * as_f32((uint32_t)v12);
    a1->f0x1a0_f32 = v18 + a1->f0x1a0_f32;
    v19 = as_f32((uint32_t)a3) / as_f32((uint32_t)v1);
    v20 = f32_fma(v19, v18, v3);
    v21 = f32_fma(v19, v17, v2);
    v22 = v21 - v20;
    a1->f0x1b0_32 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) != as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), 0xbf800000, ~insert128(v16, (uint32_t)-(int32_t)(v22 == 0.0f), 0, 32) & 0x3f800000))), 0, 32), insert128(v13, as_u32(v20), 0, 32), insert128(v16, as_u32(v21), 0, 32));
    return;
}

float sub_140830f10(uint128_t a1, uint128_t a2)
{
    uint128_t v1, v2, v3, v6, v7;
    float v4, v5, v8;

    v1 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = v_fmax_x86_32x4(v2, v1);
    v4 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v5 = f32_max_x86(as_f32((uint32_t)v3), v4);
    v6 = v_select32x4(v_fcmp_olt32x4(v1, v2), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v1, v2) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) != as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))), 0, 32) & insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), v4)), 0, 32);
    if (__builtin_expect(!!(v5 >= 0.02f && 0.02f >= as_f32((uint32_t)v7)), 0)) {
        return 0.5f;
    }
    if (!(0.02f > v5)) {
        v8 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.02f), 0, 32), u128(0xbf7fffffbf7fffff, 0xbf7fffffbf7fffff), insert128(0x3f014afd, as_u32(f32_fma(f32_min_x86(2.0f, as_f32((uint32_t)v7)), 0.5050505f, -1.010101f)), 0, 32)));
        return f32_fma(v8 * v8, 0.4f, 0.1f);
    }
    return f32_fma(v5, 1.0000005f, 0.48f);
}

void sub_140831000(struct s_140831000_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5)
{
    float v1, v6, v9, v10, v12, v14, v16, v20, v24, v27, v28, v30;
    uint64_t v2, v17;
    void *v3, *v23;
    uint32_t v4;
    uint128_t v5, v7, v8, v11, v13, v15, v18, v19, v21, v25, v26;
    struct s_140831000_32 *v22;
    struct s_140831000_34 *v29;
    uint32_t local_b0;
    uint32_t local_ac;

    local_ac = as_u32(a4);
    local_b0 = as_u32(a3);
    v1 = a1->f0x1b0_f32;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    sub_142092910(a1, &a5, &local_b0, &local_ac, (uint32_t)a2);
    v3 = (void *)(v2 + 156);
    v4 = *(uint32_u *)v3;
    v5 = sub_140830b60(v4);
    v6 = as_f32(local_ac);
    v7 = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
    v8 = sub_140830bb0(v4);
    v9 = as_f32(local_b0);
    v10 = as_f32((uint32_t)v5) * as_f32((uint32_t)a2);
    v11 = insert128(v5, as_u32(v10), 0, 32);
    v12 = as_f32((uint32_t)v8) * as_f32((uint32_t)a2) * as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
    v13 = insert128(v8, as_u32(v12), 0, 32);
    v14 = as_f32((uint32_t)v7) * v10;
    v15 = insert128(v7, as_u32(v14), 0, 32);
    v16 = as_f32(a5) - v1;
    ((void (*)(FD_ANYARGS))sub_14006d3e0)(a1->f0x8_64,   &v17);
    if (!(!(0.0f > v16))) {
        if (__builtin_expect(!!((uint8_t)v17 == 0), 0)) {
            v13 = v15;
        }
        v19 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = insert128(v19, as_u32(f32_max_x86(as_f32((uint32_t)v19), v16)), 0, 32);
    } else {
        if (__builtin_expect(!!((uint8_t)v17 == 0), 0)) {
            v15 = v13;
        }
        v18 = insert128(v15, as_u32(f32_min_x86(as_f32((uint32_t)v15), v16)), 0, 32);
    }
    v20 = as_f32((uint32_t)v18) + v1;
    v21 = insert128(v18, as_u32(v20), 0, 32);
    v22 = (struct s_140831000_32 *)sub_1450bb780(v4);
    if (__builtin_expect(!!(v22 == NULL), 1)) {
        v23 = *(ptr_u *)(*(uint64_u *)(v2 + 32) + 8);
        v24 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v23, 6))(v23, __noarg, v11));
    } else {
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v22->f0x8_64,   &v25);
        v24 = as_f32((uint32_t)v25);
    }
    if (((uint8_t)((uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v6), 0) & (uint32_t)v_fcmp_une32x4(v21, 0)) & 1) != 0) {
        v26 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v27 = as_f32((uint32_t)a2) * -0.019600002f * v24 * as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v20 < as_f32((uint32_t)v26)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v18, (uint32_t)-(int32_t)(v20 == as_f32((uint32_t)v26)), 0, 32) & 0x3f800000)) / v24;
        v28 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v26), v20) < f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27)), 0, 32), v26, insert128(a2, as_u32(v27), 0, 32)));
        v20 = v20 + v28;
        v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) + v28), 0, 32);
    }
    v29 = (struct s_140831000_34 *)sub_141b7b4f0(*(uint32_u *)v3);
    if (v29 != NULL && v20 != 0.0f && ((v20 > 0.0f && v29->f0x1c_8 == 0) || (0.0f > v20 && v29->f0x1c_8 == 1))) {
        v29->f0x1c_8 = !(0.0f >= v20);
        v20 = 0.0f;
        v18 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    a1->f0x1b4_32 = a1->f0x1b0_32;
    v30 = f32_max_x86(v14, v12);
    a1->f0x1b0_f32 = v20;
    a1->f0x19c_32 = insert128(v7, (uint32_t)-(int32_t)(v30 != 0.0f), 0, 32) & insert128(v18, as_u32(as_f32((uint32_t)v18) / v30), 0, 32);
    return;
}
