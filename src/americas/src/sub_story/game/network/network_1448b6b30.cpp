#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1448b6b30.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/network/network_1400c3ad0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4660.h"
#include "americas/src/sub_story/game/physics/physics_1400c4a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/network/network_1452d88f0.h"

struct class_14668c0b0 *class_14668c0b0::ctor(uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1;

    v1 = a8;
    ((struct class_14668c040 *)((struct class_14668c040 *)this))->ctor(a2, a3, a4, a5, a6, a7, 0);
    this->vt = ((struct class_14668c0b0_vtbl *)((void *)&g_14668c0b0));
    this->f0x230_64 = 2;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x258_32 = 0;
    this->f0x25c_8 = (this->f0x25c_8 & 0xfe) | v1;
    return this;
}

__regs_t sub_1448b6bc0(struct s_1448b6bc0_0 *a1, uint128_t a2)
{
    void *rax;
    int32_t v1;
    uint64_t v2, v4;
    uint128_t v3, v8;
    float v5, v6, v7, v9, v10;

    v1 = a1->f0x4_32;
    if (v1 < 2) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    rax = (void *)a1->f0x8_64;
    v2 = (uint32_t)(v1 - 1);
    v3 = *(uint32_u *)rax;
    if (__builtin_expect(!!(!(1.0f >= as_f32((uint32_t)a2))), 1)) {
        v4 = 0;
        do {
            v5 = *(float_u *)(((char *)(rax)) + (v4 << 3) + 8);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > v5)), 0)) {
                if (!(as_f32((uint32_t)a2) >= as_f32((uint32_t)v3)) || !(v5 >= as_f32((uint32_t)a2))) goto continue_1448b6c15;
                v6 = *(float_u *)(((char *)(rax)) + (v4 << 3) + 4);
                v7 = *(float_u *)(((char *)(rax)) + ((v4 + 1) << 3) + 4);
                v8 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) == v5), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v3)) / (v5 - as_f32((uint32_t)v3))), 0, 32));
                if (v6 > v7) {
                    v9 = a1->f0x14_f32;
                    v10 = f32_fma(v7 - v6 + v9, as_f32((uint32_t)v8), v6);
                    return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v10), insert128(v8, as_u32(v10 - v9), 0, 32), insert128(v8, as_u32(v10), 0, 32)));
                }
                return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v8), v7 - v6, v6)));
            }
            if (as_f32((uint32_t)a2) >= 0.0f && v5 >= as_f32((uint32_t)a2)) {
                v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + -1.0f), 0, 32);
                v6 = *(float_u *)(((char *)(rax)) + (v4 << 3) + 4);
                v7 = *(float_u *)(((char *)(rax)) + ((v4 + 1) << 3) + 4);
                v8 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) == v5), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v3)) / (v5 - as_f32((uint32_t)v3))), 0, 32));
                if (v6 > v7) {
                    v9 = a1->f0x14_f32;
                    v10 = f32_fma(v7 - v6 + v9, as_f32((uint32_t)v8), v6);
                    return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v10), insert128(v8, as_u32(v10 - v9), 0, 32), insert128(v8, as_u32(v10), 0, 32)));
                }
                return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v8), v7 - v6, v6)));
            }
        continue_1448b6c15:
            v4 = v4 + 1;
            v3 = (uint128_t)as_u32(v5);
        } while (v2 != v4);
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        v4 = 0;
        for (;;) {
            v5 = *(float_u *)(((char *)(rax)) + (v4 << 3) + 8);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > v5)), 1)) {
                if (!(as_f32((uint32_t)a2) >= as_f32((uint32_t)v3)) || !(v5 >= as_f32((uint32_t)a2))) goto continue_1448b6cdc;
                v6 = *(float_u *)(((char *)(rax)) + (v4 << 3) + 4);
                v7 = *(float_u *)(((char *)(rax)) + ((v4 + 1) << 3) + 4);
                v8 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) == v5), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v3)) / (v5 - as_f32((uint32_t)v3))), 0, 32));
                if (v6 > v7) {
                    v9 = a1->f0x14_f32;
                    v10 = f32_fma(v7 - v6 + v9, as_f32((uint32_t)v8), v6);
                    return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v10), insert128(v8, as_u32(v10 - v9), 0, 32), insert128(v8, as_u32(v10), 0, 32)));
                }
                return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v8), v7 - v6, v6)));
            }
            if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v3)) break;
        continue_1448b6cdc:
            v4 = v4 + 1;
            if (v2 == v4) {
                return __regs(  (uint64_t)rax,   0xbf800000);
            }
            v3 = (uint128_t)as_u32(v5);
        }
    } else {
        v4 = 0;
        for (;;) {
            v5 = *(float_u *)(((char *)(rax)) + (v4 << 3) + 8);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > v5)), 0)) {
                if (!(as_f32((uint32_t)a2) >= as_f32((uint32_t)v3)) || !(v5 >= as_f32((uint32_t)a2))) goto continue_1448b6ca0;
                v6 = *(float_u *)(((char *)(rax)) + (v4 << 3) + 4);
                v7 = *(float_u *)(((char *)(rax)) + ((v4 + 1) << 3) + 4);
                v8 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) == v5), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v3)) / (v5 - as_f32((uint32_t)v3))), 0, 32));
                if (v6 > v7) {
                    v9 = a1->f0x14_f32;
                    v10 = f32_fma(v7 - v6 + v9, as_f32((uint32_t)v8), v6);
                    return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v10), insert128(v8, as_u32(v10 - v9), 0, 32), insert128(v8, as_u32(v10), 0, 32)));
                }
                return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v8), v7 - v6, v6)));
            }
            if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v3)) break;
            if (v5 >= as_f32((uint32_t)a2)) {
                v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + -1.0f), 0, 32);
                v6 = *(float_u *)(((char *)(rax)) + (v4 << 3) + 4);
                v7 = *(float_u *)(((char *)(rax)) + ((v4 + 1) << 3) + 4);
                v8 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) == v5), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v3)) / (v5 - as_f32((uint32_t)v3))), 0, 32));
                if (v6 > v7) {
                    v9 = a1->f0x14_f32;
                    v10 = f32_fma(v7 - v6 + v9, as_f32((uint32_t)v8), v6);
                    return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v10), insert128(v8, as_u32(v10 - v9), 0, 32), insert128(v8, as_u32(v10), 0, 32)));
                }
                return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v8), v7 - v6, v6)));
            }
        continue_1448b6ca0:
            v4 = v4 + 1;
            if (v2 == v4) {
                return __regs(  (uint64_t)rax,   0xbf800000);
            }
            v3 = (uint128_t)as_u32(v5);
        }
    }
    v5 = v5 + 1.0f;
    v6 = *(float_u *)(((char *)(rax)) + (v4 << 3) + 4);
    v7 = *(float_u *)(((char *)(rax)) + ((v4 + 1) << 3) + 4);
    v8 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) == v5), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v3)) / (v5 - as_f32((uint32_t)v3))), 0, 32));
    if (v6 > v7) {
        v9 = a1->f0x14_f32;
        v10 = f32_fma(v7 - v6 + v9, as_f32((uint32_t)v8), v6);
        return __regs(  (uint64_t)rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v10), insert128(v8, as_u32(v10 - v9), 0, 32), insert128(v8, as_u32(v10), 0, 32)));
    }
    return __regs(  (uint64_t)rax,   (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v8), v7 - v6, v6)));
}

