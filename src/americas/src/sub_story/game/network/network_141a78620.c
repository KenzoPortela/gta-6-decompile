#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a78620.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de880.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/peds/peds_143025de0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f20.h"

void sub_141a78620(struct s_141a78620_0 *a1, struct s_141a78620_1 *a2)
{
    struct s_14041e590_0 *v1;
    uint64_t v2;
    uint128_t v3, v6, v7;
    uint32_t v4;
    struct s_141a786d0_1 *v5;

    if (a2 != NULL) {
        v1 = (struct s_14041e590_0 *)a1->f0x528_64;
        if (v1 != NULL) {
            v2 = a2->f0x4_32 - 1;
            if (*(uint32_u *)(a2->f0x8_64 + ((v2 << 6) + (v2 << 2))) != 10) {
                v3 = sub_14041e590(v1, a1);
                v4 = a2->f0x4_32;
                v5 = (struct s_141a786d0_1 *)a2->f0x8_64;
                ((__regs_t (*)(FD_ANYARGS))sub_141a786d0)(v4, v5,   &v6);
                ((__regs_t (*)(FD_ANYARGS))sub_141a78780)(v4, v5,   &v7);
                sub_141a78830(a1, a2, 3, 0, f32_fma(as_f32((uint32_t)v3), as_f32((uint32_t)v6), as_f32((uint32_t)v7)));
            }
        }
    }
    return;
}

__regs_t sub_141a786d0(uint32_t a1, struct s_141a786d0_1 *a2)
{
    uint64_t rax;
    uint128_t v1, v6;
    uint64_t v2;
    uint8_t v3, v4, v5;
    uint32_t v7;
    float v8;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        rax = a1;
        v1 = 0;
        v2 = (rax << 6) + (rax << 2);
        for (;;) {
            v3 = rol8(a2->f0x41_8, 2);
            v4 = rol8(rol8(a2->f0x40_8 ^ v3, 4), (uint8_t)((v3 & 3) + 2));
            if (__builtin_expect(!!((v4 & 1) == 0), 1)) {
                rax = (rax & 0xffffffffffffff00) | v4;
                goto continue_b5;
            }
            v5 = rol8(a2->f0x3f_8, 1);
            if ((rol8(a2->f0x3e_8 ^ v5, (uint8_t)((v5 & 3) + 1)) & 0x10) != 0) {
                rax = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_143025de0)(a2,   &v6)).reg[0]);
                v1 = insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)v1)), 0, 32);
            } else {
                v7 = ror32(a2->f0x18_32, 17);
                v8 = as_f32(~rol32(ror32(a2->f0x14_32 ^ v7, 16), (uint8_t)(((uint8_t)v7 & 0xf) + 4)));
                rax = (uint64_t)as_u32(v8);
                v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + v8), 0, 32);
            }
        continue_b5:
            if (v2 == 68) {
                return __regs(  rax,   v1);
            }
            a2 = (void *)a2 + 68;
            v2 = v2 - 68;
        }
    }
    return __regs(  rax,   0);
}

__regs_t sub_141a78780(uint32_t a1, struct s_141a78780_1 *a2)
{
    uint64_t rax;
    uint128_t v1, v6;
    uint64_t v2;
    uint8_t v3, v4, v5;
    uint32_t v7;
    float v8;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        rax = a1;
        v1 = 0;
        v2 = (rax << 6) + (rax << 2);
        for (;;) {
            v3 = rol8(a2->f0x41_8, 2);
            v4 = rol8(rol8(a2->f0x40_8 ^ v3, 4), (uint8_t)((v3 & 3) + 2));
            if (__builtin_expect(!!((v4 & 1) != 0), 1)) {
                rax = (rax & 0xffffffffffffff00) | v4;
                goto continue_b3;
            }
            v5 = rol8(a2->f0x3f_8, 1);
            if (__builtin_expect(!!((rol8(a2->f0x3e_8 ^ v5, (uint8_t)((v5 & 3) + 1)) & 0x10) != 0), 0)) {
                rax = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_143025de0)(a2,   &v6)).reg[0]);
                v1 = insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)v1)), 0, 32);
            } else {
                v7 = ror32(a2->f0x18_32, 17);
                v8 = as_f32(~rol32(ror32(a2->f0x14_32 ^ v7, 16), (uint8_t)(((uint8_t)v7 & 0xf) + 4)));
                rax = (uint64_t)as_u32(v8);
                v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + v8), 0, 32);
            }
        continue_b3:
            if (v2 == 68) {
                return __regs(  rax,   v1);
            }
            a2 = (void *)a2 + 68;
            v2 = v2 - 68;
        }
    }
    return __regs(  rax,   0);
}

