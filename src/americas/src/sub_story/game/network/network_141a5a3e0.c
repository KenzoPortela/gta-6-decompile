#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5a3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/scene/scene_1401f6e60.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/control/control_1402bf680.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f48180.h"
#include "americas/src/sub_story/game/audio/audio_1411ad110.h"
#include "americas/src/sub_story/game/frontend/frontend_14120a590.h"
#include "americas/src/sub_story/game/physics/physics_141b9a8e0.h"
#include "americas/src/sub_story/game/system/system_141d09190.h"
#include "americas/src/sub_story/game/renderer/renderer_1420328a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144059890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3d860.h"

void sub_141a5a3e0(struct s_141a5a3e0_0 *a1, void *a2, uint32_t a3)
{
    bool v1;
    uint8_t v2, v3, v6, v11, v24, v25;
    uint64_t v4, v12, v14, v19, v23;
    void *v5;
    struct s_141a5a3e0_32 *v7;
    int32_t v8, v9, v10, v13, v18;
    int64_t v15, v16, v17, v21, v22;
    int32_t v20;

    v1 = a2 == NULL;
    if (__builtin_expect(!!(v1), 0)) {
        a1->f0x270_32 = 0x1ffff;
        v2 = a1->f0x2e9_8 & 0xfd;
        v3 = 0;
        v4 = 0x1ffff;
    } else {
        v5 = a2 + 48;
        v6 = *(uint8_t *)v5;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000;
        v10 = (((uint32_t)v6 & 0x1f) << 17) | v8 | v9;
        a1->f0x270_32 = v10;
        v11 = (a1->f0x2e9_8 & 0xfd) | ((*(uint8_t *)v5 == 3) << 1);
        a1->f0x2e9_8 = v11;
        v2 = v11;
        v3 = (*(uint8_t *)(a2 + 52) >> 3) & 1;
        v4 = v10;
    }
    a1->f0x2c0_32 = a3;
    a1->f0x2ea_8 = (a1->f0x2ea_8 & 0xfe) | v3;
    a1->f0x2e9_8 = v2 | 0x20;
    v12 = *(uint64_u *)&g_14ab4e7c0;
    v13 = *(uint32_u *)&g_14abbef40;
    v14 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    v15 = (uint32_t)v14 & 0x7fffffff;
    v16 = (int32_t)(*(uint32_u *)&g_14ab563bc + 1);
    v17 = v15 / v16;
    if ((int32_t)v17 != v17) __trap("de");
    a1->f0x2c8_32 = (uint32_t)(v15 % v16) + v13;
    v18 = *(uint32_u *)&g_14abb32a8;
    v19 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v19;
    v20 = v18 + 1;
    v21 = (uint32_t)v19 & 0x7fffffff;
    v22 = v21 / v20;
    if ((int32_t)v22 != v22) __trap("de");
    a1->f0x2c4_32 = (uint32_t)(v21 % v20) + v13;
    v23 = ((int8_t (*)(FD_ANYARGS))sub_141a5a600)(v4, __noarg, (uint8_t)v13, (uint8_t)v20);
    v24 = (a1->f0x2ea_8 & 0xfb) | (((uint8_t)v23 ^ 1) << 2);
    a1->f0x2ea_8 = v24;
    if (v1) {
        v25 = 0;
    } else if (*(uint8_t *)(a2 + 48) == 12) {
        v25 = (a3 == -1) << 1;
    } else {
        v25 = 0;
    }
    a1->f0x2ea_8 = (v24 & 0xfd) | v25;
    sub_141a5a830(a1);
    sub_141a5b030(a1);
    sub_1406f0b00(a1);
    sub_141a5a5c0(a1);
    sub_141a5a590(a1);
    sub_141a5a660(a1); return;
}

void sub_141a5a590(void *a1)
{
    sub_141a5a8f0(a1 + 48);
    sub_141a5a8f0(a1 + 304); return;
}