float sub_1448b6d20(struct s_1448b6d20_0 *a1, uint128_t a2)
{
    int32_t v1;
    float v2, v6, v7, v9, v10, v12, v14, v15, v16, v17, v19, v21, v23, v24, v25;
    void *v3, *v5;
    uint32_t v4, v20;
    uint128_t v8, v11, v13, v18, v22;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        return -1.0f;
    }
    v2 = a1->f0x14_f32;
    v3 = (void *)a1->f0x8_64;
    v4 = v1 - 1;
    if (v2 >= as_f32((uint32_t)a2)) {
        v5 = ((char *)(v3)) + 8;
        if (!(as_f32((uint32_t)a2) >= 0.0f)) {
            do {
                v6 = *(float_u *)(((char *)(v5)) - 4);
                v7 = *(float_u *)(((char *)(v5)) + 4);
                if (!(v6 > v7)) {
                    if (!(as_f32((uint32_t)a2) >= v6) || !(v7 >= as_f32((uint32_t)a2))) goto continue_1448b6e53;
                    v8 = (uint128_t)as_u32(v6);
                    v9 = *(float_u *)(((char *)(v5)) - 8);
                    v10 = *(float_u *)v5;
                    v11 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) == v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v8)) / (v7 - as_f32((uint32_t)v8))), 0, 32));
                    if (v9 > v10) {
                        v12 = f32_fma(as_f32((uint32_t)v11), 1.0f - v9 + v10, v9);
                        return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v12), 0, 32), insert128(0x3f800000, as_u32(v12 + -1.0f), 0, 32), insert128(0x3f800000, as_u32(v12), 0, 32)));
                    }
                    return f32_fma(as_f32((uint32_t)v11), v10 - v9, v9);
                }
                if (!(as_f32((uint32_t)a2) >= v6)) goto continue_1448b6e53;
                v13 = (uint128_t)as_u32(v6);
                v14 = v2 + v7;
                v15 = *(float_u *)(((char *)(v5)) - 8);
                v16 = *(float_u *)v5;
                v17 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == v14), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v13)) / (v14 - as_f32((uint32_t)v13))), 0, 32)));
                if (v15 > v16) {
                    v18 = (uint128_t)as_u32(v16);
                    v19 = f32_fma(v17, as_f32((uint32_t)v18) + 1.0f - v15, v15);
                    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v19), 0, 32), insert128(v18, as_u32(v19 + -1.0f), 0, 32), insert128(v18, as_u32(v19), 0, 32)));
                }
                return f32_min_x86(f32_fma(v17, v16 - v15, v15), 1.0f);
            continue_1448b6e53:
                v5 = ((char *)(v5)) + 8;
                v4 = v4 - 1;
            } while (v4 != 0);
            v20 = 0xbf800000;
        } else {
            do {
                v21 = *(float_u *)(((char *)(v5)) - 4);
                v7 = *(float_u *)(((char *)(v5)) + 4);
                if (!(v21 > v7)) {
                    if (!(as_f32((uint32_t)a2) >= v21) || !(v7 >= as_f32((uint32_t)a2))) goto continue_1448b6e18;
                    v8 = (uint128_t)as_u32(v21);
                    v9 = *(float_u *)(((char *)(v5)) - 8);
                    v10 = *(float_u *)v5;
                    v11 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) == v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v8)) / (v7 - as_f32((uint32_t)v8))), 0, 32));
                    if (v9 > v10) {
                        v12 = f32_fma(as_f32((uint32_t)v11), 1.0f - v9 + v10, v9);
                        return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v12), 0, 32), insert128(0x3f800000, as_u32(v12 + -1.0f), 0, 32), insert128(0x3f800000, as_u32(v12), 0, 32)));
                    }
                    return f32_fma(as_f32((uint32_t)v11), v10 - v9, v9);
                }
                if (as_f32((uint32_t)a2) >= v21) {
                    v13 = (uint128_t)as_u32(v21);
                    v14 = v2 + v7;
                    v15 = *(float_u *)(((char *)(v5)) - 8);
                    v16 = *(float_u *)v5;
                    v17 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == v14), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v13)) / (v14 - as_f32((uint32_t)v13))), 0, 32)));
                    if (v15 > v16) {
                        v18 = (uint128_t)as_u32(v16);
                        v19 = f32_fma(v17, as_f32((uint32_t)v18) + 1.0f - v15, v15);
                        return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v19), 0, 32), insert128(v18, as_u32(v19 + -1.0f), 0, 32), insert128(v18, as_u32(v19), 0, 32)));
                    }
                    return f32_min_x86(f32_fma(v17, v16 - v15, v15), 1.0f);
                }
                if (!(v7 >= as_f32((uint32_t)a2))) goto continue_1448b6e18;
                v22 = (uint128_t)as_u32(v21);
                v23 = as_f32((uint32_t)v22) - v2;
                v15 = *(float_u *)(((char *)(v5)) - 8);
                v24 = *(float_u *)v5;
                v17 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 == v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - v23) / (v7 - v23)), 0, 32)));
                if (!(v15 > v24)) {
                    return f32_max_x86(f32_fma(v17, v24 - v15, v15), 0.0f);
                }
                v18 = (uint128_t)as_u32(v24);
                v19 = f32_fma(v17, as_f32((uint32_t)v18) + 1.0f - v15, v15);
                return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v19), 0, 32), insert128(v18, as_u32(v19 + -1.0f), 0, 32), insert128(v18, as_u32(v19), 0, 32)));
            continue_1448b6e18:
                v5 = ((char *)(v5)) + 8;
                v4 = v4 - 1;
            } while (v4 != 0);
            v20 = 0xbf800000;
        }
    } else {
        v5 = ((char *)(v3)) + 8;
        do {
            v25 = *(float_u *)(((char *)(v5)) - 4);
            v7 = *(float_u *)(((char *)(v5)) + 4);
            if (__builtin_expect(!!(!(v25 > v7)), 1)) {
                if (!(as_f32((uint32_t)a2) >= v25) || !(v7 >= as_f32((uint32_t)a2))) goto continue_1448b6d71;
                v8 = (uint128_t)as_u32(v25);
                v9 = *(float_u *)(((char *)(v5)) - 8);
                v10 = *(float_u *)v5;
                v11 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) == v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - as_f32((uint32_t)v8)) / (v7 - as_f32((uint32_t)v8))), 0, 32));
                if (v9 > v10) {
                    v12 = f32_fma(as_f32((uint32_t)v11), 1.0f - v9 + v10, v9);
                    return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v12), 0, 32), insert128(0x3f800000, as_u32(v12 + -1.0f), 0, 32), insert128(0x3f800000, as_u32(v12), 0, 32)));
                }
                return f32_fma(as_f32((uint32_t)v11), v10 - v9, v9);
            }
            if (!(as_f32((uint32_t)a2) >= 0.0f) || !(v7 >= as_f32((uint32_t)a2))) goto continue_1448b6d71;
            v22 = (uint128_t)as_u32(v25);
            v23 = as_f32((uint32_t)v22) - v2;
            v15 = *(float_u *)(((char *)(v5)) - 8);
            v24 = *(float_u *)v5;
            v17 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 == v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32((as_f32((uint32_t)a2) - v23) / (v7 - v23)), 0, 32)));
            if (!(v15 > v24)) {
                return f32_max_x86(f32_fma(v17, v24 - v15, v15), 0.0f);
            }
            v18 = (uint128_t)as_u32(v24);
            v19 = f32_fma(v17, as_f32((uint32_t)v18) + 1.0f - v15, v15);
            return as_f64(v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v19), 0, 32), insert128(v18, as_u32(v19 + -1.0f), 0, 32), insert128(v18, as_u32(v19), 0, 32)));
        continue_1448b6d71:
            v5 = ((char *)(v5)) + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
        v20 = 0xbf800000;
    }
    return as_f32(v20);
}

