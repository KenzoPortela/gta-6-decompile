#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400f5200.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/audio/audio_14259f830.h"
#include "americas/src/sub_story/game/audio/audio_14259f8b0.h"
#include "americas/src/sub_story/game/audio/audio_14259f970.h"
#include "americas/src/sub_story/game/audio/audio_14259f9c0.h"
#include "americas/src/sub_story/game/audio/audio_14259fa00.h"
#include "americas/src/sub_story/game/audio/audio_1425af9f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_144d9fbe0(struct s_144d9fbe0_0 *a1)
{
    sub_144d9fc10(*(uint32_u *)&g_14764e964, *(uint64_u *)&g_14764e968, a1, *(uint64_u *)&g_14764e918, a1->f0x18_64);
    return;
}

void sub_144d9fc10(uint32_t a1, uint64_t a2, struct s_144d9fc10_2 *a3, void *a4, uint64_t a5)
{
    if (a1 != 0) {
        if (a3->f0x64_32 - 1 < a1) {
            sub_144d9fc40(a2, a4, a1, a3, a5); return;
        }
    }
    return;
}

void sub_144d9fc40(uint64_t a1, void *a2, uint32_t a3, struct s_144d9fc40_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = a5;
    if (a4->f0x34_32 == 0) {
        v2 = 0;
    } else {
        v2 = a4->f0x38_64;
    }
    v3 = (void *)a4 + 80;
    if (a4->f0x44_32 == 0) {
        v4 = 0;
    } else {
        v4 = a4->f0x48_64;
    }
    sub_144d9fcb0(2, a1, a2, a3, v3, v1, v4, v2, 1);
    return;
}

void sub_144d9fcb0(uint32_t a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    struct s_144d9fcb0_32 *v1;
    void *v2, *v37, *v43;
    uint32_t v3;
    uint8_t v4;
    v256_t v5, v7, v8, v12, v13, v14, v15, v17, v20, v21, v22, v23, v29, v30, v31, v33, v36;
    uint64_t v6, v9, v28, v38, v39;
    uint128_t v10, v11, v16, v18, v19, v24, v25, v32, v34, v35, v40, v42;
    float v26, v27, v41;
    uint128_t local_a8;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;

    v1 = (struct s_144d9fcb0_32 *)a5;
    v2 = (void *)a6;
    v3 = v1->f0x14_32;
    local_a8 = ((uint128_t)a8 << 64) | a7;
    sub_144da0750(a1, a2, a3, a4, v1, v2, __unset(stack_38), __unset(stack_40));
    if (v3 == 0) {
        return;
    }
    v4 = a9;
    v5 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = 0;
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v14 = v_shuffle64x4(v13, v13, 0, 2, 1, 3);
        v15 = xor256(v14, v_eq32x8(v5, v5));
        v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
        v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v9,   v2,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
        v9 = v9 + 8;
        v20 = concat256_128(v18, v19);
        v21 = concat256_128(v11, v10);
        v22 = v_fmuladd32x8(v20, v20, v21);
        v10 = trunc128_256(v22);
        v11 = extract128_256(v22, 128);
    } while (v6 != v9);
    v23 = v_select32x8(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v21, v22);
    v24 = v_fadd32x4(trunc128_256(v23), extract128_256(v23, 128));
    v25 = v_fadd32x4(v24, v_shuffle64x2(v24, v24, 1, 2));
    v26 = f32_sqrt(as_f32((uint32_t)v25) + as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)));
    if (!(v26 > 0.0f)) {
        return;
    }
    v27 = 1.0f / v26;
    if (v4 == 0) {
        v28 = 0;
        for (;;) {
            v29 = v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0);
            v30 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v31 = not256(v_shuffle64x4(v30, v30, 0, 2, 1, 3));
            v32 = ((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31));
            v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v28,   v2,   trunc128_256(v33),   extract128_256(v33, 128),   &v34,   &v35);
            v36 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v27)), zext256_32(as_u32(v27)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v34, v35));
            __unknown("unlifted vmaskmovps mem=rw",   v28,   v2,   trunc128_256(v33),   trunc128_256(v36),   extract128_256(v33, 128),   extract128_256(v36, 128));
            v28 = v28 + 8;
            if (v6 == v28) {
                return;
            }
        }
    }
    v37 = (void *)v1->f0x18_64;
    v38 = (uint64_t)v3 << 2;
    v39 = 0;
    do {
        local_90 = 0;
        local_88 = *(uint128_t *)(v37 + (v39 << 2));
        sub_144da0100(&local_88, &local_8c, &local_90);
        ((void (*)(FD_ANYARGS))sub_144d9ff60)(local_8c,   &v40);
        if (!(as_f32((uint32_t)v40) + 99.0f >= 0.0f)) {
            v41 = v27 * 0.0f;
        } else {
            v42 = exp2f(0.1660964f * as_f32((uint32_t)v40));
            v41 = as_f32((uint32_t)v42) * v27;
        }
        v43 = v2 + v39;
        *(float_u *)v43 = v41 * *(float_u *)v43;
        v39 = v39 + 4;
    } while (v38 != v39);
    return;
}