void sub_141a5a5c0(struct s_141a5a5c0_0 *a1)
{
    struct s_141a5a5c0_32 *v1;

    v1 = (struct s_141a5a5c0_32 *)sub_1450fb340(a1->f0x270_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0x34_8 = v1->f0x34_8 | 8;
    sub_141a5aca0(a1);
    sub_141a5a6f0(a1); return;
}

int8_t sub_141a5a600(uint32_t a1)
{
    struct s_141a5a600_32 *v1;
    struct s_141a5a600_33 *v2;
    struct s_141a5a600_34 *v3;
    uint8_t v4;

    v1 = (struct s_141a5a600_32 *)sub_1450fb340(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0xb4_32 & 0x3e) != 46), 1)) {
        return 0;
    }
    v2 = (struct s_141a5a600_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x2e_8 & 8) != 0) {
        v3 = (struct s_141a5a600_34 *)sub_144e7de50(v1, 0xffffffff);
        if (v3 == NULL) {
            return 1;
        }
        v4 = v3->f0xe4_8;
        return (v4 == 11) | (v4 == 8);
    }
    return 0;
}

void sub_141a5a660(struct s_141a5a660_0 *a1)
{
    void *v1;
    float v2, v3, v5;
    uint128_t v4;

    a1->f0x2d4_32 = 0x3f800000;
    v1 = (void *)sub_1450fb340(a1->f0x270_32);
    if (v1 != NULL) {
        v2 = *(float_u *)&g_1499a3c04;
        v3 = *(float_u *)&g_1499a3c08;
        v4 = VCALL(v1, 66)(v1);
        if (v3 > v2) {
            v5 = (as_f32((uint32_t)v4) - v2) / (v3 - v2);
            a1->f0x2d4_32 = ~insert128(v4, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
        }
    }
    return;
}

void sub_141a5a6f0(struct s_141a5a6f0_0 *a1)
{
    struct s_141a5a7a0_0 *v1;
    struct s_141a5a6f0_32 *v2;
    uint64_t v3;

    v1 = (struct s_141a5a7a0_0 *)sub_1450fb340(a1->f0x270_32);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x2a0_64 != 0), 0)) {
        return;
    }
    v2 = (struct s_141a5a6f0_32 *)sub_144e258f0(v1);
    if (__builtin_expect(!!(v2 != NULL && v2->f0x170_64 == 0), 0)) {
        VCALL(v2, 138)(v2, 0, 0, 0, 0, 0);
    }
    v3 = sub_141a5a790(v1);
    a1->f0x2a0_64 = v3;
    if (v3 != 0) {
        a1->f0x2e9_8 = a1->f0x2e9_8 | 0x10;
        sub_141a5aee0(a1);
        sub_141a5b1f0(a1, 0); return;
    }
    return;
}

uint64_t sub_141a5a790(struct s_141a5a7a0_0 *a1)
{
    return sub_141a5a7a0(a1);
}

uint64_t sub_141a5a7a0(struct s_141a5a7a0_0 *a1)
{
    struct s_141a5a7a0_32 *v1;
    uint8_t v2;
    struct s_141a5a7a0_33 *v3;
    struct s_141a5a7a0_34 *v4;
    struct s_141a5b470_0 *v5;
    struct s_141a5b470_2 *v6;

    if (__builtin_expect(!!(a1->f0x30_8 == 3), 0)) {
        return 0;
    }
    v1 = (struct s_141a5a7a0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x138_8;
        if (v2 == 21 || v2 == 0) {
            return 0;
        }
    }
    v3 = (struct s_141a5a7a0_33 *)a1->f0x20_64;
    if (v3 != NULL && (v3->f0x52_8 & 1) != 0) {
        return 0;
    }
    v4 = (struct s_141a5a7a0_34 *)sub_144e258f0(a1);
    if (v4 != NULL) {
        v5 = (struct s_141a5b470_0 *)VCALL(a1, 21)(a1);
        if (v5 != NULL) {
            v6 = (struct s_141a5b470_2 *)v4->f0x1a8_64;
            if (v6 != NULL) {
                return sub_141a5b470(v5, v4, v6, a1);
            }
        }
    }
    return 0;
}