void sub_141a78830(void *a1, struct s_141a78830_1 *a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    float v1, v2, v6;
    struct s_141a78830_32 *v3;
    uint32_t v4;
    struct s_141a78830_33 *v5;
    struct s_141a78830_34 *v7;
    uint128_t v8;

    v1 = as_f32(a5);
    if (a4 == -1) {
        v2 = 0.0f;
    } else {
        v3 = (struct s_141a78830_32 *)sub_1453e9f20(a2->f0x4_32, a2->f0x8_64, 0);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = ror32(v3->f0x18_32, 17);
            v2 = as_f32(~rol32(ror32(v3->f0x14_32 ^ v4, 16), (uint8_t)(((uint8_t)v4 & 0xf) + 4)));
        } else {
            v2 = 0.0f;
        }
    }
    v5 = *(ptr_u *)(a1 + ((int64_t)a3 << 3) + 1312);
    if (v5 == NULL) {
        v6 = 1.0f;
    } else {
        v7 = (struct s_141a78830_34 *)v5->f0x18_64;
        if (v7 == NULL || v7->f0x8_32 != 0) {
            v6 = 1.0f;
        } else {
            v6 = as_f32((uint32_t)sub_14041e590(v5, a1));
        }
    }
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 == -1.0f), (uint128_t)a2->f0x3c_32, (uint128_t)as_u32(v1));
    sub_141a78900(a2, insert128(v8, as_u32(f32_fma(v6, as_f32((uint32_t)v8) - v2, v2)), 0, 32)); return;
}

void sub_141a78900(struct s_141a78900_0 *a1, uint128_t a2)
{
    uint32_t v1, v2, v6, v11, v12, v15, v17;
    uint64_t v3, v4, v7, v8, v18;
    void *v5, *v9;
    uint8_t v10;
    float v13;
    uint128_t v14, v16;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    v3 = sub_1408dc480(a1);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)v3;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = a1->f0x4_32;
    if (__builtin_expect(!!(v6 != 0), 1)) {
        v7 = ((uint64_t)v6 << 6) + ((uint64_t)v6 << 2);
        v8 = 0;
        do {
            v9 = v5 + v8;
            v10 = rol8(*(uint8_t *)(v9 + 63), 1);
            v11 = ror32(*(uint32_u *)(v9 + 16), 18);
            v12 = ror32(*(uint32_u *)(v9 + 32), 17);
            v13 = as_f32(~ror32(rol32(*(uint32_u *)(v9 + 28) ^ v12, (uint8_t)(((uint8_t)v12 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(v9 + 12) ^ v11, (uint8_t)(((uint8_t)v11 & 0xf) + 3)), 16));
            if ((rol8(*(uint8_t *)(v9 + 62) ^ v10, (uint8_t)((v10 & 3) + 1)) & 0x10) != 0) {
                v14 = (uint128_t)as_u32(v13);
            } else {
                v15 = ror32(*(uint32_u *)(v9 + 24), 17);
                v14 = (uint128_t)as_u32(f32_min_x86(v13, as_f32(~rol32(ror32(*(uint32_u *)(v9 + 20) ^ v15, 16), (uint8_t)(((uint8_t)v15 & 0xf) + 4)))));
            }
            if (as_f32((uint32_t)a2) > as_f32((uint32_t)v14)) {
                v16 = insert128(a2, as_u32(as_f32((uint32_t)a2) - as_f32((uint32_t)v14)), 0, 32);
            } else {
                v16 = 0;
            }
            v17 = ror32(*(uint32_u *)(v9 + 56), 20);
            *(uint32_u *)(v9 + 52) = ror32(ror32(~(uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < as_f32((uint32_t)a2)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32(as_f32((uint32_t)a2) / as_f32((uint32_t)v14)), 0, 32)), 16), (uint8_t)(((uint8_t)v17 & 0xf) + 3)) ^ v17;
            v8 = v8 + 68;
            a2 = v16;
        } while (v7 != v8);
    }
    if ((uint32_t)v4 == -1) {
        v18 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_1453e9f20)(v6, v5, v4,   &v18);
    }
    sub_1408dc4a0(a1, v2, v1, v18); return;
}

