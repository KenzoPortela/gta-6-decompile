#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a3eb0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_1413a3eb0(struct s_1413a3eb0_0 *a1, struct s_1413a3eb0_1 *a2)
{
    uint64_t v1, v9, v11;
    void *v2, *v3, *v5, *v12;
    struct s_1413a3eb0_32 *v4, *v14;
    uint32_t v6, v7, v13;
    struct s_1413a3eb0_34 *v8, *v10;
    uint8_t local_1b8[352];

    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = a2->f0x18_64;
    v1 = a1->f0x0_64;
    *(v256_u *)&local_1b8[12] = v256(0, 0, 0, 0);
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1b8[48] = 0xffffffffffffffff;
    *(uint128_u *)&local_1b8[56] = 0;
    *(uint64_u *)&local_1b8[72] = v1;
    *(ptr_u *)&local_1b8[80] = a2;
    *(uint128_u *)&local_1b8[88] = 0;
    *(uint64_u *)&local_1b8[104] = 0;
    sub_1413a42c0(&local_1b8[112], a2);
    *(uint64_u *)&local_1b8[200] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[248] = 0;
    *(uint128_t *)&local_1b8[176] = 0;
    *(uint16_u *)&local_1b8[192] = 0;
    *(uint128_u *)&local_1b8[216] = 0;
    *(uint128_u *)&local_1b8[228] = 0;
    *(uint32_u *)&local_1b8[256] = 0x3f800000;
    *(v256_u *)&local_1b8[264] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[296] = 0;
    *(uint64_u *)&local_1b8[300] = 0xffffffff;
    *(uint16_u *)&local_1b8[337] = 0;
    *(uint64_u *)&local_1b8[344] = 0;
    *(uint8_t *)&local_1b8[336] = 0;
    *(uint16_u *)&local_1b8[328] = 0;
    *(uint128_u *)&local_1b8[312] = 0;
    sub_1413a4360((void *)a1 + 32, local_1b8);
    sub_140eb53c0(local_1b8);
    *(v256_u *)&local_1b8[12] = v256(0, 0, 0, 0);
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1b8[48] = 0xffffffffffffffff;
    *(v256_u *)&local_1b8[88] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[98] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[136] = 0;
    *(uint64_u *)&local_1b8[152] = 0xffffffffffffffff;
    *(uint64_u *)&local_1b8[200] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[248] = 0;
    *(v256_u *)&local_1b8[160] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1b8[192] = 0;
    *(uint128_u *)&local_1b8[216] = 0;
    *(uint128_u *)&local_1b8[228] = 0;
    *(uint32_u *)&local_1b8[256] = 0x3f800000;
    v2 = (void *)a1 + 1136;
    *(v256_u *)&local_1b8[264] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[296] = 0;
    *(uint64_u *)&local_1b8[300] = 0xffffffff;
    *(uint16_u *)&local_1b8[337] = 0;
    *(uint64_u *)&local_1b8[344] = 0;
    *(uint8_t *)&local_1b8[336] = 0;
    *(uint128_u *)&local_1b8[312] = 0;
    *(uint16_u *)&local_1b8[328] = 0;
    sub_1413a4360(v2, local_1b8);
    v3 = (void *)a1 + 784;
    sub_1413a4360(v3, v2);
    sub_1413a4360((void *)a1 + 432, v3);
    sub_140eb53c0(local_1b8);
    v4 = (struct s_1413a3eb0_32 *)a1->f0x0_64;
    a1->f0x120_f32 = (float)(int32_t)(uint32_t)v4->f0x14c_16 * 0.05f;
    v5 = (void *)v4->f0xd0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        VCALL(v5, 3)(v5);
    }
    sub_1413a4620(a1);
    v6 = a1->f0x58_32 + a2->f0x8_32 + ((uint16_t)(~*(uint32_u *)(a1->f0x10_64 + 36) & 0x8080) == 0);
    v7 = (uint32_t)sub_1412841c0(v6, v6 << 1, 1);
    if (__builtin_expect(!!(v7 > 1023), 0)) {
        v8 = (struct s_1413a3eb0_34 *)a1->f0xa48_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            if (v7 >= (v8->f0x0_32 & 0x7ffffff)) {
                sub_140eb4c80(v8);
                v8 = (struct s_1413a3eb0_34 *)sub_1412841e0(a1->f0x0_64 + 160, v7 + 100, 1);
                a1->f0xa48_64 = (uint64_t)v8;
            }
            a1->f0x18_64 = (uint64_t)v8;
        } else {
            v8 = (struct s_1413a3eb0_34 *)sub_1412841e0(a1->f0x0_64 + 160, v7 + 100, 1);
            a1->f0xa48_64 = (uint64_t)v8;
            a1->f0x18_64 = (uint64_t)v8;
        }
    } else {
        a1->f0x18_64 = (uint64_t)&a1->f0x648_32;
        a1->f0x648_32 = v7;
        v8 = (void *)a1 + 1608;
    }
    v8->f0x26_32 = 0;
    v8->f0x20_32 = 0;
    *(uint128_u *)&v8->f0x8_32 = 0;
    v8->f0x3_8 = v8->f0x3_8 & 7;
    v8->f0x18_32 = 0;
    v8->f0x4_32 = v6;
    v9 = sub_1413a4290(*(uint64_u *)(a1->f0x0_64 + 208), a2->f0x38_64);
    if (__builtin_expect(!!((int32_t)v8->f0x0_32 < 0), 0)) {
        v9 = ((uint32_t)v9 & 0xffffff) | ((uint32_t)v8->f0xb_8 << 24);
    }
    v8->f0x8_32 = v9;
    v10 = (struct s_1413a3eb0_34 *)a1->f0x18_64;
    v11 = sub_141284050(v10);
    if ((int32_t)v10->f0x0_32 < 0) {
        v12 = (void *)v10 + 30;
        v13 = v10->f0x1c_8;
    } else {
        v12 = (void *)v10 + 42;
        v13 = v10->f0x4_32;
    }
    a1->f0xf8_64 = (uint64_t)v12;
    a1->f0x108_32 = 0;
    a1->f0x100_64 = v11;
    a1->f0x10c_32 = v13;
    a1->f0x110_32 = 0;
    a1->f0xa60_64 = 0;
    a1->f0xa68_32 = 0;
    a1->f0x5dc_64 = 1;
    a1->f0x638_16 = 0;
    v14 = (struct s_1413a3eb0_32 *)a1->f0x0_64;
    a1->f0x5d0_f32 = v14->f0x88_f32 - v14->f0x80_f32;
    a1->f0x5d4_64 = 0;
    return;
}