void sub_144d9ff60(uint128_t a1)
{
    sub_144d9ff70(&g_14764e980, a1); return;
}

uint128_t sub_144d9ff70(struct s_144d9ff70_0 *a1, uint128_t a2)
{
    struct s_144d9ff70_32 *v1;
    float v2, v3, v4, v5;

    v1 = (struct s_144d9ff70_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x30_8 != 4), 1)) {
        if ((a1->f0x31_8 & 1) == 0) {
            return sub_144da0030(a1, a2);
        }
        v2 = a1->f0x18_f32;
        return sub_144da0030(a1, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(a1->f0x1c_f32, as_f32((uint32_t)a2)))));
    }
    if (v1->f0x10_32 == 3) {
        v3 = a1->f0x18_f32;
        v4 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(a1->f0x1c_f32, as_f32((uint32_t)a2)))));
        return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 - a1->f0x8_f32), (uint128_t)as_u32(f32_fma(v4, a1->f0xc_f32, a1->f0x10_f32)), (uint128_t)as_u32(f32_fma(v4, a1->f0x0_f32, a1->f0x4_f32)));
    }
    if (__builtin_expect(!!((a1->f0x31_8 & 1) != 0), 0)) {
        v5 = a1->f0x18_f32;
        a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(a1->f0x1c_f32, as_f32((uint32_t)a2))));
    }
    return sub_144da0ca0(v1, a2);
}

uint128_t sub_144da0030(struct s_144da0030_0 *a1, uint128_t a2)
{
    int8_t v1;
    uint32_t v2;
    uint128_t v3;

    v1 = a1->f0x30_8;
    if (v1 == 17) {
        return sub_144da0190(a1->f0x20_64, a2);
    }
    v2 = (uint32_t)v1 - 1;
    if (v2 > 13) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = a1->f0x0_32;
        break;
    case 1:
        return sub_144da0460(a1, a2);
    case 2:
        return ((uint128_t (*)(FD_ANYARGS))sub_14259f830)(a1, a2);
    case 3:
        v3 = 0;
        break;
    case 4:
        return sub_144da06c0(a1->f0x0_32, a1->f0x4_32, a2);
    case 5:
        return sub_144da0d30(a1->f0x20_64, a2);
    case 6:
        return sub_140004c80(a1, a2);
    case 7:
        return sub_144da0d60(a1->f0x0_32, a1->f0x4_32, a2);
    case 8:
        return sub_14259f8b0(a1->f0x0_32, a1->f0x4_32, a2);
    case 9:
        return sub_144da03c0(a1, a2);
    case 10:
        return sub_14259f970(a1->f0x0_32, a1->f0x4_32, a2);
    case 11:
        return sub_14259f9c0(a1->f0x0_32, a1->f0x4_32, a2);
    case 12:
        return ((uint128_t (*)(FD_ANYARGS))sub_14259fa00)(a2, 240);
    case 13:
        return sub_14259fae0(a1->f0x0_32, a1->f0x4_32, a2);
    default:
        __unreachable();
    }
    return v3;
}