void sub_141a5a830(struct s_141a5a830_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v8;
    struct s_141a5a830_32 *v2;
    struct s_141a5a830_33 *v3;
    uint64_t v9, v11;
    struct s_141a5a830_35 *v10;

    v1 = a1->f0x270_32;
    v2 = (struct s_141a5a830_32 *)sub_1450fb340(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (v2->f0x30_8 != 3) {
        return;
    }
    v4 = v1 & 0x1ffff;
    v3 = *(ptr_u *)&g_14abbe7d8;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v7 = v6 >> 17;
    v8 = (v6 & v5) ^ v5;
    v9 = ((uint64_t (*)(FD_ANYARGS))sub_144f54fa0)(*(uint32_u *)(*(uint64_u *)(((((v1 >> 22) ^ (v7 & 0x3ff)) | v8) == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0) + 32) + 648), (uint8_t)v8, (uint8_t)v7, (uint8_t)v5);
    if (v9 != 0) {
        v10 = (struct s_141a5a830_35 *)sub_144f205d0(*(uint32_u *)v9);
        if (v10 != NULL) {
            v11 = sub_144059890(v10->f0xdc_32);
            if (v11 != 0) {
                a1->f0x2e9_8 = ((a1->f0x2e9_8 & 0xf7) | (*(uint8_t *)v11 << 3)) ^ 8;
            }
        }
    }
    return;
}

void sub_141a5a8f0(struct s_141a5a8f0_0 *a1)
{
    uint8_t v1;

    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_16 = 0;
    a1->f0x6_8 = (a1->f0x6_8 & 0xf8) | 4;
    v1 = (a1->f0xe_8 & 0xf8) | 4;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_16 = 0;
    a1->f0xe_8 = v1;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_16 = 0;
    a1->f0x16_8 = (a1->f0x16_8 & 0xf8) | 4;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x1c_16 = 0;
    a1->f0x1e_8 = (a1->f0x1e_8 & 0xf8) | 4;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_16 = 0;
    a1->f0x26_8 = (a1->f0x26_8 & 0xf8) | 4;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x2c_16 = 0;
    a1->f0x2e_8 = (a1->f0x2e_8 & 0xf8) | 4;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_16 = 0;
    a1->f0x36_8 = (a1->f0x36_8 & 0xf8) | 4;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x3c_16 = 0;
    a1->f0x3e_8 = (a1->f0x3e_8 & 0xf8) | 4;
    a1->f0x40_32 = 0xffffffff;
    a1->f0x44_16 = 0;
    a1->f0x46_8 = (a1->f0x46_8 & 0xf8) | 4;
    a1->f0x48_32 = 0xffffffff;
    a1->f0x4c_16 = 0;
    a1->f0x4e_8 = (a1->f0x4e_8 & 0xf8) | 4;
    a1->f0x50_32 = 0xffffffff;
    a1->f0x54_16 = 0;
    a1->f0x56_8 = (a1->f0x56_8 & 0xf8) | 4;
    a1->f0x58_32 = 0xffffffff;
    a1->f0x5c_16 = 0;
    a1->f0x5e_8 = (a1->f0x5e_8 & 0xf8) | 4;
    a1->f0x60_32 = 0xffffffff;
    a1->f0x64_16 = 0;
    a1->f0x66_8 = (a1->f0x66_8 & 0xf8) | 4;
    a1->f0x68_32 = 0xffffffff;
    a1->f0x6c_16 = 0;
    a1->f0x6e_8 = (a1->f0x6e_8 & 0xf8) | 4;
    a1->f0x70_32 = 0xffffffff;
    a1->f0x74_16 = 0;
    a1->f0x76_8 = (a1->f0x76_8 & 0xf8) | 4;
    a1->f0x78_32 = 0xffffffff;
    a1->f0x7c_16 = 0;
    a1->f0x7e_8 = (a1->f0x7e_8 & 0xf8) | 4;
    a1->f0x80_32 = 0xffffffff;
    a1->f0x84_16 = 0;
    a1->f0x86_8 = (a1->f0x86_8 & 0xf8) | 4;
    a1->f0x88_32 = 0xffffffff;
    a1->f0x8c_16 = 0;
    a1->f0x8e_8 = (a1->f0x8e_8 & 0xf8) | 4;
    a1->f0x90_32 = 0xffffffff;
    a1->f0x94_16 = 0;
    a1->f0x96_8 = (a1->f0x96_8 & 0xf8) | 4;
    a1->f0x98_32 = 0xffffffff;
    a1->f0x9c_16 = 0;
    a1->f0x9e_8 = (a1->f0x9e_8 & 0xf8) | 4;
    a1->f0xa0_32 = 0xffffffff;
    a1->f0xa4_16 = 0;
    a1->f0xa6_8 = (a1->f0xa6_8 & 0xf8) | 4;
    a1->f0xa8_32 = 0xffffffff;
    a1->f0xac_16 = 0;
    a1->f0xae_8 = (a1->f0xae_8 & 0xf8) | 4;
    a1->f0xb0_32 = 0xffffffff;
    a1->f0xb4_16 = 0;
    a1->f0xb6_8 = (a1->f0xb6_8 & 0xf8) | 4;
    a1->f0xb8_32 = 0xffffffff;
    a1->f0xbc_16 = 0;
    a1->f0xbe_8 = (a1->f0xbe_8 & 0xf8) | 4;
    a1->f0xc0_32 = 0xffffffff;
    a1->f0xc4_16 = 0;
    a1->f0xc6_8 = (a1->f0xc6_8 & 0xf8) | 4;
    a1->f0xc8_32 = 0xffffffff;
    a1->f0xcc_16 = 0;
    a1->f0xce_8 = (a1->f0xce_8 & 0xf8) | 4;
    a1->f0xd0_32 = 0xffffffff;
    a1->f0xd4_16 = 0;
    a1->f0xd6_8 = (a1->f0xd6_8 & 0xf8) | 4;
    a1->f0xd8_32 = 0xffffffff;
    a1->f0xdc_16 = 0;
    a1->f0xde_8 = (a1->f0xde_8 & 0xf8) | 4;
    a1->f0xe0_32 = 0xffffffff;
    a1->f0xe4_16 = 0;
    a1->f0xe6_8 = (a1->f0xe6_8 & 0xf8) | 4;
    a1->f0xe8_32 = 0xffffffff;
    a1->f0xec_16 = 0;
    a1->f0xee_8 = (a1->f0xee_8 & 0xf8) | 4;
    a1->f0xf0_32 = 0xffffffff;
    a1->f0xf4_16 = 0;
    a1->f0xf6_8 = (a1->f0xf6_8 & 0xf8) | 4;
    a1->f0xf8_32 = 0xffffffff;
    a1->f0xfc_16 = 0;
    a1->f0xfe_8 = (a1->f0xfe_8 & 0xf8) | 4;
    return;
}

void sub_141a5aca0(struct s_141a5aca0_0 *a1)
{
    uint32_t v1, v4, v5, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v2;
    struct s_141a5aca0_32 *v3;
    void *v6, *v7;
    struct s_141a5aca0_33 *v8;
    struct s_141a5aca0_34 *v9;
    struct s_141a5aca0_35 *v10;
    int32_t v13;

    v1 = a1->f0x270_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(ptr_u *)(v7 + 40);
    if (v8 == NULL || (int16_t)v8->f0x14_16 < 0) {
        return;
    }
    if ((a1->f0x2eb_8 & 4) != 0) {
        return;
    }
    v9 = (struct s_141a5aca0_34 *)sub_140dd89c0(v8);
    if (v9 == NULL) {
        v10 = (struct s_141a5aca0_35 *)sub_1420328a0(v8, *(uint64_u *)(v7 + 32), v7);
        if (v10 == NULL) {
            return;
        }
        v11 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
        v12 = *(uint32_u *)&g_14ab4e800 > v11 ? (uint32_t)(uint16_t)v11 + 1 : 0x10000;
        if (__builtin_expect(!!(v10->f0x20_32 != v12), 0)) {
            v10->f0x20_32 = v12;
            sub_1450b6bd0(v10);
        }
        if (*(uint8_t *)(v7 + 48) != 12) {
            v13 = a1->f0x2c0_32;
            if (v13 >= 0) {
                if (v10->f0x24_32 == (uint32_t)v13) {
                    a1->f0x2eb_8 = a1->f0x2eb_8 | 4;
                    return;
                }
                v10->f0x24_32 = v13;
                sub_1450b6bd0(v10);
                a1->f0x2eb_8 = a1->f0x2eb_8 | 4;
                return;
            }
        }
        if ((a1->f0x2ea_8 & 2) != 0) {
            if (__builtin_expect(!!(v10->f0x24_32 != -1), 0)) {
                v10->f0x24_32 = 0xffffffff;
                sub_1450b6bd0(v10);
            }
        }
    } else {
        if ((a1->f0x2ea_8 & 2) != 0) {
            v14 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
            v15 = *(uint32_u *)&g_14ab4e800 > v14 ? (uint32_t)(uint16_t)v14 + 1 : 0x10000;
            if (v9->f0x20_32 != v15) {
                v9->f0x20_32 = v15;
                sub_1450b6bd0(v9);
            }
            if (v9->f0x24_32 == -1) {
                v16 = atomic_add32((uint64_t)&v9->f0x2c_32, 1);
                a1->f0x2eb_8 = a1->f0x2eb_8 | 4;
                return;
            }
            v9->f0x24_32 = 0xffffffff;
            sub_1450b6bd0(v9);
        } else if (*(uint8_t *)(v7 + 48) != 12) {
            v17 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
            v18 = *(uint32_u *)&g_14ab4e800 > v17 ? (uint32_t)(uint16_t)v17 + 1 : 0x10000;
            if (v9->f0x20_32 == v18) {
                v19 = atomic_add32((uint64_t)&v9->f0x2c_32, 1);
                a1->f0x2eb_8 = a1->f0x2eb_8 | 4;
                return;
            }
            v9->f0x20_32 = v18;
            sub_1450b6bd0(v9);
            v20 = a1->f0x2c0_32;
            if (v9->f0x24_32 == v20) {
                v21 = atomic_add32((uint64_t)&v9->f0x2c_32, 1);
                a1->f0x2eb_8 = a1->f0x2eb_8 | 4;
                return;
            }
            v9->f0x24_32 = v20;
            sub_1450b6bd0(v9);
            v22 = atomic_add32((uint64_t)&v9->f0x2c_32, 1);
            a1->f0x2eb_8 = a1->f0x2eb_8 | 4;
            return;
        }
        v23 = atomic_add32((uint64_t)&v9->f0x2c_32, 1);
    }
    a1->f0x2eb_8 = a1->f0x2eb_8 | 4;
    return;
}

void sub_141a5aee0(struct s_141a5aee0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v7;
    void *v2;
    struct s_144ec0a70_0 *v3;
    struct s_141a5aee0_32 *v4;
    int32_t v5;
    int64_t v6;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm6;
    *(uint64_u *)local_88 = 0;
    *(ptr_u *)&local_88[8] = (void *)sub_1411ad4d0;
    *(uint128_u *)&local_88[16] = 0;
    v1 = (((uint64_t)(uint32_t)sub_1411ad3f0(a1->f0x270_32, 0, local_88) << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(uint64_u *)local_68 = 0;
    *(ptr_u *)&local_68[8] = (void *)sub_1411ad4d0;
    *(uint128_u *)&local_68[16] = 0;
    sub_1411ad3f0(a1->f0x270_32, local_88 - v1, local_68);
    v2 = (void *)sub_1450fb340(a1->f0x270_32);
    v3 = (struct s_144ec0a70_0 *)VCALL(v2, 21)(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141a5aee0_32 *)sub_140dda370(a1->f0x2a0_64);
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        a1->f0x2a8_64 = sub_144f97130((uint64_t)(uint32_t)v5 << 6);
        if (v5 >= 1) {
            v6 = 0;
            v7 = 0;
            do {
                sub_144ec0a70(v3, *(uint32_u *)(v4->f0x48_64 + (v6 << 2)), a1->f0x2a8_64 + v7);
                v6 = v6 + 1;
                v7 = v7 + 64;
            } while (v6 < (int32_t)v4->f0x8_32);
        }
    }
    return;
}

void sub_141a5b030(struct s_141a5b030_0 *a1)
{
    struct s_144e258f0_0 *v1;
    struct s_141a5b030_32 *v2;
    struct s_141a5b030_33 *v3;
    uint64_t v4, v5, v7, v11, v19, v21, v23, v24;
    void *v6, *v25;
    uint16_t v8, v14;
    uint128_t v9, v15, v16;
    uint8_t v10, v12;
    uint32_t v13, v18, v26;
    int32_t v17;
    struct s_141a5b030_34 *v20;
    bool v22;
    uint32_t local_64;

    v1 = (struct s_144e258f0_0 *)sub_1450fb340(a1->f0x270_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a5b030_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141a5b030_33 *)v2->f0x1a8_64;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x36_16 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = v3->f0x28_64 + v4 * 80;
        v6 = *(ptr_u *)(v5 + 48);
        v7 = v3->f0x20_64 + (int64_t)*(int16_u *)(v5 + 72) * 112;
        v8 = *(uint16_u *)(v7 + 50);
        __unknown("unlifted vcvtph2ps",   v8,   &v9);
        v10 = !f32_lessgreater(as_f32((uint32_t)v9), 0.0f);
        v11 = ((uint64_t)v8 & 0xffffffffffffff00) | v10;
        if (__builtin_expect(!!((v10 & !f32_unordered(as_f32((uint32_t)v9), 0.0f)) != 0), 0)) {
            v12 = 0;
        } else {
            v13 = *(uint64_u *)v7;
            if ((v13 >> 19) & 1) goto L_b14;
            v14 = *(uint16_u *)(v7 + 46);
            __unknown("unlifted vcvtph2ps",   v14,   &v15);
            if (as_f32((uint32_t)v15) > 0.0f) {
                v11 = v14;
                goto L_b14;
            }
            v11 = v14;
            v12 = (uint8_t)v13 & 1;
        }
        if (v12 == 0) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v7 + 40),   &v16);
            if (!(as_f32((uint32_t)v16) >= 0.0f)) goto continue_b11;
        }
    L_b14:
        a1->f0x2ea_8 = a1->f0x2ea_8 | 0x20;
        v17 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 11))(v6, v11);
        local_64 = v17;
        if (v17 < 1) goto continue_b11;
        v18 = 0;
        for (;;) {
            v19 = VCALL(v6, 10)(v6, v18);
            v20 = *(ptr_u *)&g_14a9b33c0;
            v21 = v19 & v20->f0x10_64;
            v22 = v21 >= v20->f0x18_32;
            if (v22) {
                v23 = 0;
            } else {
                v23 = v21;
            }
            v24 = v20->f0x1c_32;
            v25 = (void *)v20->f0x20_64;
            if (__builtin_expect(!!((uint8_t)sub_144dd7660(*(uint32_u *)(v25 + v23 * v24 + 64), 11) != 0), 0)) {
                a1->f0x2ea_8 = a1->f0x2ea_8 | 0x10;
                return;
            }
            if (v22) {
                v21 = 0;
            }
            if ((uint8_t)sub_144dd7660(*(uint32_u *)(v25 + v21 * v24 + 64), 14) == 0) {
                v26 = v18 + 1;
                if ((uint32_t)v17 == v26) break;
                goto continue_141a5b1b8;
            }
            a1->f0x2ea_8 = a1->f0x2ea_8 | 0x10;
            return;
        continue_141a5b1b8:
            v18 = v26;
        }
    continue_b11:
        v4 = v4 + 1;
    } while (v4 < v3->f0x36_16);
    return;
}