uint64_t sub_1413a4290(void *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return VCALL(a1, 4)(a1, a2);
    }
    return a2;
}

uint64_t sub_1413a42b0(uint64_t a1, uint64_t a2)
{
    return a2;
}

struct s_1413a42c0_0 *sub_1413a42c0(struct s_1413a42c0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v4, v5;
    struct s_1413a42c0_32 *v3;
    int64_t v6;

    v1 = a2 + 32;
    *(uint128_u *)a1 = 0;
    a1->f0x10_16 = 0;
    a1->f0x18_64 = (uint64_t)v1;
    sub_140eaf7d0(v1, (void *)a1 + 32, 0);
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x38_64 = 0;
    v2 = a1->f0x28_64;
    if ((int64_t)v2 < 0) {
        return a1;
    }
    v3 = (struct s_1413a42c0_32 *)a1->f0x20_64;
    v4 = v3->f0x8_64;
    if (__builtin_expect(!!(v2 >= v4), 1)) {
        return a1;
    }
    v5 = v3->f0x0_64 + v2 * 24;
    v6 = *(uint64_u *)v5;
    if ((v6 > 0 || (int64_t)(v6 + *(uint64_u *)(v5 + 8) - 1) < 0) && (((int64_t)v2 >= (int64_t)v4) | (v6 > -1)) == 0) {
        a1->f0x28_64 = v2 + 1;
    }
    return a1;
}

