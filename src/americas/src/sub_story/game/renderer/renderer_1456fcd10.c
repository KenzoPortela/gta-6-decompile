#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fcd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb4a10.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb4d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_1456fcd10(struct s_1456fd4f0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_4c = a2;
    v1 = sub_144fd53c0();
    sub_1456fd4f0(a1, local_48, &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v2 = *(uint32_u *)&local_48[12];
        v3 = (uint64_t)(v2 & 0xf) * 56 + ((uint64_t)(v2 >> 4) * 912 + *(uint64_u *)local_48);
        *(uint32_u *)(v3 + 16) = a2;
        *(ptr_u *)(v3 + 24) = a3;
        *(uint32_u *)(v3 + 32) = v1;
        *(uint64_u *)(v3 + 36) = 0;
        *(uint32_u *)(v3 + 44) = 0;
        *(uint32_u *)(v3 + 48) = v1;
        *(uint64_u *)(v3 + 52) = 0;
        *(uint32_u *)(v3 + 60) = 1;
        *(uint16_u *)(v3 + 64) = 0;
    }
    return;
}

void sub_1456fcdb0(struct s_1456fcdb0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_1456fcdb0_32 *v3, *v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)((uint32_t)a2 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v3->f0x0_64 != a2), 0)) {
        for (;;) {
            v4 = (struct s_1456fcdb0_32 *)v3->f0x60_64;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                return;
            }
            if (v4->f0x0_64 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 96;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x60_64;
    sub_1456fce10(v3);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}

void sub_1456fce10(struct s_1456fce10_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    sub_1456fd880((void *)a1 + 16);
    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 112); return;
}

void *sub_1456fce50(struct s_1456fce50_0 *a1, void *a2)
{
    uint32_t v1, v8;
    uint64_t v2, v3, v4, v9, v11;
    void *v5;
    struct s_1456fce50_32 *v6, *v7;
    struct s_1456fce50_33 *v10;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_141922710(a1);
        v2 = a1->f0x8_32;
    }
    v3 = *(uint64_u *)a2;
    v4 = (uint32_t)v3 % (uint32_t)v2;
    v5 = (void *)a1->f0x0_64;
    v6 = *(ptr_u *)(v5 + (v4 << 3));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_64) {
            return (void *)v7 + 16;
        }
        v7 = (struct s_1456fce50_32 *)v7->f0x60_64;
    }
    v8 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v8;
    if (__builtin_expect(!!(v8 == (uint32_t)v2 && a1->f0x17_8 != 0), 0)) {
        v9 = sub_1400f6200(v2);
        sub_143bb4d70(a1, (uint32_t)v9);
        v3 = *(uint64_u *)a2;
        v5 = (void *)a1->f0x0_64;
        v4 = (uint32_t)v3 % a1->f0x8_32;
        v6 = *(ptr_u *)(v5 + (v4 << 3));
    }
    v10 = (struct s_1456fce50_33 *)sub_144f97130(112);
    if (v10 != NULL) {
        v10->f0x0_64 = v3;
        v10->f0x20_64 = 0;
        *(uint128_u *)((void *)v10 + 16) = 0;
        v10->f0x50_64 = 0x200000000;
        *(v256_u *)((void *)v10 + 48) = v256(0, 0, 0, 0);
        v10->f0x60_64 = (uint64_t)v6;
    }
    v11 = v4 << 3;
    *(ptr_u *)(v5 + v11) = v10;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v11) + 16);
}

void sub_1456fcf40(struct s_1456fce50_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1456fcf40_32 *v1;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    *(ptr_u *)local_58 = a3;
    v1 = (struct s_1456fcf40_32 *)sub_1456fce50(a1, local_58);
    v1->f0x10_64 = (uint64_t)a3;
    local_38 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_38, local_58);
    *(uint128_t *)((void *)v1 + 32) = *(uint128_t *)local_58;
    local_48 = *(uint128_t *)(a3 + 112);
    sub_144dc3790(&local_48, local_58);
    *(uint128_t *)((void *)v1 + 48) = *(uint128_t *)local_58;
    v1->f0x40_32 = 0;
    v1->f0x44_32 = a4;
    return;
}

void sub_1456fcfd0(uint128_t a1, struct s_1456fcfd0_1 *a2)
{
    struct s_1456fcfd0_32 *v1;

    v1 = (struct s_1456fcfd0_32 *)a2->f0x0_64;
    a2->f0x20_32 = (uint32_t)sub_1456fcff0(a1, v1->f0x10_32, v1->f0x14_32);
    return;
}

