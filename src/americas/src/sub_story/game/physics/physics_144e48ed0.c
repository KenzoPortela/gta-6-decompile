#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e48ed0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/stats/stats_14003a6b0.h"
#include "americas/src/sub_story/game/stats/stats_14003a700.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/camera/camera_144792160.h"
#include "americas/src/sub_story/game/camera/camera_1447921a0.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e499c0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d990.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144e48ed0(struct s_144e48ed0_0 *a1, struct s_144e48ed0_1 *a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144e48ed0_32 *v1;
    uint32_t v2, v4, v11;
    uint64_t v3, v5, v6, v7, v9, v10, v12;
    struct s_144e49080_0 *v8;
    uint8_t local_48[12];
    uint8_t local_38[12];
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    if (__builtin_expect(!!(a1->f0x2a_8 != 1), 1)) {
        v1 = (struct s_144e48ed0_32 *)a2->f0x28_64;
        v1->f0x18_8 = 10;
        v2 = (uint32_t)a2->f0x14_8 - 17;
        if (v2 <= 13) {
            switch ((uint64_t)v2) {
            case 0:
                sub_144e49280(v1->f0x10_64, *(uint64_u *)(v1->f0x8_64 + 72)); return;
            case 1: case 2: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 12:
                break;
            case 3:
                v3 = *(uint64_u *)(a2->f0x0_64 + 56);
                if (__builtin_expect(!!(v3 != (uint64_t)sub_144f5d990), 0)) {
                    v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(a2);
                } else {
                    v4 = a2->f0x12_8;
                }
                v5 = v4;
                v6 = ((v5 << 2) + 15) & 0xfffffffffffffff0;
                __chkstk();
                v7 = (uint64_t)local_48 - v6;
                *(uint64_u *)local_48 = v7;
                *(uint32_u *)&local_48[8] = v4;
                sub_144e493a0(a2, local_48);
                v8 = (struct s_144e49080_0 *)v1->f0x10_64;
                v9 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                sub_144e49080(v8, v7, v5, v9);
                return;
            case 11: case 13:
                sub_144e49790(v1->f0x10_64); return;
            default:
                __unreachable();
            }
        }
        v10 = *(uint64_u *)(a2->f0x0_64 + 56);
        if (v10 != (uint64_t)sub_144f5d990) {
            if (v10 == (uint64_t)sub_140004810) {
                return;
            }
            v11 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v10))(a2);
        } else {
            v11 = a2->f0x12_8;
        }
        if (__builtin_expect(!!(v11 != 1), 1)) {
            if (v11 == 0) {
                return;
            }
            v5 = v11;
            v12 = ((v5 << 2) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v7 = (uint64_t)local_48 - v12;
            *(uint64_u *)local_38 = v7;
            *(uint32_u *)&local_38[8] = v11;
            sub_144e493a0(a2, local_38);
            v8 = (struct s_144e49080_0 *)v1->f0x10_64;
        } else {
            local_24 = 0x3f800000;
            v8 = (struct s_144e49080_0 *)v1->f0x10_64;
            v7 = (uint64_t)&local_24;
            v5 = 1;
        }
        v9 = 0;
        sub_144e49080(v8, v7, v5, v9);
        return;
    }
    a1->f0x2a_8 = 0;
    return;
}

void sub_144e49080(struct s_144e49080_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_144e49080_32 *v1;
    void *v2, *v3;
    uint32_t v4;
    uint8_t local_20[12];

    *(uint64_u *)local_20 = a2;
    *(uint32_u *)&local_20[8] = a3;
    v1 = (struct s_144e49080_32 *)sub_144e49120(a1, local_20, a4);
    if ((void *)v1 != a1) {
        v2 = (void *)a1->f0x0_64;
        v3 = (void *)v1->f0x0_64;
        if (v2 != v3) {
            v1->f0x0_64 = 0;
            a1->f0x0_64 = (uint64_t)v3;
            sub_144dd5ae0(v2);
        }
        a1->f0x8_64 = v1->f0x8_64;
        a1->f0x10_32 = v1->f0x10_32;
        v4 = (a1->f0x14_32 & 0xffff8000) | (v1->f0x14_32 & 0x7fff);
        a1->f0x14_32 = v4;
        a1->f0x14_32 = (v4 & 0xc0007fff) | (v1->f0x14_32 & 0x3fff8000);
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_32 = v1->f0x14_32 & 0xc0000000;
    }
    a1->f0x80_8 = 0;
    return;
}