void sub_144da0100(void *a1, void *a2, void *a3)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_144da0490(&local_28, a2, a3);
    *(uint32_u *)a2 = (uint32_t)sub_144da0150(*(uint32_u *)a2);
    *(uint32_u *)a3 = (uint32_t)sub_144ddc2f0(*(uint32_u *)a3);
    return;
}

float sub_144da0150(uint128_t a1)
{
    uint128_t v1;

    v1 = fmodf(a1, 360.0f);
    return as_f64(v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32), insert128(v1, as_u32(as_f32((uint32_t)v1) + 360.0f), 0, 32), v1));
}

float sub_144da0190(struct s_144da0190_0 *a1, uint128_t a2)
{
    int32_t v1, v3, v10;
    float v2, v5, v6, v13, v17, v22, v25, v26, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42;
    uint64_t v4, v11, v12, v14, v15, v16, v18, v19, v20, v21, v23, v24, v27;
    bool v7;
    uint128_t v8, v9;
    void *v28;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = a1->f0x14_f32;
    if (__builtin_expect(!!(v2 >= as_f32((uint32_t)a2)), 0)) {
        v3 = a1->f0x18_32;
    } else {
        v4 = (uint64_t)&a1->f0x14_32 + ((uint64_t)(v1 - 1) << 3);
        v5 = *(float_u *)v4;
        if (__builtin_expect(!!(as_f32((uint32_t)a2) >= v5), 0)) {
            v3 = *(uint32_u *)(v4 + 4);
        } else {
            v6 = as_f32((uint32_t)a2) - v5;
            v7 = v1 == 1;
            if (__builtin_expect(!!(v7 || v6 >= 0.0f), 0)) {
                v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v6), a2, (uint128_t)as_u32(v5));
                v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 - as_f32((uint32_t)v8)), (uint128_t)as_u32(v2), v8);
                if (v7) {
                    v10 = 1;
                    v2 = as_f32((uint32_t)v9);
                } else {
                    v11 = (uint64_t)v1 - 2;
                    v12 = 0;
                    v10 = 1;
                    for (;;) {
                        v13 = *(float_u *)((void *)a1 + (v12 << 3) + 28);
                        v14 = v12 + 1;
                        v10 = !(v13 >= as_f32((uint32_t)v9)) ? v10 : (uint32_t)v14;
                        if (__builtin_expect(!!(v13 > as_f32((uint32_t)v9) || v11 == v12), 1)) {
                            v2 = as_f32((uint32_t)v9);
                            break;
                        }
                        v12 = v14;
                    }
                }
            } else {
                if (__builtin_expect(!!(!(v2 - as_f32((uint32_t)a2) >= 0.0f)), 0)) {
                    v2 = as_f32((uint32_t)a2);
                }
                v15 = (uint64_t)v1 - 2;
                v16 = 0;
                v10 = 1;
                for (;;) {
                    v17 = *(float_u *)((void *)a1 + (v16 << 3) + 28);
                    v18 = v16 + 1;
                    v10 = !(v17 >= v2) ? v10 : (uint32_t)v18;
                    if (v17 > v2 || v15 == v16) {
                        break;
                    } else {
                        v16 = v18;
                    }
                }
            }
            v19 = v10;
            v20 = v10 - 1;
            v21 = (uint64_t)&a1->f0x14_32 + (v19 << 3);
            v22 = *(float_u *)v21;
            v23 = v20 << 3;
            v24 = (uint64_t)&a1->f0x14_32 + v23;
            v25 = *(float_u *)v24;
            if (v22 != v25) {
                v26 = v22 - v25;
                v27 = (uint64_t)&a1->f0x14_32 + ((uint64_t)v1 << 3) + 4;
                if (1e-6f > v26) {
                    v26 = 1e-6f;
                }
                v28 = (void *)(v27 + v23);
                v29 = *(float_u *)v28;
                v30 = *(float_u *)(v21 + 4);
                v31 = *(float_u *)(v24 + 4);
                v32 = (v2 - v25) / v26;
                v33 = *(float_u *)(v28 + 4);
                v34 = f32_fma(v32, v29 - v25, v25);
                v35 = f32_fma(v32, v22 - v29, v29) - v34;
                v36 = v2 - v34;
                if (__builtin_expect(!!(1e-6f > v35), 0)) {
                    v35 = 1e-6f;
                }
                v37 = v36 / v35;
                v39 = v30 - v33;
                v38 = v33 - v31;
                if (v37 > 1.0f) {
                    v40 = 1.0f;
                } else {
                    v40 = v37;
                }
                v41 = f32_fma(v32, v38, v31);
                v42 = f32_fma(v32, v39, v33);
                if (__builtin_expect(!!(0.0f > v37), 0)) {
                    v40 = 0.0f;
                }
                v3 = as_u32(f32_fma(v40, v42 - v41, v41));
            } else {
                v3 = *(uint32_u *)((void *)a1 + 20 + ((v22 > v2 ? v20 : v19) << 3) + 4);
            }
        }
    }
    return as_f32(v3);
}