void sub_141a5b1f0(struct s_141a5b1f0_0 *a1, void *a2)
{
    void *v1, *v2, *v7, *v10, *v15;
    struct s_144ec0a70_0 *v3;
    struct s_141a5b1f0_32 *v4;
    int64_t v5, v9;
    uint64_t v6, v8, v20;
    uint128_t v11, v12, v13, v14, v16, v17, v18, v19;

    v1 = (void *)a1 + 640;
    sub_140004b40(v1);
    if (a1->f0x2a0_64 == 0) {
        sub_144d9dab0(v1); return;
    }
    if (a1->f0x2a8_64 == 0) {
        sub_144d9dab0(v1); return;
    }
    v2 = (void *)sub_1450fb340(a1->f0x270_32);
    v3 = (struct s_144ec0a70_0 *)VCALL(v2, 21)(v2);
    if (v3 == NULL) {
        sub_144d9dab0(v1); return;
    }
    v4 = (struct s_141a5b1f0_32 *)sub_140dda370(a1->f0x2a0_64);
    if (v4 == NULL) {
        sub_144d9dab0(v1); return;
    }
    if ((int32_t)v4->f0x8_32 < 1) {
        sub_144d9dab0(v1); return;
    }
    if (a2 == NULL) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            sub_144ec0a70(v3, *(uint32_u *)(v4->f0x48_64 + (v5 << 2)), a1->f0x2a8_64 + v6);
            v5 = v5 + 1;
            if (v5 >= (int32_t)v4->f0x8_32) {
                sub_144d9dab0(v1); return;
            }
            v6 = v6 + 64;
        }
    }
    v7 = (void *)a1->f0x2a8_64;
    v8 = 0;
    v9 = 0;
    do {
        v10 = v7 + v8;
        v11 = *(uint128_t *)v10;
        v12 = *(uint128_t *)(v10 + 16);
        v13 = *(uint128_t *)(v10 + 32);
        v14 = *(uint128_t *)(v10 + 48);
        sub_144ec0a70(v3, *(uint32_u *)(v4->f0x48_64 + (v9 << 2)), v10);
        v7 = (void *)a1->f0x2a8_64;
        v15 = v7 + v8;
        v16 = *(uint128_t *)v15;
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) != 0) goto continue_b8;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v16))) & 7) == 0) {
            v17 = *(uint128_t *)(v15 + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v12) & v_fcmp_ole32x4(v12, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v17))) & 7) == 0) {
                v18 = *(uint128_t *)(v15 + 32);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v13) & v_fcmp_ole32x4(v13, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v18))) & 7) == 0) {
                    v19 = *(uint128_t *)(v15 + 48);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v14) & v_fcmp_ole32x4(v14, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v19))) & 7) == 0) goto continue_b8;
                }
            }
        }
        v20 = *(uint64_u *)a2 + ((uint64_t)((uint32_t)v9 >> 5) << 2);
        *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
    continue_b8:
        v9 = v9 + 1;
        v8 = v8 + 64;
    } while (v9 < (int32_t)v4->f0x8_32);
    sub_144d9dab0(v1); return;
}