void *sub_144e49120(struct s_144e49120_0 *a1, struct s_144e49120_1 *a2, uint8_t a3)
{
    int32_t v1;
    uint64_t v2;
    struct s_144e49120_32 *v3, *v4;
    uint128_t v5;

    v1 = a2->f0x8_32 - 1;
    if (__builtin_expect(!!(v1 < 0), 0)) {
        return (void *)a1;
    }
    v2 = (uint64_t)(uint32_t)v1 + 8;
    v3 = NULL;
    for (;;) {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3));
        if (v4 == NULL || ((uint32_t)v4->f0x14_16 & 0x7fff) == 0) goto continue_b7;
        v5 = *(uint32_u *)(a2->f0x0_64 + (v2 << 2) - 32);
        if (v3 != NULL) {
            sub_144e49380(v3, v4, v5, a3);
            v4 = v3;
        } else {
            sub_144e491e0(v4, v5);
        }
        v3 = v4;
    continue_b7:
        if ((int64_t)(v2 - 8) > 0) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (((uint32_t)a1->f0x14_16 & 0x7fff) == 0) {
            return (void *)v3;
        }
        sub_144e49380(v3, a1, 1.0f, a3);
        a1 = (struct s_144e49120_0 *)v3;
    }
    return (void *)a1;
}

void sub_144e491e0(struct s_144e491e0_0 *a1, float a2)
{
    bool v1, v11;
    int32_t v2, v9, v10, v12;
    struct s_144e491e0_32 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6, v7, v8;

    v1 = f32_unordered(a2, 1.0f);
    if (__builtin_expect(!!(!f32_lessgreater(a2, 1.0f) && !v1), 1)) {
        return;
    }
    if ((a1->f0xb_8 & 4) == 0) {
        return;
    }
    if (((uint32_t)a1->f0x14_16 & 0x7fff) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x0_64 + ((int64_t)v2 << 5) + 16);
        if (v3 == NULL) goto continue_b10;
        v4 = v3->f0x10_16;
        if (v4 == 0) goto continue_b10;
        v5 = (void *)v3->f0x0_64;
        v6 = (uint32_t)v4 << 5;
        v7 = 0;
        do {
            v8 = (uint64_t)v5 + v7 + 16;
            *(float_u *)v8 = a2 * *(float_u *)v8;
            v7 = v7 + 32;
        } while (v6 != v7);
    continue_b10:
        v9 = v2 + 1;
        v10 = a1->f0x14_32 & 0x7fff;
        v11 = v9 >= v10;
        v12 = v11 ? -1 : v9;
        a1 = v11 ? NULL : a1;
        v2 = v12;
    } while (((v2 != -1) | (v9 < v10)) != 0);
    return;
}

void sub_144e49280(struct s_144e49280_0 *a1, struct s_144e49280_1 *a2)
{
    struct s_144e49280_33 *v1;
    uint32_t v2, v5, v6;
    void *v3, *v4;

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)(a2->f0x28_64 + 16);
    if (__builtin_expect(!!(a2->f0x13_8 != 1), 0)) {
        if (__builtin_expect(!!(((uint32_t)v1->f0x34_16 & 0x7fff) == 0), 0)) {
            if (__builtin_expect(!!(((uint32_t)v1->f0x14_16 & 0x7fff) == 0), 1)) {
                return;
            }
        } else {
            v1 = (void *)v1 + 32;
        }
        sub_144e499c0(a1, v1, 1.0f, 0); return;
    }
    if (((uint32_t)v1->f0x14_16 & 0x7fff) == 0) {
        return;
    }
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!((v2 & 0x7fff) != 0), 0)) {
        sub_144e49380(a1, v1, 1.0f, 0); return;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = (void *)v1->f0x0_64;
    if (v3 == v4) {
        v5 = v2;
    } else {
        v1->f0x0_64 = 0;
        a1->f0x0_64 = (uint64_t)v4;
        sub_144dd5ae0(v3);
        v5 = a1->f0x14_32;
    }
    a1->f0x8_64 = v1->f0x8_64;
    a1->f0x10_32 = v1->f0x10_32;
    v6 = (v5 & 0xffff8000) | (v1->f0x14_32 & 0x7fff);
    a1->f0x14_32 = v6;
    a1->f0x14_32 = (v6 & 0xc0007fff) | (v1->f0x14_32 & 0x3fff8000);
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v1->f0x14_32 = v1->f0x14_32 & 0xc0000000;
    return;
}