int32_t sub_1448b6f30(void *a1, struct s_1448b6f30_1 *a2, void *a3, int32_t a4)
{
    uint32_t v1, v2, v5, v6, v8, v12, v13;
    uint64_t v3, v4, v9;
    void *v7, *v11;
    struct s_1448b6f30_32 *v10;

    v1 = a2->f0x1c_32 & 0x7fffffff;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a2->f0x20_64;
        v4 = v3 != 1 ? v3 + (uint64_t)a2 + 32 : 0;
        if (a4 < 1) {
            return 0;
        }
        v2 = 0;
        v5 = 0;
        v6 = 0;
        do {
            if ((int32_t)v2 > 127) goto continue_b9;
            v7 = (void *)(v4 + (uint64_t)v5 * 80);
            v8 = *(uint32_u *)(((char *)(v7)) + 64) ^ *(uint32_u *)(((char *)(v7)) + 60);
            v9 = 0;
            while ((v10 = ((struct s_140705460_37 *)(*(uint64_u *)(((char *)(a3)) + (v9 << 3)))), (v10->f0x40_32 ^ v10->f0x3c_32) != v8)) {
                v9 = v9 + 1;
                if ((uint32_t)a4 == v9) goto continue_b9;
            }
            v11 = ((char *)(a1)) + ((int64_t)(int32_t)v2 << 4);
            *(ptr_u *)v11 = v7;
            *(uint32_u *)(((char *)(v11)) + 8) = v8;
            v2 = v2 + 1;
        continue_b9:
            v12 = v5 + 1;
            v13 = v6 + 1;
            v5 = v12 == v1 ? 0 : v12;
            v6 = v13;
        } while (v6 != v1);
    }
    return v2;
}

struct class_14668c0b0 *sub_1448b6fe0(struct s_144ea31c0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3, v4;
    struct class_14668c0b0 *v5;

    v1 = a5;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = (struct class_14668c0b0 *)sub_1452d88f0(608);
    ((struct class_14668c0b0 *)(v5))->ctor(a2, a3, a4, v1, v4, v3, v2);
    sub_144ea31c0(a1, ((struct class_146675d60 *)(v5)));
    return v5;
}