uint64_t sub_141a5b470(struct s_141a5b470_0 *a1, void *a2, struct s_141a5b470_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v5, v9, v24, v27, v28, v29, v30, v32, v40, v41, v45, v48;
    struct s_141a5b470_33 *v3, *v4;
    uint32_t v6, v7, v10, v12, v14, v25;
    bool v8, v11, v16, v20;
    uint64_t v13, v15, v17, v18, v19;
    struct s_141a5b470_34 *v21, *v22, *v23;
    uint16_t v26, v34;
    void *v31, *v33, *v39, *v46;
    uint8_t v35;
    uint128_t v36;
    uint16_t v37, v38;
    struct s_141a5b470_35 *v42, *v43, *v44;
    struct s_141b9a8e0_1 *v47;
    uint8_t local_78[40];
    uint64_t local_50;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = sub_140dd8e70(a1->f0x1b8_64, a3);
    if (v1 != 0) {
        *(ptr_u *)&local_78[24] = a2;
        v2 = *(uint64_u *)&g_149165848;
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_78[32] = a1;
        *(ptr_u *)&local_78[16] = a4;
        if (__builtin_expect(!!(v3->f0x1440_8 != 1), 0)) {
            v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v4->f0x1440_8 = 1;
            v5 = sub_1400063f0();
            v4->f0x1438_64 = v5;
        } else {
            v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v5 != v2) {
            v6 = *(uint32_u *)&g_149165830;
            for (;;) {
                if ((v6 & 0x1ff0000) == 0) {
                    v7 = atomic_cas32((uint64_t)&g_149165830, v6, v6 + 1);
                    v8 = v6 == v7;
                    if (v6 == v7) break;
                    v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                } else {
                    v9 = v6;
                    v10 = atomic_cas32((uint64_t)&g_149165830, v6, v6 + 256);
                    v11 = v6 == v10;
                    if (v6 != v10) {
                        v6 = v11 ? v9 : (uint64_t)v10;
                        continue;
                    }
                    v12 = ((uint32_t)*(uint64_u *)&g_149165838 >> 7) & 0xffffff;
                    if (v12 != 0) {
                        v13 = *(uint64_u *)&g_149165838;
                        v14 = v12;
                        for (;;) {
                            if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                                pause();
                                v13 = *(uint64_u *)&g_149165838;
                            } else {
                                v15 = atomic_cas64((uint64_t)&g_149165838, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                                v16 = v13 == v15;
                                v17 = v16 ? v13 : v15;
                                if (v13 == v17) goto L_b21;
                                v13 = v17;
                            }
                            if (v14 == 1) break;
                            v14 = v14 - 1;
                        }
                    }
                    v18 = *(uint64_u *)&g_149165838;
                    do {
                        local_50 = v18;
                        for (; v18 <= 4294967295; v18 = local_50) {
                            if ((uint8_t)sub_140006180(&g_149165838, 1, &local_50) != 0) goto L_b21;
                        }
                        v19 = atomic_cas64((uint64_t)&g_149165838, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                        v20 = v18 == v19;
                        v18 = v20 ? v18 : v19;
                    } while (local_50 != (uint64_t)v18);
                L_b21:
                    v6 = v9;
                }
            }
            r13 = (uint64_t)&local_50;
        }
        v21 = *(ptr_u *)&g_149165820;
        v22 = (struct s_141a5b470_34 *)v21->f0x8_64;
        v23 = v21;
        while (v22->f0x19_8 == 0) {
            v24 = v22->f0x20_64;
            v23 = v24 >= v1 ? v22 : v23;
            v22 = *(ptr_u *)((void *)v22 + ((uint32_t)(v24 < v1) << 4));
        }
        if (__builtin_expect(!!(v23->f0x19_8 == 0), 0)) {
            if (((v23 == v21) | (v1 < v23->f0x20_64)) == 0) {
                v25 = atomic_add32((uint64_t)&v23->f0x28_32, 1);
                sub_1402c59f0(&g_149165830);
                return v1;
            }
        }
        sub_1402c59f0(&g_149165830);
        v26 = a3->f0x34_16;
        v27 = (r13 & 0xffffffffffffff00) | 1;
        if (v26 == 0) {
            v28 = (uint64_t)local_78;
            v29 = 0;
        } else {
            v30 = ((uint64_t)(uint32_t)v26 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v28 = (uint64_t)local_78 - v30;
            if (v26 < 1) {
                v29 = v28;
            } else {
                v31 = (void *)a3->f0x20_64;
                v32 = 0;
                do {
                    v33 = v31 + v32 * 112;
                    v34 = *(uint16_u *)(v33 + 22);
                    if (v34 == -1) {
                        v35 = 0;
                    } else {
                        if (*(int8_t *)(v33 + 1) >= 0) {
                            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v33 + 40),   &v36);
                            if (!(as_f32((uint32_t)v36) >= 0.0f)) {
                                v37 = *(uint16_u *)(v33 + 26);
                                v38 = *(uint16_u *)(v33 + 28);
                                if (v37 < v38) {
                                    v39 = (void *)(a3->f0x28_64 + ((uint32_t)((uint64_t)v37 * 5) << 4) + 56);
                                    v40 = v38 - (uint64_t)v37;
                                    do {
                                        if ((*(uint8_t *)(v39 + 3) & 2) != 0) goto L_b38;
                                        v39 = v39 + 80;
                                        v40 = v40 - 1;
                                    } while (v40 != 0);
                                }
                                v41 = (uint32_t)v34;
                                v35 = *(uint8_t *)(v28 + v41);
                                goto continue_b40;
                            }
                        }
                    L_b38:
                        v35 = v27;
                        v27 = (uint32_t)(v27 + 1);
                    }
                continue_b40:
                    *(uint8_t *)(v28 + v32) = v35;
                    v32 = v32 + 1;
                } while (v32 != (uint64_t)v26);
                v29 = v28;
            }
        }
        sub_1400fd6e0(&g_149165830);
        v42 = *(ptr_u *)&g_149165820;
        v43 = (struct s_141a5b470_35 *)v42->f0x8_64;
        v44 = v42;
        while (v43->f0x19_8 == 0) {
            v45 = v43->f0x20_64;
            v44 = v45 >= v1 ? v43 : v44;
            v43 = *(ptr_u *)((void *)v43 + ((uint32_t)(v45 < v1) << 4));
        }
        if (__builtin_expect(!!(v44->f0x19_8 == 0), 0)) {
            if (((v44 == v42) | (v1 < v44->f0x20_64)) == 0) {
                v1 = 0;
                sub_140522430(&g_149165830);
                return v1;
            }
        }
        if ((uint8_t)v27 >= 2) {
            sub_141d09190(&local_50, v1);
            v46 = (void *)local_50;
            *(uint64_u *)local_78 = v29;
            *(uint32_u *)&local_78[8] = v26;
            v47 = *(ptr_u *)&local_78[32];
            v48 = *(uint64_u *)&local_78[24];
            *(uint8_t *)(v28 - 8) = v27;
            *(ptr_u *)(v28 - 16) = local_78;
            sub_141b9a8e0(v46 + 40, v47, v48, a3, __unset(stack_28), __unset(stack_30));
            sub_140522430(&g_149165830);
            return v1;
        }
        if (__builtin_expect(!!((int16_t)a3->f0x34_16 < 2 || *(uint8_t *)(*(uint64_u *)&local_78[16] + 48) == 2), 1)) {
            v1 = 0;
            sub_140522430(&g_149165830);
            return v1;
        }
        sub_141d09190(&local_50, v1);
        sub_145b3d860(local_50 + 40, *(uint64_u *)&local_78[32], *(uint64_u *)&local_78[24], a3);
        sub_140522430(&g_149165830);
        return v1;
    }
    return 0;
}