struct s_1413a4360_0 *sub_1413a4360(struct s_1413a4360_0 *a1, struct s_1413a4360_1 *a2)
{
    struct s_14503e5b0_0 *v1;
    struct s_14503e5c0_0 *v2;
    v256_t v3, v4, v13;
    struct s_1413a4360_32 *v5, *v6;
    uint32_t v7, v11, v16;
    struct class_14663bde0 *v8;
    struct s_1413a4360_33 *v9, *v10;
    struct class_14663bde0 *v12;
    struct s_1413a4360_34 *v14, *v15;
    struct class_14663bde0 *v17;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = (struct s_14503e5b0_0 *)a2->f0x8_64;
    if (v1 != NULL) {
        sub_14503e5b0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    a1->f0x8_64 = a2->f0x8_64;
    v3 = *(v256_u *)((void *)a2 + 16);
    v4 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 80) = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)((void *)a1 + 48) = v4;
    *(v256_u *)((void *)a1 + 16) = v3;
    v5 = (struct s_1413a4360_32 *)a2->f0x70_64;
    if (v5 != NULL) {
        v5->f0x8_32 = v5->f0x8_32 + 1;
    }
    v6 = (struct s_1413a4360_32 *)a1->f0x70_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            sub_140eaf320(v6);
            v8 = *(ptr_u *)&g_14abcc310;
            v8->vt->vf12__purecall(v8, v6);
            v5 = (struct s_1413a4360_32 *)a2->f0x70_64;
        }
    }
    a1->f0x70_64 = (uint64_t)v5;
    a1->f0x80_16 = a2->f0x80_16;
    a1->f0x78_64 = a2->f0x78_64;
    a1->f0xa8_64 = a2->f0xa8_64;
    *(v256_u *)((void *)a1 + 136) = *(v256_u *)((void *)a2 + 136);
    v9 = (struct s_1413a4360_33 *)a2->f0xb0_64;
    if (v9 != NULL) {
        v9->f0x8_32 = v9->f0x8_32 + 1;
    }
    v10 = (struct s_1413a4360_33 *)a1->f0xb0_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = v10->f0x8_32;
        v10->f0x8_32 = v11 - 1;
        if (v11 == 1) {
            sub_140eaf320(v10);
            v12 = *(ptr_u *)&g_14abcc310;
            v12->vt->vf12__purecall(v12, v10);
            v9 = (struct s_1413a4360_33 *)a2->f0xb0_64;
        }
    }
    a1->f0xb0_64 = (uint64_t)v9;
    a1->f0xc0_16 = a2->f0xc0_16;
    a1->f0xb8_64 = a2->f0xb8_64;
    a1->f0xc8_64 = a2->f0xc8_64;
    a1->f0xd0_32 = a2->f0xd0_32;
    *(uint128_u *)((void *)a1 + 216) = *(uint128_u *)((void *)a2 + 216);
    a1->f0xe8_64 = a2->f0xe8_64;
    a1->f0xf0_32 = a2->f0xf0_32;
    a1->f0x100_32 = a2->f0x100_32;
    a1->f0xf8_64 = a2->f0xf8_64;
    v13 = *(v256_u *)((void *)a2 + 264);
    *(v256_u *)((void *)a1 + 276) = *(v256_u *)((void *)a2 + 276);
    *(v256_u *)((void *)a1 + 264) = v13;
    v14 = (struct s_1413a4360_34 *)a2->f0x138_64;
    if (v14 != NULL) {
        v14->f0x8_32 = v14->f0x8_32 + 1;
    }
    v15 = (struct s_1413a4360_34 *)a1->f0x138_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        v16 = v15->f0x8_32;
        v15->f0x8_32 = v16 - 1;
        if (v16 == 1) {
            sub_140eaf320(v15);
            v17 = *(ptr_u *)&g_14abcc310;
            v17->vt->vf12__purecall(v17, v15);
            v14 = (struct s_1413a4360_34 *)a2->f0x138_64;
        }
    }
    a1->f0x138_64 = (uint64_t)v14;
    a1->f0x140_64 = a2->f0x140_64;
    a1->f0x148_16 = a2->f0x148_16;
    *(uint128_u *)((void *)a1 + 336) = *(uint128_u *)((void *)a2 + 336);
    return a1;
}