int64_t sub_1456fcff0(float a1, uint32_t a2, uint32_t a3)
{
    return f32_to_i64_trunc(f32_fma(a1, (float)(int64_t)(uint64_t)(a3 - a2), (float)(int64_t)(uint64_t)a2));
}

float sub_1456fd010(uint8_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = 0;
    } else {
        v1 = as_u32(f32_min_x86(1.0f, (float)(int32_t)(uint32_t)a1 * 0.1f));
    }
    return as_f32(v1);
}

void sub_1456fd040(struct s_1456fd040_0 *a1)
{
    if (a1->f0x24_32 != 3) {
        a1->f0x24_32 = 3;
        a1->f0x28_8 = 1;
        a1->f0x1c_32 = (uint32_t)sub_144fd53c0();
        sub_1456fd080(a1); return;
    }
    return;
}

void sub_1456fd080(struct s_1456fd080_0 *a1)
{
    a1->f0x29_8 = 1;
    return;
}

int8_t sub_1456fd090(struct s_140082c90_0 *a1, struct s_140082c90_2 *a2, float a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(!(0.5f > a3)), 0)) {
        v1 = sub_140082c90(a1, 106, a2);
        if ((uint32_t)v1 != 0) {
            v1 = sub_144dc06c0((uint32_t)v1);
            if ((uint32_t)v1 <= *(uint32_u *)&g_149dc55c0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_1456fd0d0(struct s_1456fd0d0_0 *a1, uint8_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    float v3, v5, v6, v7;
    uint128_t v4;

    if (a1->f0x29_8 != 0) {
        return;
    }
    v1 = sub_144fd53c0();
    v2 = sub_144dc06d0(a1->f0x8_32, (uint32_t)v1);
    v3 = (float)(int64_t)(uint64_t)a1->f0x20_32 * 0.001f;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), insert128(a3, as_u32((float)(int64_t)(uint64_t)(uint32_t)v2 * 0.001f / v3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = a1->f0x14_f32;
    v6 = as_f32((uint32_t)v4) + v5;
    v7 = v6;
    if (a2 != 0) {
        if (__builtin_expect(!!(v6 > 0.9f), 0)) {
            if (v5 >= 0.9f) {
                v7 = v5;
            } else {
                v7 = 0.9f;
            }
        }
    }
    a1->f0x8_32 = v1;
    a1->f0x14_f32 = f32_min_x86(v7, 1.0f);
    return;
}

int32_t sub_1456fd180(struct s_1456fd180_0 *a1, struct s_1456fd180_1 *a2, struct s_1456fd180_2 *a3, uint128_t a4, uint8_t a5)
{
    struct s_1456fd180_32 *v1;
    struct s_140079270_0 *v2;
    uint32_t v3;
    struct s_1456fd180_33 *v4;
    uint128_t v5;
    float v6;
    uint128_t local_38;

    if (__builtin_expect(!!(a5 == 0), 1)) {
        return 0;
    }
    if (1.0f > a3->f0x14_f32) {
        return 0;
    }
    v1 = (struct s_1456fd180_32 *)a3->f0x0_64;
    if (v1->f0x8_f32 > a3->f0xc_f32) {
        return 0;
    }
    if (v1->f0xc_f32 > a3->f0x10_f32) {
        return 0;
    }
    v2 = (struct s_140079270_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eea730(v2, 1, 0) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_1456fd180_33 *)sub_144e23bb0(v3);
    if (v4 == NULL || (v4->f0x10_8 & 6) == 0) {
        v5 = *(uint32_u *)(a3->f0x0_64 + 4);
        local_38 = *(uint128_t *)((void *)a1 + 112);
        v6 = as_f32((uint32_t)sub_143bb4c60(&local_38, v3, v5));
        if (!(as_f32((uint32_t)a4) > v6 * v6)) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_1456fd250(struct s_1456fd250_0 *a1, struct s_1456fd250_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1456fd250_32 *v2;
    void *v3, *v5;
    uint128_t v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    float v8;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a3 - 1 > 1) {
        return 0;
    }
    v1 = sub_144d9f7c0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0 || a2 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_1456fd250_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (!(v2->f0x1490_f32 > 0.0f)) {
        return 0;
    }
    v3 = (void *)a2 + 112;
    v4 = *(uint128_t *)v3;
    v5 = (void *)a1 + 112;
    v6 = *(uint128_t *)v5;
    local_b8 = *(uint128_t *)((void *)a1 + 80);
    local_a8 = v4;
    local_c8 = v6;
    if ((uint8_t)sub_140cb39b0(&local_a8, &local_b8, &local_c8) == 0) {
        return 0;
    }
    v7 = sub_144e2d5a0(sub_144edcaf0(v1), a1, &local_f8, 2, 0);
    v8 = as_f32((uint32_t)sub_144e2d5a0(sub_144edcaf0(v2), a2, &local_f8, 2, 0));
    if (0.25f > v8 - as_f32((uint32_t)v7)) {
        return 0;
    }
    sub_144fb81a0(sub_144edcb10(v1), &local_f8, 1);
    sub_144fb81a0(sub_144edcb10(v2), &local_78, 1);
    v9 = local_78;
    v10 = local_f8;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!(0.6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
        local_d8 = *(uint128_t *)v3;
        sub_144dc3790(&local_d8, &local_88);
        local_e8 = *(uint128_t *)v5;
        sub_144dc3790(&local_e8, &local_98);
        v13 = v_fsub32x4(local_88, local_98);
        v14 = v_shuffle32x4(v_fmul32x4(v10, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fneg32x4(v10);
        v17 = v_fmuladd32x4(v16, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v13);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(0.64000005f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))), 0)) {
            v20 = (uint128_t)as_u32(v8 * 1.5f);
            v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v9, v13);
            v22 = v_shuffle32x4(v_fmul32x4(v10, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fmuladd32x4(v16, v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v21);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            return (uint32_t)!(0.64000005f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
        }
    }
    return 0;
}

void sub_1456fd4f0(struct s_1456fd4f0_0 *a1, struct s_1456fd4f0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v4 = v1 - 1;
            v3 = *(uint32_u *)a3;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = (void *)a1->f0x8_64;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 912;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + (uint64_t)v15 * 56 + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (__builtin_expect(!!(v17 != v16), 0)) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v18 >> 4) * 912 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b19;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b19:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v8;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = a1->f0x4_32;
            if (__builtin_expect(!!(v23 != v1 * 1392 / 100), 1)) {
                v24 = ctz32(v22);
                *(uint8_t *)(v11 + v24) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v27 = a1->f0x0_32 << 4;
                v26 = (void *)a1->f0x8_64;
                if (__builtin_expect(!!(v25 == v27), 0)) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 912 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (__builtin_expect(!!(v27 == v29), 0)) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_1456fda40(a1, v2 << 1);
    }
    return;
}

void sub_1456fd6a0(struct s_1456fd6a0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v25, v26;
    uint64_t v4, v6, v14, v19, v20, v23, v27;
    void *v5, *v7, *v13, *v21, *v28, *v30;
    uint128_t v8, v24;
    v256_t v22, v29;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 912;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = v13 + 56;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 912;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = *(v256_u *)v13;
            v23 = v20 * 56 + (uint64_t)v21;
            *(v256_u *)(v23 + 40) = *(v256_u *)(v13 + 24);
            *(v256_u *)(v23 + 16) = v22;
            v7 = (void *)(a1->f0x8_64 + v6);
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v19 = v25 != 0 ? ctz32(v25) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v26 = v19 - 1;
        if (v26 != (uint32_t)v14) {
            v27 = (uint32_t)v14;
            *(uint8_t *)(v7 + v27) = *(uint8_t *)(v7 + v26);
            v28 = v7 + (uint64_t)v26 * 56;
            v29 = *(v256_u *)(v28 + 16);
            v30 = v7 + v27 * 56;
            *(v256_u *)(v30 + 40) = *(v256_u *)(v28 + 40);
            *(v256_u *)(v30 + 16) = v29;
            v2 = v4;
            v3 = v26;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 912 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1456fd880(struct s_1456fd880_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 912;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 912;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_1456fda40(struct s_1456fda40_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v25;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22;
    uint64_t v4, v5, v6, v7, v10, v19, v23;
    uint128_t v21;
    v256_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 912;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 912;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 912 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = v9 + v10 * 56;
            v13 = *(uint32_u *)v12;
            v14 = a1->f0x0_32 - 1;
            v18 = (void *)a1->f0x8_64;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = v18 + v19 * 912;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            v24 = *(v256_u *)v12;
            v25 = v20 + v23 * 56;
            *(v256_u *)(v25 + 40) = *(v256_u *)(v12 + 24);
            *(v256_u *)(v25 + 16) = v24;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 912;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
