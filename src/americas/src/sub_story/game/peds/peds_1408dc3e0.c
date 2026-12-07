#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145413060.h"
#include "americas/src/sub_story/game/streaming/streaming_1454130c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145413120.h"
#include "americas/src/sub_story/game/streaming/streaming_1454131f0.h"

uint64_t sub_1408dc3e0(struct s_1408dc3e0_0 *a1, uint128_t a2, uint8_t a3)
{
    int32_t v1, v2, v4;
    uint64_t v3, v5;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    v3 = sub_1408dc480(a1);
    if (v3 == 0) {
        sub_1408dc650(a1, a2, a3);
    } else {
        v4 = *(uint32_u *)v3;
        sub_1408dc650(a1, a2, a3);
        if (v4 != -1) {
            ((void * (*)(FD_ANYARGS))sub_1453e9f20)(a1->f0x4_32, a1->f0x8_64, v4,   &v5);
            return sub_1408dc4a0(a1, v2, v1, v5);
        }
    }
    v5 = 0;
    return sub_1408dc4a0(a1, v2, v1, v5);
}

void *sub_1408dc480(struct s_1408dc480_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = a1->f0x44_8;
        if (v1 > v2) {
            return (void *)(((uint32_t)v2 << 6) + ((uint64_t)v2 << 2) + a1->f0x8_64);
        }
    }
    return NULL;
}

uint128_t sub_1408dc4a0(struct s_1408dc4a0_0 *a1, float a2, float a3, uint64_t a4)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v6;
    uint64_t v4, v7, v8, v9, v11, v12;
    float v5, v10;

    v2 = a1->f0x4_32;
    v1 = (void *)a1->f0x8_64;
    v3 = sub_1454130c0(v2, v1);
    a1->f0x40_32 = v3;
    a1->f0x34_32 = (uint32_t)sub_145413060(v2, v1);
    a1->f0x38_32 = (uint32_t)sub_1454131f0(v2, v1);
    a1->f0x3c_32 = (uint32_t)sub_145413120(v2, v1);
    v4 = sub_1408dc5f0(v2, v1);
    v5 = as_f32((uint32_t)v3) - a2;
    v6 = insert128(v3, as_u32(v5), 0, 32);
    a1->f0x44_8 = v4;
    if (__builtin_expect(!!(v5 != 0.0f), 0)) {
        v7 = a1->f0x18_64;
        if (v7 != 0) {
            v8 = sub_1408dc480(a1);
            v9 = a1->f0x10_64;
            if (v9 == 0) {
                ((fn_t)v7)(v9, 1, a4, v8);
            } else {
                ((fn_t)v7)(v9, v6, 1, a4, v8);
            }
        }
    }
    v10 = a1->f0x38_f32 - a3;
    if (__builtin_expect(!!(v10 == 0.0f), 0)) {
        return (uint128_t)as_u32(v10);
    }
    v11 = a1->f0x28_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = a1->f0x20_64;
        if (__builtin_expect(!!(v12 == 0), 0)) {
            return ((fn_t)v11)(v12);
        }
        return ((fn_t)v11)(v12);
    }
    return (uint128_t)as_u32(v10);
}

int32_t sub_1408dc5f0(int32_t a1, void *a2)
{
    int64_t v1;
    void *v2;
    uint32_t v3;

    if (a1 < 1) {
        return 0;
    }
    v1 = (uint32_t)a1;
    v2 = a2 + ((v1 << 6) + (v1 << 2)) - 60;
    for (;;) {
        if (v1 < 1) {
            return 0;
        }
        v3 = ror32(*(uint32_u *)v2, 18);
        v1 = v1 - 1;
        if (0.0f >= as_f32(~rol32(ror32(*(uint32_u *)(v2 - 4) ^ v3, 16), (uint8_t)(((uint8_t)v3 & 0xf) + 2)))) {
            v2 = v2 - 68;
        } else {
            break;
        }
    }
    return v1;
}