void sub_1413a4620(struct s_1413a4620_0 *a1)
{
    struct s_1413a4620_32 *v1, *v13;
    struct s_1413a4620_33 *v2, *v15;
    struct s_1413a4620_34 *v3;
    uint64_t v4, v5, v6, v16, v22;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    uint128_t v14;
    void *v17;
    uint8_t v18;
    uint32_t v19;
    v256_t v20, v21;
    uint128_t local_38;
    uint64_t local_28;

    v1 = (struct s_1413a4620_32 *)a1->f0x0_64;
    if ((v1->f0x152_8 & 4) == 0) {
        v1->f0x153_8 = v1->f0x153_8 & 0xbf;
        return;
    }
    v2 = (struct s_1413a4620_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        v1->f0x153_8 = v1->f0x153_8 & 0xbf;
        return;
    }
    if ((v2->f0x10_8 & 0x10) == 0) {
        v1->f0x153_8 = v1->f0x153_8 & 0xbf;
        return;
    }
    v3 = (struct s_1413a4620_34 *)a1->f0x8_64;
    v4 = sub_140eb4a70(v3->f0x0_64, v3->f0x8_64);
    if (v4 <= a1->f0x5e8_32) {
        v5 = v4 << 1;
        v6 = v4 << 2;
    } else {
        a1->f0x5e8_32 = v4;
        v7 = *(ptr_u *)&g_14abcc310;
        v7->vt->vf12__purecall(v7, a1->f0x5f0_64);
        v8 = *(ptr_u *)&g_14abcc310;
        v8->vt->vf12__purecall(v8, a1->f0x5f8_64);
        v9 = *(ptr_u *)&g_14abcc310;
        v9->vt->vf12__purecall(v9, a1->f0x600_64);
        v10 = *(ptr_u *)&g_14abcc310;
        v5 = v4 << 1;
        a1->f0x5f0_64 = v10->vt->vf10__purecall(v10, v5, 0);
        v11 = *(ptr_u *)&g_14abcc310;
        v6 = v4 << 2;
        a1->f0x5f8_64 = v11->vt->vf10__purecall(v11, v6, 0);
        v12 = *(ptr_u *)&g_14abcc310;
        a1->f0x600_64 = v12->vt->vf10__purecall(v12, v4, 0);
    }
    a1->f0x5e4_32 = v4;
    memset(a1->f0x5f0_64, 0, v5);
    memset(a1->f0x5f8_64, 0, v6);
    memset(a1->f0x600_64, 0, v4);
    v13 = (struct s_1413a4620_32 *)a1->f0x0_64;
    v14 = *(uint128_u *)&a1->f0x5f0_64;
    v15 = (struct s_1413a4620_33 *)v13->f0x20_64;
    v16 = *(uint64_u *)a1->f0x8_64;
    v17 = (void *)v15->f0x0_64;
    local_28 = a1->f0x600_64;
    local_38 = v14;
    v18 = ((uint8_t (*)(FD_ANYARGS))VTCALL(v17, 2))(v15, v13, v16, v4);
    a1->f0x170_8 = v18;
    if (v18 == 0) {
        a1->f0x170_8 = 0;
        return;
    }
    v19 = a1->f0x5e4_32;
    a1->f0x148_32 = v19;
    v20 = *(v256_u *)&a1->f0x5f0_64;
    v21 = zext256_64(a1->f0x600_64);
    *(v256_u *)((void *)a1 + 296) = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v20, v20, 0, 0, 1, 3), zext256_64(a1->f0x8_64), 8, 9, 2, 3, 4, 5, 6, 7), v_shuffle64x4(v21, v21, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
    a1->f0x14c_32 = v19 - 1;
    a1->f0x150_32 = 0;
    v22 = a1->f0x0_64 + 339;
    *(uint8_t *)v22 = *(uint8_t *)v22 | 0x40;
    return;
}