void sub_141a78aa0(struct s_141a78aa0_0 *a1, float a2)
{
    int32_t v1, v8;
    uint128_t v2;
    float v3, v5, v6, v13;
    uint64_t v4, v9;
    int64_t v7;
    uint8_t v10;
    uint32_t v11, v12;

    v1 = a1->f0x4_32;
    ((__regs_t (*)(FD_ANYARGS))sub_141a786d0)((uint32_t)v1, a1->f0x8_64,   &v2);
    if (v1 < 1) {
        return;
    }
    v3 = as_f32((uint32_t)v2) * a2;
    v4 = 65;
    v5 = 0.0f;
    v6 = 0.0f;
    v7 = 0;
    v8 = v1;
    do {
        v9 = a1->f0x8_64 + v4;
        v10 = rol8(*(uint8_t *)v9, 2);
        if ((rol8(rol8(*(uint8_t *)(v9 - 1) ^ v10, 4), (uint8_t)((v10 & 3) + 2)) & 1) != 0) {
            v11 = ror32(*(uint32_u *)(v9 - 41), 17);
            v12 = ror32(*(uint32_u *)(v9 - 49), 18);
            v13 = v5 + as_f32(~rol32(ror32(*(uint32_u *)(v9 - 45) ^ v11, 16), (uint8_t)(((uint8_t)v11 & 0xf) + 4)));
            v5 = v13;
            sub_141a78bd0(a1, insert128(0x358637bd, as_u32(f32_max_x86(1e-6f, f32_max_x86(0.0f, f32_min_x86(v3, v13) - v6) / as_f32(~ror32(rol32(*(uint32_u *)(v9 - 53) ^ v12, (uint8_t)(((uint8_t)v12 & 0xf) + 3)), 16)))), 0, 32), *(uint32_u *)(v9 - 65));
            v8 = a1->f0x4_32;
            v6 = v5;
        }
        v7 = v7 + 1;
        v4 = v4 + 68;
    } while (v7 < v8);
    return;
}

void sub_141a78bd0(struct s_141a78bd0_0 *a1, uint128_t a2, uint32_t a3)
{
    int32_t v1, v2, v4, v5, v8;
    uint64_t v3, v7, v9;
    struct s_141a78bd0_32 *v6;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    v3 = sub_1408dc480(a1);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)v3;
    }
    v5 = a1->f0x4_32;
    if (v5 != 0) {
        v6 = (struct s_141a78bd0_32 *)a1->f0x8_64;
        v7 = ((uint64_t)v5 << 6) + ((uint64_t)v5 << 2);
        do {
            if (v6->f0x0_32 == a3) {
                sub_141a78cf0(v6, a2);
            }
            v6 = (void *)v6 + 68;
            v7 = v7 - 68;
        } while (v7 != 0);
    }
    v8 = a1->f0x30_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        if (!(as_f32((uint32_t)a2) > 1.0f)) {
            sub_1405de880(v8);
        } else if ((uint8_t)sub_140313300(v8) == 0) {
            sub_1411caf90(a1->f0x30_32, 0.0);
            sub_140b2cb00(a1->f0x30_32, 9, 0, 1.0f, 0);
        }
    }
    if (v4 == -1) {
        v9 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_1453e9f20)(a1->f0x4_32, a1->f0x8_64, v4,   &v9);
    }
    sub_1408dc4a0(a1, v2, v1, v9); return;
}

void sub_141a78cf0(struct s_141a78cf0_0 *a1, float a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v13, v14, v15;
    uint8_t v2, v6, v7, v10;
    float v9, v12;

    if (!(a2 >= 1e-6f)) {
        return;
    }
    v1 = ror32(a1->f0x20_32, 17);
    v2 = ((uint8_t)v1 & 0xf) + 5;
    v3 = ror32(ror32(~as_u32(a2), v2), 16);
    a1->f0x1c_32 = v1 ^ v3;
    v4 = ror32(a1->f0x8_32, 18);
    v5 = v4 & 0xf;
    v6 = 30 - v5;
    v7 = v5 + 2;
    v8 = rol32(ror32(a1->f0x4_32 ^ v4, 16), v7);
    v9 = as_f32(~v8);
    v10 = rol8(a1->f0x3f_8, 1);
    v11 = ror32(a1->f0x10_32, 18);
    v12 = as_f32(~ror32(rol32(a1->f0xc_32 ^ v11, (uint8_t)(((uint8_t)v11 & 0xf) + 3)), 16)) * as_f32(~ror32(rol32(v3, v2), 16));
    if ((rol8(a1->f0x3e_8 ^ v10, (uint8_t)((v10 & 3) + 1)) & 0x10) == 0) {
        v13 = ror32(a1->f0x18_32, 17);
        v12 = f32_min_x86(v12, as_f32(~rol32(ror32(a1->f0x14_32 ^ v13, 16), (uint8_t)(((uint8_t)v13 & 0xf) + 4))));
    }
    if (v12 > v9) {
        v14 = v8;
    } else {
        v14 = ~as_u32(v12);
    }
    v15 = ror32(v14, 16);
    a1->f0x4_32 = (shl32(v15, v6) | lshr32(v15, v7)) ^ v4;
    return;
}
