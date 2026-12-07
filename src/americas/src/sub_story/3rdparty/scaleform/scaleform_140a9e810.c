#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/weapons/weapons_1415063e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140a9e810_16 *sub_140a9e810(void *a1, struct s_140a9e810_1 *a2, struct s_140a9e810_2 *a3, struct s_14517acd0_3 *a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint8_t v1, v12, v13;
    uint32_t v2, v19;
    void *v3, *v4, *v7;
    uint128_t v5;
    uint64_t v6, v8, v9, v14, v15, v17, v18, v20, v21, v23, v24;
    struct s_140a9e810_16 *v10;
    struct s_140a9e810_38 *v11;
    uint16_t v16, v22;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a8;
    v4 = (void *)a7;
    v5 = *(uint128_t *)a9;
    *(uint128_t *)a2 = insert128(v_fsub32x4(*(uint128_t *)a10, v5), (uint64_t)v5, 64, 64);
    v6 = *(uint64_u *)v4;
    *(uint128_t *)((void *)a2 + 16) = insert128(v_fsub32x4((uint128_t)*(uint64_u *)v3, (uint128_t)v6), v6, 64, 64);
    *(uint64_u *)((void *)a2 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a2 + 40) = 0x3f8000003f800000;
    a2->f0x58_32 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint64_u *)v7 + 4776;
    sub_140a9eb60(&g_147b974c0, *(uint64_u *)v8, 0x67716450, a2, 96);
    if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140a9eb60(&g_147b974c0, *(uint64_u *)v8, 0x4ee7c63f, a1, 1392);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(a3->f0xc68_64, a3->f0xc70_64, *(uint64_u *)v8, a4, v1, v2);
    v9 = sub_1400c4de0(0);
    sub_140a9ebd0();
    sub_144f5da20((uint32_t)v9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v8;
    v11 = (struct s_140a9e810_38 *)v10->f0x12748_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = v11->f0xa_8;
        if ((v12 & 0xf) != 0) {
            if ((v12 & 1) != 0) {
                v13 = v10->f0x12750_8;
                if (__builtin_expect(!!(v10->f0x1236c_8 != v13), 0)) {
                    v10->f0x1236c_8 = v13;
                    v14 = v10->f0x12520_64;
                    if (__builtin_expect(!!(v10->f0x123ec_8 == v13), 0)) {
                        v15 = v14 & 0xfffffffffff7ffff;
                    } else {
                        v15 = v14 | 0x80000;
                    }
                    v10->f0x12520_64 = v15;
                }
            }
            if (__builtin_expect(!!((v12 & 2) != 0), 0)) {
                v16 = v10->f0x12752_16;
                if (v10->f0x1236e_16 != v16) {
                    v10->f0x1236e_16 = v16;
                    v17 = v10->f0x12520_64;
                    if (__builtin_expect(!!(v10->f0x123ee_16 == v16), 0)) {
                        v18 = v17 & 0xffffffffffefffff;
                    } else {
                        v18 = v17 | 0x100000;
                    }
                    v10->f0x12520_64 = v18;
                }
            }
            if (__builtin_expect(!!((v12 & 8) != 0), 0)) {
                v19 = v10->f0x12758_32;
                if (__builtin_expect(!!(v10->f0x12368_32 != v19), 1)) {
                    v10->f0x12368_32 = v19;
                    v20 = v10->f0x12520_64;
                    if (__builtin_expect(!!(v10->f0x123e8_32 == v19), 0)) {
                        v21 = v20 & 0xfffffffffdffffff;
                    } else {
                        v21 = v20 | 0x2000000;
                    }
                    v10->f0x12520_64 = v21;
                }
            }
            if ((v12 & 4) != 0) {
                v22 = v10->f0x12754_16;
                if (v10->f0x12378_16 != v22) {
                    v10->f0x12378_16 = v22;
                    v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v10->f0x12748_64 = 0;
    if (v10->f0x12330_64 == 0) {
        return v10;
    }
    v10->f0x12330_64 = 0;
    v23 = v10->f0x12520_64;
    if (__builtin_expect(!!(v10->f0x123b0_64 == 0), 0)) {
        v24 = v23 & 0xfffffff37f46ffff;
    } else {
        v24 = v23 | 0x480b90000;
    }
    v10->f0x12520_64 = v24;
    return v10;
}

void sub_140a9eb60(struct s_1428e2660_0 *a1, struct s_140006b10_0 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;

    v1 = a5;
    if (((a4 == NULL) | (a2 == NULL)) == 0) {
        v2 = sub_1428e2660(a1, a3);
        if ((uint16_t)v2 != 0) {
            v3 = (uint32_t)(uint16_t)v2 >> 2;
            sub_144da8e20(a2, (uint16_t)v2, sub_144e3d460(a2, (uint16_t)v2, a4, v1));
            *(uint16_u *)((void *)a2 + (v3 << 1) + 0x70c0) = 0;
        }
    }
    return;
}

void sub_140a9ebd0(void)
{
    uint64_t v1, v2, v5;
    struct s_140a9ebd0_35 *v3;
    struct s_140a9ebd0_37 *v4;
    void *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_149ab39a8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x12320_64 != v1) {
        v3->f0x12320_64 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = *(ptr_u *)&g_149ab39a0;
    v5 = ((uint64_t)*(uint32_u *)v4->f0x40_64 << 32) | 8;
    if (v3->f0x12420_64 != (uint64_t)v4 || v3->f0x12538_64 != v5) {
        v3->f0x12420_64 = (uint64_t)v4;
        v3->f0x12538_64 = v5;
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x1237d_8 != 5) {
        v3->f0x1237d_8 = 5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 5) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    sub_14517acc0(v3, 3, 3);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v3) == 0), 1)) {
        return;
    }
    v6 = (void *)v3->f0x12198_64;
    while ((*(uint32_u *)v6 & 0xe000000) != 0x2000000) {
        sub_140037a50(v6, 0, 1);
    }
    sub_140056cb0(v3, __noarg, __noarg); return;
}