float sub_144da03c0(struct s_144da03c0_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v6;
    uint32_t v7;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x4_f32;
    v4 = a1->f0xc_f32;
    if (__builtin_expect(!!(!(v1 >= 0.0f)), 0)) {
        v5 = a1->f0x10_f32;
    } else {
        v5 = v1 - v3;
    }
    v6 = f32_fma(as_f32((uint32_t)as_u128(sinf(f32_fma(v5, a2, v3) * 0.017453292f))), v2, v4);
    if (v6 > 1.0f) {
        v7 = 0x3f800000;
    } else {
        v7 = as_u32(v6);
    }
    if (0.0f > v6) {
        v7 = 0;
    }
    if (a1->f0x14_f32 >= 0.0f) {
        v7 = as_u32(v6);
    }
    return as_f32(v7);
}

float sub_144da0460(struct s_144da0460_0 *a1, uint128_t a2)
{
    float v1;

    v1 = a1->f0x8_f32;
    return f32_fma(a1->f0x0_f32, as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(a1->f0xc_f32, as_f32((uint32_t)a2))))), a1->f0x4_f32);
}

void sub_144da0490(struct s_144da0490_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint128_t *)a1;
    v2 = a1->f0x4_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle32x4(v1, v1, 0, 2, 4, 4);
    v5 = v_fmul32x4(v1, v1);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_select32x4(v_fcmp_oeq32x4(v3, 0), 0x38d1b717, v3), v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)), 0, 5, 2, 3);
    v10 = rcpps(v9);
    v11 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v4);
    v13 = rcpps(v12);
    v14 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v15 = v_select32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), v12);
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v14 & ((v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v15)));
    v19 = v_select32x4(v_fcmp_oeq32x4(v9, v11), v_select32x4(v_fcmp_olt32x4(0, v4), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v9, v11), v_fadd32x4(v18, v_select32x4(v_fcmp_olt32x4(v4, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v18));
    *(float_u *)a2 = as_f32((uint32_t)v19) * 57.295776f;
    *(float_u *)a3 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)) * 57.295776f;
    return;
}

float sub_144da06c0(float a1, float a2, uint128_t a3)
{
    uint128_t v1, v2, v3;

    v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a1), a3, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a3)), 0, 32));
    v2 = insert128(v1, as_u32(as_f32((uint32_t)v1) * 1.5707964f), 0, 32);
    if (as_f32((uint32_t)v1) > 1.0f || 0.0f > as_f32((uint32_t)v1)) {
        v2 = insert128(v1, (uint32_t)-(int32_t)!(as_f32((uint32_t)v1) < 0.0f), 0, 32) & v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < as_f32((uint32_t)v1)), 0, 32), v2, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
    }
    v3 = sinf(v2);
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2), v3, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v3)), 0, 32)));
}