void sub_144e49380(struct s_144e499c0_0 *a1, struct s_144e49820_0 *a2, uint128_t a3, uint8_t a4)
{
    sub_144e499c0(a1, a2, a3, a4);
    sub_144e49820(a2); return;
}

__regs_t sub_144e493a0(struct s_144e493a0_0 *a1, struct s_144e493a0_1 *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint128_t xmm0;
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v9, v15, v16, v17, v21;
    v256_t v6, v7, v8, v10, v11, v12, v14, v18, v19, v20, v22, v23, v24, v26;
    uint128_t v13, v25;

    v1 = a1->f0x14_8;
    if (v1 == 27) {
        return __tailcall(sub_144e49690(a1->f0x12_8, a2->f0x0_64));
    }
    v2 = (uint32_t)v1 - 5;
    if (v2 > 41) {
        return __regs(  v2,   xmm0);
    }
    v3 = *(int32_u *)(g_14676d48c + ((uint64_t)v2 << 2)) + (uint64_t)g_14676d48c;
    switch ((uint64_t)v2) {
    case 0:
        return __tailcall(((void (*)(FD_ANYARGS))sub_144e497e0)(a1, a2->f0x0_64, 140));
    case 1:
        return __tailcall(((void (*)(FD_ANYARGS))sub_144e49760)(a1, a2->f0x0_64, 140));
    case 2: case 3: case 4: case 7: case 8: case 9: case 10: case 11: case 12: case 14: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 34: case 35: case 36: case 37: case 39: case 40:
        break;
    case 5:
        return __tailcall(((void (*)(FD_ANYARGS))sub_144e49690)(a1->f0x12_8, a2->f0x0_64, 140));
    case 6:
        return __tailcall(sub_14003a6b0(a1, a2->f0x0_64, a2->f0x8_32));
    case 13:
        return __tailcall(((void (*)(FD_ANYARGS))sub_144792160)(a1, a2->f0x0_64, 140));
    case 15:
        return __tailcall(sub_144e49680(a2->f0x0_64));
    case 17:
        return __tailcall(((void (*)(FD_ANYARGS))sub_14003a700)(a1->f0x10c_32, a2->f0x0_64, 140));
    case 32:
        return __tailcall(((void (*)(FD_ANYARGS))sub_1447921a0)(a1->f0x12_8, a2->f0x0_64, 140));
    case 33:
        v4 = a2->f0x0_64;
        v3 = VCALL(a1, 7)(a1, a2, g_14676d48c,   &xmm0);
        if ((uint32_t)v3 != 0) {
            v5 = (uint32_t)v3;
            v6 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v3 = (v5 + 7) & 0xfffffffffffffff8;
            v7 = zext256_64(v5 - 1);
            v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v9 = 0;
            do {
                v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
                v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
                v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v_eq32x8(v6, v6));
                v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
                v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v9,   v4,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v14),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v14, 128));
                v9 = v9 + 8;
            } while (v3 != v9);
            xmm0 = u128(0x1, 0x0);
        }
        break;
    case 38:
        return __tailcall(((void (*)(FD_ANYARGS))sub_144e498a0)(a1->f0x12_8, a2->f0x0_64, 140));
    case 41:
        v15 = a2->f0x0_64;
        v16 = *(uint64_u *)(a1->f0x0_64 + 56);
        if (v16 != (uint64_t)sub_144f5d990) {
            v3 = ((fn_t)v16)(a1, sub_144f5d990, g_14676d48c,   &xmm0);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        } else {
            v3 = a1->f0x12_8;
        }
        if ((uint32_t)v3 != 0) {
            v17 = (uint32_t)v3;
            v18 = concat256_128(ymm4h, xmm4);
            v3 = (v17 + 7) & 0xfffffffffffffff8;
            v19 = zext256_64(v17 - 1);
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v21 = 0;
            do {
                v22 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
                v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v_eq32x8(v18, v18));
                v25 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
                v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v21,   v15,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v26),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v26, 128));
                v21 = v21 + 8;
            } while (v3 != v21);
            xmm0 = u128(0x1, 0x0);
        }
        break;
    default:
        __unreachable();
    }
    return __regs(  v3,   xmm0);
}