void sub_1408dc650(struct s_1408dc650_0 *a1, uint128_t a2, uint8_t a3)
{
    int32_t v1;
    int32_t v2;
    uint64_t v3, v5, v6, v7;
    float v4, v9;
    uint128_t v8;

    v1 = a1->f0x4_32;
    if (!(as_f32((uint32_t)a2) > 0.0f)) {
        v2 = v1 - 1;
        if (((as_f32((uint32_t)a2) >= 0.0f) | (v2 < 0)) != 0) {
            return;
        }
        v3 = ((uint64_t)(uint32_t)v2 << 6) + ((uint64_t)(uint32_t)v2 << 2);
        for (;;) {
            v4 = f32_min_x86(0.0f, as_f32((uint32_t)sub_1408dc880(a1->f0x8_64 + v3, a2)) + as_f32((uint32_t)a2));
            if (v4 >= 0.0f) break;
            v5 = v3 - 68;
            if (v3 == 0) break;
            a2 = (uint128_t)as_u32(v4);
            v3 = v5;
        }
    } else if (v1 != 0) {
        v6 = 0;
        v7 = 1;
        for (;;) {
            ((uint64_t (*)(FD_ANYARGS))sub_1408dc730)(a1->f0x8_64 + v6, a2, a3,   &v8);
            v9 = f32_max_x86(0.0f, as_f32((uint32_t)a2) - as_f32((uint32_t)v8));
            if (0.0f >= v9) break;
            if (v7 < a1->f0x4_32) {
                a2 = (uint128_t)as_u32(v9);
                v6 = v6 + 68;
                v7 = v7 + 1;
            } else {
                break;
            }
        }
    }
    return;
}

uint64_t sub_1408dc730(struct s_1408dc730_0 *a1, float a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v14, v16, v17, v18;
    uint8_t v3, v11, v15;
    float v6, v12, v13;
    bool v7;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    v3 = rol8(a1->f0x3f_8, 1);
    v4 = ror32(a1->f0x10_32, 18);
    v5 = ror32(a1->f0x20_32, 17);
    v6 = as_f32(~ror32(rol32(a1->f0x1c_32 ^ v5, (uint8_t)(((uint8_t)v5 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(a1->f0xc_32 ^ v4, (uint8_t)(((uint8_t)v4 & 0xf) + 3)), 16));
    v7 = (rol8(a1->f0x3e_8 ^ v3, (uint8_t)((v3 & 3) + 1)) & 0x10) != 0;
    if (!v7) {
        v8 = ror32(a1->f0x18_32, 17);
        v6 = f32_min_x86(v6, as_f32(~rol32(ror32(a1->f0x14_32 ^ v8, 16), (uint8_t)(((uint8_t)v8 & 0xf) + 4))));
    }
    v9 = ror32(v2, 18);
    v10 = v9 & 0xf;
    v11 = v10 + 2;
    v12 = as_f32(~rol32(ror32(v1 ^ v9, 16), v11));
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v13 = v12 + a2;
        if (v7) {
            v14 = ror32(~as_u32(v13), 16);
            v15 = 30 - v10;
            v16 = shl32(v14, v15) | lshr32(v14, v11);
            a1->f0x4_32 = v9 ^ v16;
            v17 = ror32(v16, 16);
            a1 = (struct s_1408dc730_0 *)(uint64_t)~(lshr32(v17, v15) | shl32(v17, v11));
            return (uint64_t)a1;
        }
        v18 = ror32(a1->f0x18_32, 17);
        v6 = as_f32(~rol32(ror32(a1->f0x14_32 ^ v18, 16), (uint8_t)(((uint8_t)v18 & 0xf) + 4)));
    } else {
        if (!(v6 > v12)) {
            return (uint64_t)a1;
        }
        v13 = v12 + a2;
    }
    v13 = f32_min_x86(v13, v6);
    v14 = ror32(~as_u32(v13), 16);
    v15 = 30 - v10;
    v16 = shl32(v14, v15) | lshr32(v14, v11);
    a1->f0x4_32 = v9 ^ v16;
    v17 = ror32(v16, 16);
    a1 = (struct s_1408dc730_0 *)(uint64_t)~(lshr32(v17, v15) | shl32(v17, v11));
    return (uint64_t)a1;
}

float sub_1408dc880(struct s_1408dc880_0 *a1, float a2)
{
    uint32_t v1, v5;
    uint8_t v2;
    float v3, v4;

    v1 = ror32(a1->f0x8_32, 18);
    v2 = ((uint8_t)v1 & 0xf) + 2;
    v3 = as_f32(~rol32(ror32(a1->f0x4_32 ^ v1, 16), v2));
    v4 = v3 + a2;
    v5 = ror32(ror32(~as_u32(f32_max_x86(as_f32((uint32_t)~(int32_t)-(int32_t)(f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) < 0.0001f) & as_u32(v4)), 0.0f)), 16), v2);
    a1->f0x4_32 = v1 ^ v5;
    return v3 - as_f32(~rol32(ror32(v5, 16), v2));
}