void sub_144da0750(uint32_t a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    int64_t v1;
    uint64_t v2, v12, v13, v17, v18, v19;
    struct s_144da0750_32 *v3;
    void *v4, *v5, *v9, *v16, *v27, *v28, *v29;
    uint128_t v6, v7, v8, v11, v15, v20, v21, v22, v23, v24, v25, v26;
    uint8_t v10;
    uint32_t v14;
    uint8_t local_e8[32];
    uint128_t local_c8;

    v1 = a4;
    v2 = a7;
    v3 = (struct s_144da0750_32 *)a5;
    v4 = (void *)a6;
    *(uint64_u *)&local_e8[24] = a2;
    *(uint128_t *)local_e8 = 0;
    v5 = (void *)v3->f0x8_64;
    v6 = (uint128_t)as_u32((float)v1);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rcpps(v7);
    v9 = (void *)v3 + 32;
    v10 = (a8 != 0) & (v2 != 0);
    v11 = v_fmuladd32x4(v_fmuladd32x4(v8, v7 | u128(0x8000000080000000, 0x8000000080000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v12 = 0;
    do {
        if (v10 == 0) {
            local_c8 = *(uint128_t *)(*(uint64_u *)&local_e8[24] + (v12 << 2));
            v13 = sub_144da09d0(a1, &local_c8, v9, local_e8);
        } else {
            v13 = *(uint32_u *)(a7 + v12);
            *(uint128_t *)local_e8 = *(uint128_t *)(a8 + (v12 << 2));
        }
        if ((uint32_t)v13 == -1) goto continue_b7;
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            v14 = 0x3f800000;
        } else {
            v14 = *(uint32_u *)(a3 + v12);
        }
        v15 = *(uint128_t *)local_e8;
        v16 = v5 + ((uint64_t)(uint32_t)v13 << 1);
        v17 = *(uint16_u *)v16;
        v18 = *(uint16_u *)(v16 + 2);
        v19 = *(uint16_u *)(v5 + ((uint64_t)((uint32_t)v13 + 2) << 1));
        v20 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
        v25 = rcpps(v24);
        v26 = v_fmul32x4(v_fcmp_une32x4(v7, 0) & v_fmul32x4(v11, v_fcmp_une32x4(v24, 0) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v15)), v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0));
        *(uint128_t *)local_e8 = v26;
        v27 = v4 + (v17 << 2);
        *(float_u *)v27 = as_f32((uint32_t)v26) + *(float_u *)v27;
        v28 = v4 + (v18 << 2);
        *(float_u *)v28 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)) + *(float_u *)v28;
        v29 = v4 + (v19 << 2);
        *(float_u *)v29 = as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)) + *(float_u *)v29;
    continue_b7:
        v12 = v12 + 4;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