void sub_144e49680(void *a1)
{
    *(uint64_u *)a1 = 0x3f8000003f800000;
    return;
}

void sub_144e49690(uint8_t a1, uint64_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    v256_t v1, v3, v4, v6, v7, v8, v10;
    uint64_t v2, v5;
    uint128_t v9;

    if (a1 != 0) {
        v1 = concat256_128(ymm4h, xmm4);
        v2 = ((uint32_t)a1 + 7) & 0xfffffff8;
        v3 = zext256_64((uint64_t)a1 - 1);
        v4 = xor256(v_shuffle64x4(v3, v3, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v5 = 0;
        do {
            v6 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
            v7 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v6, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v6, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v4)));
            v8 = xor256(v_shuffle64x4(v7, v7, 0, 2, 1, 3), v_eq32x8(v1, v1));
            v9 = ((uint128_t)v_truncsats32to16x4(extract128_256(v8, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v8));
            v10 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v9, v9, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v5,   a2,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v10),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v10, 128));
            v5 = v5 + 8;
        } while (v2 != v5);
    }
    return;
}

void sub_144e49760(struct s_144e49760_0 *a1, struct s_144e49760_1 *a2)
{
    a2->f0x0_32 = 0x3f800000;
    a2->f0x4_32 = (uint128_t)a1->f0xe0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return;
}

void sub_144e49790(struct s_144e49790_0 *a1)
{
    int8_t v1, v3;
    int64_t v2;
    struct s_144e49820_0 *v4;

    v1 = a1->f0x80_8;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        a1->f0x80_8 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 64);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144e49820(v4);
            v3 = a1->f0x80_8;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    a1->f0x80_8 = 0;
    return;
}

void sub_144e497e0(struct s_144e497e0_0 *a1, struct s_144e497e0_1 *a2)
{
    float v1;

    if (__builtin_expect(!!(a1->f0xf0_8 != 1), 0)) {
        v1 = a1->f0xe0_f32;
        a2->f0x0_f32 = 1.0f - v1;
        a2->f0x4_f32 = v1;
        return;
    }
    a2->f0x0_32 = 0x3f800000;
    a2->f0x4_32 = a1->f0xe0_32;
    return;
}

void sub_144e49820(struct s_144e49820_0 *a1)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;

    v1 = a1->f0x14_32;
    if ((v1 & 0x7fff) == 0) {
        v2 = v1;
    } else {
        v3 = 16;
        v4 = 0;
        do {
            sub_144dd5ae0(*(uint64_u *)(a1->f0x0_64 + v3));
            v5 = a1->f0x14_32;
            v4 = v4 + 1;
            v3 = v3 + 32;
        } while (v4 < (v5 & 0x7fff));
        v2 = v5;
    }
    a1->f0x14_32 = v2 & 0xffff8000;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_144dd5ae0(a1->f0x0_64);
    a1->f0x0_64 = 0;
    a1->f0x14_32 = a1->f0x14_32 & 0xc0007fff;
    return;
}

void sub_144e498a0(uint8_t a1, void *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v3, v4, v5, v7;
    v256_t v2, v6, v8, v9, v10, v12;
    uint128_t v11;

    v1 = a1;
    if (__builtin_expect(!!((uint8_t)sub_144df8950(0x3f800000) != 0), 0)) {
        sub_14522da80(a2, v1); return;
    }
    if (a1 != 0) {
        v2 = concat256_128(ymm4h, xmm4);
        v3 = v1 + 0x3fffffffffffffff;
        v4 = v3 & 0x3fffffffffffffff;
        v5 = v4 - ((uint32_t)v3 & 7) + 8;
        v6 = or256(v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        do {
            v8 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            v9 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v10 = xor256(v_shuffle64x4(v9, v9, 0, 2, 1, 3), v_eq32x8(v2, v2));
            v11 = ((uint128_t)v_truncsats32to16x4(extract128_256(v10, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v10));
            v12 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v11, v11, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v7,   a2,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v12),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v12, 128));
            v7 = v7 + 8;
        } while (v5 != v7);
    }
    return;
}