int32_t sub_144da09d0(uint32_t a1, void *a2, struct s_144da09d0_2 *a3, void *a4)
{
    uint32_t v1, v5, v8, v29;
    int32_t v2, v7, v24, v31;
    uint64_t v3, v9, v25, v32;
    uint128_t v4, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    int64_t v6, v30;

    v1 = a1 & 0xfffffffd;
    *(uint128_t *)a4 = 0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            return 0xffffffff;
        }
        v2 = a3->f0x4_32;
        if (v2 < 1) {
            return 0xffffffff;
        }
        v3 = 32;
        v4 = *(uint128_t *)a2;
        v5 = 0;
        v6 = 0;
        v7 = v2;
        v8 = 0xffffffff;
        do {
            v9 = a3->f0x8_64 + v3;
            v10 = *(uint128_t *)(v9 - 16);
            v11 = *(uint128_t *)(v9 - 32);
            v12 = *(uint128_t *)v9;
            v13 = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
            v14 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
            v15 = (uint32_t)v4;
            v16 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v13, v14, 0, 4, 1, 5))));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19);
            v22 = rcpps(v21);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v16) & v_fcmp_une32x4(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v21);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23)) & 7) == 0) {
                *(uint128_t *)a4 = v23;
                v7 = a3->f0x4_32;
                v4 = *(uint128_t *)a2;
                v8 = v5;
            }
            v6 = v6 + 1;
            v3 = v3 + 48;
            v5 = v5 + 3;
        } while (v6 < v7);
    } else {
        v24 = a3->f0x4_32;
        if (v24 < 1) {
            return 0xffffffff;
        }
        v25 = 32;
        v26 = *(uint128_t *)a2;
        v27 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v28 = u128(0x4040000040400000, 0x4040000040400000);
        v29 = 0;
        v30 = 0;
        v31 = v24;
        v8 = 0xffffffff;
        do {
            v32 = a3->f0x8_64 + v25;
            v33 = *(uint128_t *)(v32 - 16);
            v34 = *(uint128_t *)(v32 - 32);
            v35 = *(uint128_t *)v32;
            v36 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
            v37 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
            v38 = (uint32_t)v26;
            v39 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v36, v37, 0, 4, 1, 5))));
            v40 = (uint32_t)v39;
            v41 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 1, 1, 5, 5)), v_shuffle32x4(v39, v39, 2, 2, 6, 6));
            if (v_fcmp_olt32x4(v27, v41) == 0) goto continue_b3;
            v42 = v_select32x4(v_fcmp_une32x4(v39, 0) & (v39 | u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            if (v_fcmp_ole32x4(v44, v28) != 0) {
                *(uint128_t *)a4 = v39;
                v31 = a3->f0x4_32;
                v26 = *(uint128_t *)a2;
                v27 = v41;
                v28 = v44;
                v8 = v29;
            }
        continue_b3:
            v30 = v30 + 1;
            v25 = v25 + 48;
            v29 = v29 + 3;
        } while (v30 < v31);
    }
    return v8;
}

float sub_144da0ca0(struct s_144da0ca0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    float v2, v4;
    uint128_t v3, v5, v9;
    uint64_t v6, v7, v8;

    v1 = a1->f0x10_32;
    v2 = *(float_u *)((void *)a1 + ((uint64_t)(v1 - 1) << 3) + 20);
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v2), (uint128_t)as_u32(v2), a2);
    v4 = a1->f0x14_f32;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 - as_f32((uint32_t)v3)), (uint128_t)as_u32(v4), v3);
    if (v1 < 2) {
        v6 = 1;
    } else {
        v7 = 1;
        while (!(*(float_u *)((void *)a1 + (v7 << 3) + 20) >= as_f32((uint32_t)v5))) {
            v7 = v7 + 1;
            if (v1 == v7) {
                v6 = v1;
                v8 = *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)(v6 - 1) << 3) + 20);
                v9 = v_fsub32x4((uint128_t)*(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v6 << 3) + 20), (uint128_t)v8);
                return as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)) * (as_f32((uint32_t)v5) - as_f32((uint32_t)v8)) / as_f32((uint32_t)v9) + as_f32((uint32_t)(v8 >> 32));
            }
        }
        v6 = (uint32_t)v7;
    }
    v8 = *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)(v6 - 1) << 3) + 20);
    v9 = v_fsub32x4((uint128_t)*(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v6 << 3) + 20), (uint128_t)v8);
    return as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3)) * (as_f32((uint32_t)v5) - as_f32((uint32_t)v8)) / as_f32((uint32_t)v9) + as_f32((uint32_t)(v8 >> 32));
}

int32_t sub_144da0d30(struct s_144da0d30_0 *a1, float a2)
{
    uint32_t v1, v2;

    v1 = f32_to_i32_trunc(f32_round_floor(a2));
    v2 = (uint32_t)a1->f0x10_16 - 1;
    return v1 > -1 ? (v1 < v2 ? v1 : v2) : 0;
}

float sub_144da0d60(uint128_t a1, float a2, float a3)
{
    uint128_t v1, v2, v3;

    v1 = a1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = expf(v1);
    v3 = expf(as_f32((uint32_t)v1) * a3);
    if (!(a2 >= 0.0f)) {
        v3 = insert128(v3, as_u32((as_f32((uint32_t)v3) - as_f32((uint32_t)v2)) / (1.0f - as_f32((uint32_t)v2))), 0, 32);
    }
    return as_f32((uint32_t)v3);
}
