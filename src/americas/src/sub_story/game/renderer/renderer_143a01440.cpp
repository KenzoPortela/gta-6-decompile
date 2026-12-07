#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14049bf80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/network/network_1404e1500.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6ba00.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/task/ai_140f16580.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/vfx/vfx_140f18a80.h"
#include "americas/src/sub_story/game/text/text_140f18bf0.h"
#include "americas/src/sub_story/game/text/text_140f18ce0.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f48180.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/animation/animation_141116720.h"
#include "americas/src/sub_story/game/physics/physics_141182b20.h"
#include "americas/src/sub_story/game/physics/physics_1411c8e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/audio/audio_1413dfc00.h"
#include "americas/src/sub_story/game/renderer/renderer_141401310.h"
#include "americas/src/sub_story/game/audio/audio_1415615c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad1e0.h"
#include "americas/src/sub_story/game/physics/physics_1416d0290.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/physics/physics_14183a350.h"
#include "americas/src/sub_story/game/scene/scene_14184ee80.h"
#include "americas/src/sub_story/game/audio/audio_1418c9170.h"
#include "americas/src/sub_story/game/network/network_141a5a3e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a65cb0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0c140.h"
#include "americas/src/sub_story/game/vfx/vfx_141b10230.h"
#include "americas/src/sub_story/game/vfx/vfx_141b103a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5e300.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/text/text_141be7d00.h"
#include "americas/src/sub_story/game/text/text_141be7eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/peds/peds_142073650.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"
#include "americas/src/sub_story/game/camera/camera_14549ff00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145866ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d4b70.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4d40.h"
#include "americas/src/sub_story/game/audio/audio_1458f9950.h"
#include "americas/src/sub_story/game/task/ai_1459241d0.h"
#include "americas/src/sub_story/game/peds/peds_145ef6770.h"
#include "americas/src/sub_story/game/peds/peds_145ef67c0.h"

int8_t sub_143a01440(struct s_143a01440_0 *a1)
{
    return a1->f0xc4_32 - 7 < 4;
}

void *sub_143a01450(void)
{
    return *(ptr_u *)&g_149165418;
}

struct s_143a01460_0 *sub_143a01460(struct s_143a01460_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffff0001ffff;
    a1->f0x10_16 = 0xffff;
    a1->f0x14_32 = 0;
    a1->f0x18_8 = a1->f0x18_8 & 0xe0;
    return a1;
}

void sub_143a01490(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143a01490_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_14049da60(((struct class_1462e6510 *)(((char *)(v5)) + v3 * v2->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_143a014e0(struct s_143a014e0_0 *a1, struct s_143a014e0_1 *a2)
{
    void *v1;
    uint128_t v2;
    struct s_143a014e0_32 *v3;
    uint32_t v4;
    uint128_t local_28;

    if (a2->f0xe8_64 != -1) {
        sub_1411c8f10(a2, &local_28, 1, 0);
        v1 = (void *)a1->f0x0_64;
        v2 = *(uint32_u *)&g_14abb3358;
        *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fadd32x4(*(uint128_t *)v1, local_28));
        v3 = (struct s_143a014e0_32 *)a1->f0x8_64;
        v4 = v3->f0x4_32;
        v3->f0x4_32 = v4 + 1;
        *(uint128_t *)(((char *)((void *)v3)) + ((uint64_t)v4 << 4) + 16) = local_28;
    }
    return;
}

void sub_143a01550(struct s_143a01550_0 *a1, struct s_143a01550_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = a1->f0x0_64;
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            ((fn_t)v3)(v1);
        } else {
            ((fn_t)v3)(v2, v1);
        }
        a1 = (struct s_143a01550_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return;
}

void sub_143a01590(struct s_143a01590_0 *a1)
{
    uint32_t v1, v3;
    struct s_143a01590_32 *v2;
    uint128_t v4;
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[146];

    if (a1->f0xc_32 != -1) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                return;
            }
        }
    }
    sub_14086e840(((struct s_14068de80_0 *)(local_b8)), 0xe6ca4290fa3bcd02, 13);
    *(uint8_t *)&local_b8[145] = *(uint8_t *)&local_b8[145] | 1;
    sub_1406f5c80(((struct s_1406f0c70_33 *)(a1->f0x0_64)), local_f8, 1);
    v4 = v_fadd32x4(*(uint128_t *)&local_f8[16], *(uint128_u *)local_f8);
    *(ptr_u *)local_d8 = local_f8;
    *(ptr_u *)&local_d8[8] = (void *)sub_143a01770;
    *(ptr_u *)local_f8 = a1;
    *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    *(uint128_t *)&local_b8[48] = v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    a1->f0xc_32 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_b8)), local_d8, local_158, local_138, ((uint64_t)(local_118)));
    return;
}

void sub_143a016c0(struct s_143a016c0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_143a016c0_32 *v2;
    void *v6, *v7;
    float v8;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        v5 = v4 & 0x7fe0000;
        if (v5 == (v1 & 0xfffe0000)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v7))->class_14633e180__vf47_off1(&local_28, ((uint64_t)v5 & 0xffffffffffffff00) | 1, 1, 1);
                v8 = *(float_u *)&g_14abb335c;
                sub_14049bf80(*(uint32_u *)(((char *)(v7)) + 156), f32_max_x86(v8, v8 * a1->f0x1c_f32), __noarg, __noarg); return;
            }
        }
    }
    return;
}

void sub_143a01770(void *a1, uint64_t a2, uint64_t a3)
{
    sub_145ef6770(((struct s_1401a3360_32 *)(*(uint64_u *)a1)), a3); return;
}

void sub_143a01780(struct s_143a01780_0 *a1, uint8_t a2)
{
    struct s_143a01780_33 *v1, *v2;

    if (a1 == NULL) {
        return;
    }
    if (a2 == 0) {
        for (;;) {
            v1 = ((struct s_14035ca10_32 *)(*(ptr_u *)(a1->f0x0_64 + 96)));
            if (v1 != NULL) {
                sub_1410ce880(v1);
            }
            a1 = (struct s_143a01780_0 *)a1->f0x8_64;
            if (a1 == NULL) {
                return;
            }
        }
    }
    do {
        v2 = ((struct s_14035ca10_32 *)(*(ptr_u *)(a1->f0x0_64 + 96)));
        if (v2 != NULL) {
            v2->f0x126_8 = v2->f0x126_8 | 8;
            sub_1410ce880(v2);
        }
        a1 = (struct s_143a01780_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return;
}

int32_t sub_143a017e0(struct s_143a017e0_0 *a1)
{
    void *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v10, v11, v13;
    uint32_t v6, v7, v9, v12, v14;
    uint8_t v8;

    if ((a1->f0x125_8 & 0x20) != 0) {
        v1 = (void *)&g_14ab83f00;
        v2 = 304;
        v3 = 56;
        v4 = 80;
        v5 = 64;
    } else {
        v1 = (void *)g_14ab83ed0;
        v2 = 592;
        v3 = 8;
        v4 = 32;
        v5 = 16;
    }
    v6 = (int64_t)((uint64_t)a1 - *(uint64_u *)v1) / v2;
    v7 = v6 < *(uint64_u *)(g_14ab83ed0 + v4) ? v6 : 0xffffffff;
    v8 = (uint8_t)v7 & 0x1f;
    v9 = shl32(1, v8);
    v10 = v7 >> 5 << 2;
    v11 = *(uint64_u *)(g_14ab83ed0 + v3) + v10;
    v12 = atomic_and32(v11, rol32(0xfffffffe, v8));
    v13 = *(uint64_u *)(g_14ab83ed0 + v5) + v10;
    v14 = atomic_or32(v13, v9);
    return v9;
}

struct s_143a01870_0 *sub_143a01870(struct s_143a01870_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    a1->f0x28_32 = 0xffffffff;
    a1->f0x230_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 568) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 580) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 600) = 0;
    a1->f0x268_32 = 0;
    a1->f0x270_32 = 0x1ffff;
    a1->f0x278_64 = 0;
    a1->f0x288_64 = 127;
    a1->f0x280_64 = 0xffffffff00000000;
    a1->f0x290_32 = 0;
    a1->f0x29c_32 = 1000;
    *(uint128_u *)(((char *)((void *)a1)) + 672) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 684) = 0;
    a1->f0x2c8_64 = 0;
    a1->f0x2c0_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 720) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 728) = 0xbf80000000000000;
    a1->f0x2e0_64 = 0;
    a1->f0x2e8_16 = 255;
    a1->f0x2ea_8 = 4;
    a1->f0x2eb_8 = a1->f0x2eb_8 & 0xf8;
    return a1;
}

struct s_143a01940_16 *sub_143a01940(struct s_143a01940_0 *a1, struct s_143a01940_1 *a2)
{
    struct s_143a01940_16 *v1;

    v1 = (struct s_143a01940_16 *)a2->f0x8_64;
    if (v1 != NULL) {
        a2->f0x8_64 = v1->f0x8_64;
        v1->f0x8_64 = 0;
        if (a2->f0x8_64 == 0) {
            a1->f0x8_64 = (uint64_t)a2;
        }
        a1->f0x10_32 = a1->f0x10_32 - 1;
    }
    return v1;
}

int32_t sub_143a01970(void *a1)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3, v5;

    v1 = *(uint32_u *)&g_14abb3364;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)v2 * 24;
        if (__builtin_expect(!!(*(uint64_u *)(g_14abb3370 + v3) == (uint64_t)a1), 0)) {
            v4 = *(uint32_u *)&g_14abb3364 - 1;
            if (v4 != v2) {
                v5 = (uint64_t)v4 * 24;
                *(uint64_u *)(g_14abb3378 + v3) = *(uint64_u *)(g_14abb3378 + v5);
                *(uint128_u *)(g_14abb3368 + v3) = *(uint128_u *)(g_14abb3368 + v5);
            }
            v6 = atomic_add32((uint64_t)&g_14abb3364, 0xffffffff);
        } else {
            v2 = v2 + 1;
        }
    } while (v2 < *(uint32_u *)&g_14abb3364);
    return v2;
}

void sub_143a019f0(struct s_143a019f0_0 *a1, struct s_143a019f0_1 *a2)
{
    void *v1, *v6, *v8, *v9, *v18, *v33;
    struct s_143a019f0_32 *v2;
    uint64_t v3, v10, v11, v19, v31, v32;
    int32_t v4, v15, v16;
    uint8_t v5, v7;
    uint128_t v12, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v34, v35, v36, v37, v38;
    struct s_143a019f0_33 *v13;
    uint32_t v14, v17;
    struct s_143a019f0_34 *v28;
    uint8_t local_278[560];

    a1->f0xe8_64 = 0;
    if (a2 == NULL) {
        return;
    }
    if (a1->f0x78_32 == 0) {
        v1 = (void *)a2->f0x28_64;
        v2 = (struct s_143a019f0_32 *)VCALL(v1, 35)(v1);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = v2->f0x1c_32;
            if (v4 < 1) {
                v3 = 0;
            } else {
                v5 = v2->f0x3a1_8;
                v6 = (void *)v2->f0x30_64;
                v7 = v5 & 8;
                v8 = (void *)(v2->f0x10_64 + 10);
                v9 = ((char *)(v6)) + 48;
                v3 = 0;
                do {
                    if (__builtin_expect(!!((*(uint8_t *)v8 & 2) != 0 && v7 != 0), 0)) {
                        v10 = (uint64_t)v9;
                        goto continue_b11;
                    }
                    v11 = v3 * 80;
                    if ((v5 & 4) != 0) {
                        v10 = (uint64_t)v6 + v11 + 24;
                    } else {
                        v10 = v11 + (uint64_t)v6;
                    }
                continue_b11:
                    *(uint64_u *)(local_278 + (v3 << 3) + 40) = *(uint64_u *)v10;
                    v3 = v3 + 1;
                    v8 = ((char *)(v8)) + 16;
                    v9 = ((char *)(v9)) + 80;
                } while ((uint64_t)v4 != v3);
            }
        }
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v13 = (struct s_143a019f0_33 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
        if (v13 != NULL) {
            v14 = a1->f0x110_32;
            if (v14 != -1) {
                v15 = v14;
            } else {
                sub_1400746e0(v13, 0x6686685c, ((char *)((void *)a1)) + 272);
                v15 = a1->f0x110_32;
            }
            v16 = v13->f0x1d0_32;
            v17 = v15 - v16;
            if (v15 >= v16) {
                v18 = ((char *)((void *)v13)) + 416;
                v15 = v17;
            } else {
                v18 = (void *)(v13->f0x18_64 + 48);
            }
            v19 = *(uint64_u *)v18 + ((int64_t)v15 << 6);
            v20 = *(uint128_t *)(v19 + 16);
            v21 = *(uint128_t *)v19;
            v22 = *(uint128_t *)(v19 + 32);
            v23 = *(uint32_u *)(v19 + 56);
            v24 = v_shuffle32x4(v21, v22, 0, 4, 1, 5);
            v25 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
            v26 = *(uint32_u *)(v19 + 52);
            v27 = *(uint32_u *)(v19 + 48);
            v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v24, v25, 2, 6, 3, 7), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v25, 0, 4, 1, 5), v_shuffle32x4(v27, v27, 0, 0, 0, 0)))));
        }
        v28 = (struct s_143a019f0_34 *)sub_144e63d10(a2->f0x9c_32);
        if ((int32_t)v3 < 1) {
            return;
        }
        v29 = v_shuffle32x4(v_fadd32x4(insert128(0, (uint64_t)*(uint32_u *)(v28->f0x928_64 + 40), 64, 64), v12), 0x3e4ccccd, 0, 1, 2, 4);
        v30 = v_fmul32x4(v29, v29);
        v31 = 0;
        v32 = a1->f0xe8_64;
        do {
            v33 = *(ptr_u *)(local_278 + (v31 << 3) + 40);
            if (v33 != NULL && (v34 = *(uint128_t *)(((char *)(v33)) + 48), v35 = *(uint128_t *)(((char *)(v33)) + 64), v36 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v34, v35), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v35, v34), v29) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7), v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_shuffle32x4(v30, v30, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                v32 = v32 | ((uint64_t)1 << (v31 & 0x3f));
                a1->f0xe8_64 = v32;
            }
            v31 = v31 + 1;
        } while ((uint32_t)v3 != v31);
    } else {
        a1->f0xe8_64 = 0xffffffffffffffff;
    }
    return;
}

void sub_143a01c60(struct s_143a01c60_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v3 = a1->f0x8c_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v1);
    v10 = a1->f0xc_32;
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v12 = v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v4);
    v13 = v_select32x4(v_fcmp_olt32x4(v9, 0), v2, v11);
    v14 = rcpps(v13);
    v15 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v12) & v_fcmp_une32x4(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13), v9);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmul32x4(v_fmax_x86_32x4(*(uint128_t *)a4, v4), v15), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
    v21 = rcpps(v12);
    v22 = v_fmul32x4(v_fcmp_une32x4(v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v_select32x4(v_fcmp_olt32x4(v20, 0), v2, v11)), v20);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    *(uint128_t *)a2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
    return;
}

void sub_143a01e30(struct s_143a01e30_0 *a1, void *a2, void *a3, struct s_143a01e30_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    void *v31, *v32;

    if (a1->f0xc0_64 != 0) {
        v1 = *(uint128_t *)a4;
        v2 = *(uint128_t *)(((char *)((void *)a4)) + 16);
        v3 = *(uint128_t *)(((char *)((void *)a4)) + 32);
        v4 = *(uint128_t *)a2;
        v5 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v6 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v11 = v_fmuladd32x4(v_fneg32x4(v8), v7, v_fmul32x4(v5, v6));
        v12 = v_fmuladd32x4(v_fneg32x4(v10), v6, v_fmul32x4(v8, v9));
        v13 = a4->f0x38_32;
        v14 = v_fmuladd32x4(v_fneg32x4(v5), v9, v_fmul32x4(v10, v7));
        v15 = v_shuffle32x4(v_fmul32x4(v11, v3), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rcpps(v17);
        v19 = v_shuffle32x4(v12, v11, 0, 4, 1, 5);
        v20 = a4->f0x34_32;
        v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
        v22 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
        v23 = v_shuffle32x4(v_shuffle32x4(v12, v11, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v24 = v_shuffle32x4(v19, v22, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v19, v22, 2, 6, 3, 7);
        v26 = a4->f0x30_32;
        v27 = v_fmul32x4(v24, v21);
        v28 = (uint32_t)v4;
        v29 = v_fmul32x4(v25, v21);
        v30 = v_fmul32x4(v23, v21);
        v31 = ((char *)((void *)a1)) + 16;
        *(uint128_t *)v31 = v_shuffle32x4(v_fmuladd32x4(v30, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fneg32x4(v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0))))), v21)))))), *(uint128_u *)v31, 0, 1, 2, 7);
        v32 = ((char *)((void *)a1)) + 48;
        v33 = *(uint128_t *)v32;
        v34 = a1->f0x20_32;
        v35 = *(uint128_t *)a3;
        v36 = *(uint128_t *)(((char *)(a3)) + 16);
        v37 = *(uint128_t *)(((char *)(a3)) + 32);
        v38 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
        v39 = v_fmul32x4(v35, v_shuffle32x4(v34, v34, 0, 0, 0, 0));
        v40 = (uint32_t)v38;
        v41 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v35);
        v42 = a1->f0x24_32;
        v43 = v_fmul32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0));
        v44 = v_fmul32x4(v36, v_shuffle32x4(v38, v38, 1, 1, 5, 5));
        v45 = a1->f0x28_32;
        v46 = v_fmul32x4(v37, v_shuffle32x4(v38, v38, 2, 2, 6, 6));
        v47 = (uint32_t)v39;
        v48 = v_fmul32x4(v37, v_shuffle32x4(v45, v45, 0, 0, 0, 0));
        v49 = (uint32_t)v43;
        v50 = v_fmuladd32x4(v30, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27)));
        v51 = (uint32_t)v48;
        v52 = (uint32_t)v41;
        v53 = v_fmuladd32x4(v30, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v27)));
        v54 = v_fmuladd32x4(v30, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v27)));
        v55 = v_fmuladd32x4(v30, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v27)));
        v56 = (uint32_t)v44;
        v57 = v_fmuladd32x4(v30, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v27)));
        v58 = (uint32_t)v46;
        v59 = v_fmul32x4(v50, v50);
        v60 = v_fmuladd32x4(v30, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v27)));
        v61 = v_fmul32x4(v55, v55);
        v62 = v_fcmp_uge32x4(v50, 0);
        v63 = v_fcmp_uge32x4(v55, 0);
        v64 = v_fcmp_uge32x4(v53, 0);
        v65 = v_fmul32x4(v53, v53);
        v66 = v_fmul32x4(v57, v57);
        v67 = v_fcmp_uge32x4(v57, 0);
        v68 = v_fcmp_uge32x4(v54, 0);
        v69 = v_fmul32x4(v54, v54);
        v70 = v_fcmp_uge32x4(v60, 0);
        v71 = v_fmul32x4(v60, v60);
        v72 = v_fadd32x4(v_fadd32x4(v_fadd32x4(~v64 & v65, ~v67 & v66), v_fadd32x4(~v63 & v61, ~v62 & v59)), v_fadd32x4(~v70 & v71, ~v68 & v69));
        v73 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v62 & v59, v61 & v63), v_fadd32x4(v64 & v65, v66 & v67)), v_fadd32x4(v68 & v69, v70 & v71));
        v74 = rsqrtps(v72);
        *(uint128_t *)v32 = v_shuffle32x4(v_fcmp_uge32x4(v72, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v72), v33, 0, 1, 2, 7);
        v75 = rsqrtps(v73);
        *(uint128_t *)&a1->f0x20_32 = v_shuffle32x4(v_fcmp_uge32x4(v73, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v73), *(uint128_u *)&a1->f0x20_32, 0, 1, 2, 7);
    }
    return;
}

void sub_143a021d0(struct s_143a021d0_0 *a1, struct s_143a021d0_1 *a2)
{
    struct s_143a021d0_1 *v1;

    v1 = (struct s_143a021d0_1 *)a1->f0x8_64;
    a1->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x20_64 = (uint64_t)a2;
    }
    if (a1->f0x0_64 == 0) {
        a1->f0x0_64 = (uint64_t)a2;
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return;
}

void sub_143a021f0(uint64_t a1)
{
    uint64_t v1, v3, v7, v22;
    struct s_143a021f0_33 *v2;
    uint32_t v4, v5, v8, v10, v12, v23;
    bool v6, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    struct s_143a021f0_34 *v19, *v20, *v21;
    uint64_t local_38;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_149165848;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = *(uint32_u *)&g_149165830;
        for (;;) {
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&g_149165830, v4, v4 + 1);
                v6 = v4 == v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&g_149165830, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)*(uint64_u *)&g_149165838 >> 7) & 0xffffff;
                if (v10 != 0) {
                    v11 = *(uint64_u *)&g_149165838;
                    v12 = v10;
                    for (;;) {
                        if (v11 < 4294967296) {
                            pause();
                            v11 = *(uint64_u *)&g_149165838;
                        } else {
                            v13 = atomic_cas64((uint64_t)&g_149165838, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                            v14 = v11 == v13;
                            v15 = v14 ? v11 : v13;
                            if (v11 == v15) goto L_b21;
                            v11 = v15;
                        }
                        if (v12 == 1) break;
                        v12 = v12 - 1;
                    }
                }
                v16 = *(uint64_u *)&g_149165838;
                do {
                    local_38 = v16;
                    for (; v16 <= 4294967295; v16 = local_38) {
                        if ((uint8_t)sub_140006180(&g_149165838, 1, &local_38) != 0) goto L_b21;
                    }
                    v17 = atomic_cas64((uint64_t)&g_149165838, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_38 != (uint64_t)v16);
            L_b21:
                v4 = v7;
            }
        }
    }
    v19 = ((struct s_143a021f0_34 *)(*(ptr_u *)&g_149165820));
    v20 = (struct s_143a021f0_34 *)v19->f0x8_64;
    v21 = v19;
    while (v20->f0x19_8 == 0) {
        v22 = v20->f0x20_64;
        v21 = v22 >= a1 ? v20 : v21;
        v20 = ((struct s_143a021f0_34 *)(*(ptr_u *)(((char *)((void *)v20)) + ((uint32_t)(v22 < a1) << 4))));
    }
    if (v21->f0x19_8 != 0 || v21->f0x20_64 > a1) {
        v21 = v19;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(&g_149165830)));
    if ((uint64_t)v21 != *(uint64_u *)&g_149165820) {
        v23 = atomic_add32((uint64_t)&v21->f0x28_32, 0xffffffff);
        if (v23 == 1) {
            sub_141be7d00(a1); return;
        }
    }
    return;
}

void sub_143a023d0(struct s_143a023d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(2, (uint64_t)a2 << 1);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

struct s_143a02420_16 *sub_143a02420(struct s_143a02420_0 *a1, void *a2)
{
    struct s_143a02420_16 *v1;
    uint8_t v2, v3, v4, v5;
    uint32_t v6, v7, v9;
    uint64_t v8;

    v1 = (struct s_143a02420_16 *)sub_140d6a590(&g_14ab4e7d0);
    if (v1 != NULL) {
        sub_143a01870(v1);
        sub_141a5a3e0(v1, a2, 0xffffffff);
        v1->f0x2d0_32 = a1->f0x2d0_32;
        v1->f0x2e6_8 = a1->f0x2e6_8;
        v2 = (v1->f0x2e9_8 & 0xfe) | (a1->f0x2e9_8 & 1);
        v1->f0x2e9_8 = v2;
        v3 = (v2 & 0xfb) | (a1->f0x2e9_8 & 4);
        v1->f0x2e9_8 = v3;
        v4 = (v3 & 0xf7) | (a1->f0x2e9_8 & 8);
        v1->f0x2e9_8 = v4;
        v1->f0x2d4_64 = a1->f0x2d4_64;
        v5 = (v4 & 0xbf) | (a1->f0x2e9_8 & 0x40);
        v1->f0x2e9_8 = v5;
        v1->f0x2e9_8 = (v5 & 0x7f) | (a1->f0x2e9_8 & 0x80);
        v1->f0x2c0_32 = a1->f0x2c0_32;
        v1->f0x2ea_8 = (v1->f0x2ea_8 & 0xfb) | (a1->f0x2ea_8 & 4);
        v1->f0x278_64 = 0;
        v6 = (uint32_t)(((uint64_t)v1 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
        v7 = *(uint32_u *)&g_14ab4e800 > v6 ? v6 : 0xffffffff;
        v8 = *(uint64_u *)&g_14ab4e7e8 + ((uint64_t)(v7 >> 5) << 2);
        v9 = atomic_or32(v8, (uint32_t)1 << ((uint8_t)v7 & 0x1f));
    }
    return v1;
}

void sub_143a02570(struct s_143a02570_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_143a02570_32 *v1;
    struct s_143a02570_33 *v2;
    uint32_t v3, v8, v9, v11;
    uint64_t v4, v7, v13;
    void *v5, *v6, *v10, *v12;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_143a02570_32 *)sub_140dda380(a2);
    v2 = (struct s_143a02570_33 *)sub_140dda380(a3);
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) != 0), 0)) {
        return;
    }
    v3 = v1->f0x54_32;
    if (v3 == 0) {
        a1->f0x4_32 = 0;
    } else {
        v4 = (uint64_t)v3 << 2;
        v5 = (void *)sub_144d9c140(4, v4);
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v3;
        memset(v5, (__clobbered_rdx & 0xffffffffffffff00) | 255, v4);
        v6 = (void *)v1->f0x58_64;
        v7 = 0;
        do {
            v8 = v2->f0x54_32;
            if (v8 == 0) {
                v9 = 0xffffffff;
                goto continue_b9;
            }
            v10 = (void *)v2->f0x58_64;
            v11 = *(uint32_u *)(((char *)(v6)) + (v7 << 2));
            v12 = v10;
            v13 = (uint64_t)v8 << 2;
            while (*(uint32_u *)v12 != v11) {
                if (v13 == 4) {
                    v9 = 0xffffffff;
                    goto continue_b9;
                }
                v12 = ((char *)(v12)) + 4;
                v13 = v13 - 4;
            }
            v9 = (uint32_t)(((uint64_t)v12 - (uint64_t)v10) >> 2);
        continue_b9:
            *(uint32_u *)(((char *)(v5)) + (v7 << 2)) = v9;
            v7 = v7 + 1;
        } while (v7 != v3);
    }
    return;
}

void sub_143a02660(struct s_143a02660_0 *a1, uint64_t a2, uint64_t a3, struct s_143a02660_3 *a4)
{
    void *v1, *v7, *v16;
    struct s_143a02880_1 *v2;
    struct s_143a02660_32 *v3;
    struct s_143a02660_33 *v4, *v5, *v6;
    uint32_t v8, v10, v14;
    int32_t v9, v17;
    int64_t v11;
    uint64_t v12, v13, v15, v19;
    v256_t v18;

    v1 = ((char *)((void *)a1)) + 640;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_143a02880_1 *)sub_140dda380(a2);
    v3 = (struct s_143a02660_32 *)sub_140dda380(a3);
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = (struct s_143a02660_33 *)a1->f0x230_64;
    v5 = ((struct s_1406f0c70_34 *)(((char *)((void *)a1)) + 560));
    while (v4 != NULL) {
        v6 = (struct s_143a02660_33 *)v4->f0x0_64;
        sub_143a02880(v4, v2, ((struct s_1400720b0_37 *)(v3)), a4);
        if ((popcnt32(v4->f0x10c_32) | (popcnt32(v4->f0x108_32) + (popcnt32(v4->f0x104_32) + popcnt32(v4->f0x100_32)) + (popcnt32(v4->f0xfc_32) + popcnt32(v4->f0xf8_32) + (popcnt32(v4->f0xf4_32) + popcnt32(v4->f0xf0_32))))) == 0) {
            v5->f0x0_64 = (uint64_t)v6;
            sub_140f18ce0(a1, v4);
            a1->f0x238_64 = a1->f0x238_64 - 1;
        } else {
            v5 = v4;
        }
        v4 = v6;
    }
    v7 = (void *)a1->f0x2a8_64;
    a1->f0x2a8_64 = 0;
    if (v7 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v8 = a4->f0x4_32;
    if (v8 == 0) {
        sub_144d9c130(((uint64_t)(v7)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v9 = v3->f0x8_32;
    a1->f0x2a8_64 = sub_144f97130(v9 > -1 ? (int64_t)v9 << 6 : -1);
    if (v9 < 1) {
        v10 = v8;
    } else {
        v11 = 0;
        v12 = 48;
        do {
            v11 = v11 + 1;
            v13 = a1->f0x2a8_64 + v12;
            *(uint64_u *)(v13 - 48) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)(v13 - 48))) + 8) = 0;
            *(uint64_u *)(v13 - 32) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)(v13 - 32))) + 8) = 0;
            *(uint64_u *)(v13 - 16) = 0;
            *(uint64_u *)(((char *)((void *)(v13 - 16))) + 8) = 0x3f800000;
            *(uint128_t *)v13 = 0;
            v12 = v12 + 64;
        } while (v11 < (int32_t)v3->f0x8_32);
        v14 = a4->f0x4_32;
        if (v14 == 0) {
            sub_144d9c130(((uint64_t)(v7)));
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v10 = v14;
    }
    v15 = 0;
    v16 = v7;
    do {
        v17 = *(uint32_u *)(a4->f0x8_64 + (v15 << 2));
        if (v17 >= 0) {
            v18 = *(v256_u *)v16;
            v19 = a1->f0x2a8_64 + ((int64_t)v17 << 6);
            *(v256_u *)(v19 + 32) = *(v256_u *)(((char *)(v16)) + 32);
            *(v256_u *)v19 = v18;
            v10 = a4->f0x4_32;
        }
        v15 = v15 + 1;
        v16 = ((char *)(v16)) + 64;
    } while (v15 < v10);
    sub_144d9c130(((uint64_t)(v7)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_143a02880(struct s_143a02880_0 *a1, struct s_143a02880_1 *a2, struct s_143a02880_2 *a3, struct s_143a02880_3 *a4)
{
    void *v1, *v17, *v20;
    int32_t v2, v3;
    uint32_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v21, v23, v24, v25, v26,
        v27, v28;
    struct s_143a02880_34 *v5;
    uint64_t v22;
    uint8_t local_78[80];

    v1 = ((char *)((void *)a1)) + 240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(v256_u *)&local_78[48] = *(v256_u *)v1;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = a1->f0x110_32;
    v3 = *(uint32_u *)(a4->f0x8_64 + ((uint64_t)*(uint32_u *)(a2->f0x18_64 + ((uint64_t)(uint32_t)(~(v2 >> 31) & v2) << 2)) << 2));
    if (v3 < 0) {
        a1->f0x110_32 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)(a3->f0x48_64 + ((int64_t)v3 << 2));
        a1->f0x110_32 = v4;
        v5 = (struct s_143a02880_34 *)a1->f0x60_64;
        if (v5 != NULL && v5->f0xb8_64 == (uint64_t)a1 + 16) {
            sub_14183a350(v5, v4, 0, 0, 0, 0xffffffff);
        }
        v6 = *(uint32_u *)&local_78[48];
        if (v6 != 0) {
            v7 = v6;
            v8 = 0;
        } else {
            v9 = *(uint32_u *)&local_78[52];
            if (v9 != 0) {
                v7 = v9;
                v8 = 32;
            } else {
                v10 = *(uint32_u *)&local_78[56];
                if (v10 != 0) {
                    v7 = v10;
                    v8 = 64;
                } else {
                    v11 = *(uint32_u *)&local_78[60];
                    if (v11 != 0) {
                        v7 = v11;
                        v8 = 96;
                    } else {
                        v12 = *(uint32_u *)&local_78[64];
                        if (v12 != 0) {
                            v7 = v12;
                            v8 = 128;
                        } else {
                            v13 = *(uint32_u *)&local_78[68];
                            if (v13 != 0) {
                                v7 = v13;
                                v8 = 160;
                            } else {
                                v14 = *(uint32_u *)&local_78[72];
                                if (v14 != 0) {
                                    v7 = v14;
                                    v8 = 192;
                                } else {
                                    v15 = *(uint32_u *)&local_78[76];
                                    if (v15 == 0) {
                                        return;
                                    }
                                    v7 = v15;
                                    v8 = 224;
                                }
                            }
                        }
                    }
                }
            }
        }
        v16 = v8 - clz32(-v7 & v7) + 31;
        if (v16 > 255) {
            return;
        }
        v17 = (void *)a4->f0x8_64;
        v18 = v16;
        do {
            if (v18 < a4->f0x4_32) {
                v19 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v18 << 2));
                if ((int32_t)v19 >= 0) {
                    v20 = ((char *)(v1)) + ((uint64_t)(v19 >> 5) << 2);
                    *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)1 << ((uint8_t)v19 & 0x1f));
                }
            }
            if (v18 > 254) {
                return;
            }
            v21 = v18 + 1;
            v22 = v21 >> 5;
            v23 = *(uint32_u *)(local_78 + (v22 << 2) + 48);
            if (v23 != 0) {
                v24 = v21 & 0x1f;
                if (v24 == 0) {
                    v25 = v23;
                    goto continue_b26;
                }
                v26 = shl32(lshr32(v23, (uint8_t)v24), (uint8_t)v24);
                if (v26 != 0) {
                    v25 = v26;
                    goto continue_b26;
                }
            }
            do {
                if (__builtin_expect(!!(v22 == 7), 0)) {
                    return;
                }
                v27 = *(uint32_u *)(local_78 + (v22 << 2) + 52);
                v22 = v22 + 1;
            } while (v27 == 0);
            v25 = v27;
            v22 = (uint32_t)v22;
        continue_b26:
            v28 = ((uint32_t)v22 << 5) - clz32(-v25 & v25) + 31;
            v18 = v28;
        } while (v18 < 256);
    }
    return;
}

void sub_143a02a70(struct s_143a02a70_0 *a1, struct s_141838c50_1 *a2, struct s_143a02a70_2 *a3)
{
    void *v1, *v10, *v14, *v15, *v19, *v23;
    int16_t v2, v13, v20, v21;
    uint64_t v3, v6, v9, v16, v17, v18, v22;
    struct s_143a02a70_32 *v4;
    struct s_143a02a70_33 *v5;
    uint32_t v7, v8, v11, v12;

    sub_141838c50(a1, a2, 1);
    v1 = ((char *)((void *)a1)) + 640;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x2ba_16;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_143a02a70_32 *)sub_1450fb340(a1->f0x270_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_143a02a70_33 *)v4->f0x110_64;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v3 = 0;
            } else {
                v3 = v5->f0x98_16;
            }
            v6 = a1->f0x2b0_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            v7 = v3 + 31;
            a1->f0x2b0_64 = 0;
            a1->f0x2ba_16 = v3;
            v8 = v7 >> 5;
            a1->f0x2b8_16 = (uint16_t)(v7 >> 5);
            if ((uint32_t)v3 == 0) {
                v3 = 0;
            } else {
                v9 = v8 << 2;
                v10 = (void *)sub_144f97130(v9);
                a1->f0x2b0_64 = (uint64_t)v10;
                memset(v10, 0, v9);
            }
        }
    }
    v11 = a3->f0x8_32;
    v12 = a1->f0x2b8_32;
    v13 = (uint16_t)v12 < (uint16_t)v11 ? v12 : v11;
    if (v13 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v14 = (void *)a3->f0x0_64;
    v15 = (void *)a1->f0x2b0_64;
    v16 = (uint32_t)v13 - 1;
    if (v13 != 1) {
        v17 = 0;
        do {
            v18 = v17 << 2;
            v19 = ((char *)(v15)) + v18;
            *(uint32_u *)v19 = *(uint32_u *)v19 | *(uint32_u *)(((char *)(v14)) + v18);
            v17 = v17 + 1;
        } while (v16 != v17);
    }
    v20 = a3->f0xa_16;
    v21 = ((uint16_t)v3 >= v20 ? (uint32_t)v20 : (uint32_t)v3) & 0x1f;
    v22 = v16 << 2;
    v23 = ((char *)(v15)) + v22;
    *(uint32_u *)v23 = *(uint32_u *)v23 | ((-(int32_t)(v21 == 0) | ~shl32(0xffffffff, (uint8_t)v21)) & *(uint32_u *)(((char *)(v14)) + v22));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_143a02bd0(struct s_143a02bd0_0 *a1, struct s_143a02bd0_1 *a2)
{
    uint32_t v1, v2;
    uint16_t v3, v10, v11, v12;
    void *v4, *v5, *v9, *v14;
    uint64_t v6, v7, v8, v13;

    v1 = a2->f0x8_32;
    v2 = a1->f0x8_32;
    v3 = (uint16_t)v2 < (uint16_t)v1 ? v2 : v1;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x0_64;
    v5 = (void *)a1->f0x0_64;
    v6 = (uint32_t)v3 - 1;
    if (v3 != 1) {
        v7 = 0;
        do {
            v8 = v7 << 2;
            v9 = ((char *)(v5)) + v8;
            *(uint32_u *)v9 = *(uint32_u *)v9 | *(uint32_u *)(((char *)(v4)) + v8);
            v7 = v7 + 1;
        } while (v6 != v7);
    }
    v10 = a2->f0xa_16;
    v11 = a1->f0xa_16;
    v12 = (v11 < v10 ? (uint32_t)v11 : (uint32_t)v10) & 0x1f;
    v13 = v6 << 2;
    v14 = ((char *)(v5)) + v13;
    *(uint32_u *)v14 = *(uint32_u *)v14 | ((-(int32_t)(v12 == 0) | ~shl32(0xffffffff, (uint8_t)v12)) & *(uint32_u *)(((char *)(v4)) + v13));
    return;
}

void sub_143a02c40(struct s_143a02c40_0 *a1)
{
    void *v1, *v16;
    uint64_t v2, v13, v21, v26, v27;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    int8_t v10, v19;
    struct s_143a02c40_33 *v11;
    uint32_t v12, v15, v17, v18;
    struct s_143a02c40_32 *v14;
    struct s_143a02c40_34 *v20;
    struct s_143a02c40_35 *v22;
    float v23, v24, v25;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = ((char *)((void *)a1)) + 640;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((float)(int32_t)(uint32_t)a1->f0x2e8_8 * 0.003921569f >= 1.0f) {
        a1->f0x2e9_8 = a1->f0x2e9_8 | 1;
    }
    v2 = sub_143a02ef0(a1);
    sub_1406f2990(a1->f0x270_32, local_58);
    v4 = *(uint128_t *)&local_58[16];
    v3 = *(uint128_t *)local_58;
    v5 = v_fmul32x4(v_fsub32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    local_68 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmul32x4(v8, u128(0x42c8000042c80000, 0x42c8000042c80000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9)), 0, 1, 2, 7);
    v10 = a1->f0x2e9_8;
    if (v10 < 0) {
        v11 = (struct s_143a02c40_33 *)a1->f0x230_64;
        if (v11 != NULL) {
            sub_141a65cb0(v11, a1, ((struct s_140006c10_32 *)(&local_68)));
            goto L_b14;
        }
    } else {
        sub_140f18bf0(a1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((v10 & 2) == 0), 0, 0);
        if ((a1->f0x2e9_8 & 2) != 0) {
            v12 = a1->f0x270_32;
            if ((v12 & 0x3e0000) == 0x60000) {
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 != 0x1ffff) {
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7d8));
                    if (v14 != NULL) {
                        v15 = v14->f0x30_32;
                        v16 = (void *)v14->f0x0_64;
                        v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                        if (((v16 == NULL) | ((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v15) ^ v15)) != 0)) == 0) {
                            v18 = *(uint32_u *)(((char *)(v16)) + (uint32_t)v13 * v14->f0x8_32 + 156);
                            if ((uint8_t)sub_144e238f0(v18) != 0) {
                                if ((uint8_t)sub_144e23920(v18) == 0) {
                                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_143a02c40_33 *)sub_143a02fb0(a1, ((struct s_140006c10_32 *)(&local_68)));
    if (v11 != NULL) {
    L_b14:
        v11->f0x70_64 = v2;
        v11->f0xe8_64 = 0xffffffffffffffff;
    }
    v19 = a1->f0x2e9_8;
    if (v19 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v20 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v21 = v2 & v20->f0x10_64;
    if (__builtin_expect(!!(v21 >= v20->f0x18_32), 0)) {
        v21 = 0;
    }
    v22 = (struct s_143a02c40_35 *)sub_1404e1500(*(uint32_u *)(v20->f0x20_64 + v20->f0x1c_32 * v21 + 64));
    if (v22 == NULL) {
        v23 = 0.0f;
    } else {
        v24 = v22->f0x44_f32;
        v25 = v22->f0x48_f32;
        v26 = *(uint64_u *)&g_14ab4e7c0;
        v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v27;
        v23 = f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fffff), (v25 - v24) * 1.1920929e-7f, v24);
    }
    a1->f0x2d0_32 = as_u32(v23);
    a1->f0x2e9_8 = v19 | 4;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_143a02ef0(struct s_143a02ef0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v5, v16, v18;
    uint64_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17;
    struct s_143a02ef0_32 *v4;
    bool v6;
    uint64_t local_18;

    local_18 = rax;
    v1 = a1->f0x238_64;
    v2 = (uint64_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)&local_18 - v2;
    v4 = (struct s_143a02ef0_32 *)a1->f0x230_64;
    if (v4 != NULL) {
        v5 = 0;
        do {
            if (v4->f0x78_32 != 0) goto continue_b11;
            v6 = v5 == 0;
            if ((int32_t)v5 < 0) goto continue_b11;
            v7 = v5;
            if (!v6) {
                v8 = v4->f0x70_64;
                v9 = v3;
                v10 = v7;
                do {
                    if (__builtin_expect(!!(v8 == *(uint64_u *)v9), 0)) {
                        v11 = v9 + 8;
                        *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
                        goto continue_b11;
                    }
                    v9 = v9 + 16;
                    v10 = v10 - 1;
                } while (v10 != 0);
            }
            if (v5 < v1) {
                v12 = v3 + (v7 << 4);
                *(uint64_u *)v12 = v4->f0x70_64;
                *(uint32_u *)(v12 + 8) = 1;
                v5 = v5 + 1;
            }
        continue_b11:
            v4 = (struct s_143a02ef0_32 *)v4->f0x0_64;
        } while (v4 != NULL);
        if ((int32_t)v5 < 1) {
            v13 = 0;
        } else {
            v14 = (uint64_t)v5 << 4;
            v15 = 0;
            v16 = 0;
            v13 = 0;
            do {
                v17 = v3 + v15;
                v18 = *(uint32_u *)(v17 + 8);
                if (v18 > v16) {
                    v16 = v18;
                    v13 = *(uint64_u *)v17;
                }
                v15 = v15 + 16;
            } while (v14 != v15);
        }
    } else {
        v13 = 0;
    }
    return v13;
}

struct s_143a02fb0_16 *sub_143a02fb0(struct s_143a02fb0_0 *a1, struct s_141561780_1 *a2)
{
    struct s_143a02fb0_16 *v1;
    struct s_143a02fb0_32 *v2;
    struct s_143a02fb0_33 *v3;
    uint32_t v4, v5, v7;
    uint64_t v6;
    uint64_t local_20;

    v1 = (struct s_143a02fb0_16 *)sub_140d6a590(&g_14ab4e810);
    if (v1 == NULL) {
        return v1;
    }
    sub_141839300(v1);
    sub_141a65cb0(v1, a1, a2);
    v1->f0x90_f32 = f32_max_x86(0.001f, v1->f0x1c_f32);
    sub_141b5e990(((struct s_1406f5e70_0 *)(((char *)((void *)v1)) + 16)));
    if ((uint8_t)sub_141838e20(v1) != 0) {
        sub_140f19000(a1, 1);
    }
    sub_141b10230(((struct s_1406f0c70_34 *)(v1)));
    v1->f0x0_64 = a1->f0x230_64;
    local_20 = (uint64_t)v1;
    a1->f0x230_64 = (uint64_t)v1;
    a1->f0x238_64 = a1->f0x238_64 + 1;
    v2 = (struct s_143a02fb0_32 *)sub_144f97130(40);
    if (v2 != NULL) {
        sub_143a01460(v2);
        v2->f0x20_64 = 0;
        v3 = (struct s_143a02fb0_33 *)sub_144f97130(16);
        if (v3 == NULL) {
            sub_141b0c140(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
        } else {
            v3->f0x0_64 = (uint64_t)v1;
            v2->f0x0_64 = (uint64_t)v3;
            v3->f0x8_64 = 0;
            v2->f0x10_16 = 0xffff;
            v2->f0x18_8 = ((v2->f0x18_8 & 0xf8) | ((v1->f0xa0_f32 > 0.0f) << 2)) + 1;
            sub_143a021d0(((struct s_140f18af0_0 *)(((char *)((void *)a1)) + 600)), v2);
        }
    }
    v4 = (uint32_t)(((uint64_t)v1 - *(uint64_u *)&g_14ab4e820) >> 5) * 0x38e38e39;
    v5 = *(uint32_u *)&g_14ab4e840 > v4 ? v4 : 0xffffffff;
    v6 = *(uint64_u *)&g_14ab4e828 + ((uint64_t)(v5 >> 5) << 2);
    v7 = atomic_or32(v6, (uint32_t)1 << ((uint8_t)v5 & 0x1f));
    return v1;
}

int32_t sub_143a03120(uint32_t a1)
{
    struct s_143a03120_33 *v1;
    uint32_t v2, v3, v4, v5, v6;

    if (*(uint8_t *)(((char *)(sub_1450fb340(a1))) + 48) != 3) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7d8));
    v2 = a1 & 0x1ffff;
    v3 = v1->f0x30_32;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = v4 >> 17;
    v6 = (v4 & v3) ^ v3;
    return ((int32_t (*)(FD_ANYARGS))sub_144e238f0)(*(uint32_u *)(((((a1 >> 22) ^ (v5 & 0x3ff)) | v6) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0) + 156), (uint8_t)v6, (uint8_t)v5, (uint8_t)v3);
}

int8_t sub_143a03190(uint64_t a1, struct s_143a03190_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0xb4_8;
    if ((v1 & 0x20) != 0) {
        if (0.0f >= a2->f0x114_f32) {
            a2->f0xb4_8 = v1 & 0xbf;
        }
    }
    a2->f0x11a_8 = a2->f0x11a_8 & 0xfb;
    return 1;
}

void sub_143a031c0(struct s_143a031c0_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v3, v4, v5, v9, v11, v12, v28, v29, v40, v42, v44, v48, v50;
    struct s_143a031c0_33 *v2;
    struct s_143a031c0_35 *v6;
    uint16_t v7, v13;
    void *v8, *v26, *v41;
    uint32_t v10, v16, v36, v37, v38, v45, v46, v47, v51, v52, v53, v54;
    struct s_143a031c0_36 *v14;
    int32_t v15, v35, v55;
    uint8_t v17, v21, v22;
    int8_t v18;
    float v19, v20;
    bool v23;
    struct s_143a031c0_37 *v24, *v25, *v27, *v34;
    struct s_140f19000_0 *v30;
    struct s_143a031c0_39 *v31;
    struct s_143a031c0_40 *v32, *v33, *v43;
    struct s_143a031c0_41 *v39;
    struct s_143a031c0_42 *v49;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[40];
    uint8_t local_b0[72];
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a1->f0x2a0_64;
    *(uint64_u *)&local_b0[56] = a2;
    if (v1 == 0 || a1->f0x2a8_64 == 0) {
        return;
    }
    v2 = (struct s_143a031c0_33 *)sub_140dda370(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2768;
    *(uint64_u *)&local_d8[16] = v3;
    *(uint8_t *)v3 = 1;
    v4 = a1->f0x238_64;
    *(uint64_u *)&local_d8[24] = v4;
    v5 = ((uint64_t)(uint32_t)v4 * 24 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = ((struct s_140032130_34 *)(*(ptr_u *)&local_b0[56]));
    *(ptr_u *)&local_b0[24] = ((char *)((void *)local_108)) - v5;
    v7 = v6->f0x8_16;
    if (v7 == 0) {
        *(uint8_t *)*(uint64_u *)&local_d8[16] = 0;
        return;
    }
    v8 = *(ptr_u *)*(uint64_u *)&local_b0[56];
    v9 = 0;
    for (;;) {
        v10 = *(uint32_u *)(((char *)(v8)) + (v9 << 2));
        if (v10 != 0) break;
        v9 = v9 + 1;
        if (v7 == v9) {
            *(uint8_t *)*(uint64_u *)&local_d8[16] = 0;
            return;
        }
    }
    *(ptr_u *)&local_b0[64] = a1;
    *(ptr_u *)&local_b0[40] = v2;
    v11 = 0;
    v12 = ((uint32_t)(uint16_t)v9 << 5) | ctz32(v10);
    v13 = v7;
    do {
        *(uint64_u *)&local_b0[48] = v11;
        v14 = (struct s_143a031c0_36 *)a1->f0x230_64;
        if (v14 != NULL) {
            do {
                v15 = v14->f0x110_32;
                v16 = ~(v15 >> 31) & v15;
                if (*(uint32_u *)(v2->f0x18_64 + ((uint64_t)v16 << 2)) != (uint32_t)v12) goto continue_b58;
                v17 = v14->f0x11a_8;
                if ((v17 & 2) == 0) {
                    v18 = v14->f0xb4_8;
                    if ((((v18 & 0x60) == 32) | ((v18 & 0x10) == 0)) == 0) {
                        v19 = v14->f0x90_f32;
                        v20 = v14->f0x94_f32;
                        v21 = !f32_unordered(v19, v20);
                        v22 = !f32_lessgreater(v19, v20);
                        v23 = v18 < 0;
                        if ((v17 & 4) == 0) {
                            if ((v23 | (v22 & v21)) != 0) goto continue_b58;
                        }
                    } else if ((v17 & 4) == 0) goto continue_b58;
                }
                v24 = (struct s_143a031c0_37 *)v14->f0x60_64;
                if ((v17 & 8) != 0) {
                    if (v24 == NULL) goto continue_b58;
                    if ((uint8_t)sub_143a01440(((struct s_14006d0b0_0 *)(v24))) == 0) goto continue_b58;
                    *(ptr_u *)local_b0 = v24;
                    *(uint64_u *)&local_b0[8] = 0;
                    *(uint8_t *)&local_b0[16] = 0;
                    v25 = (struct s_143a031c0_37 *)sub_1416d1130(local_b0);
                    if (v25 == NULL) goto continue_b58;
                    v26 = (void *)v25->f0xb8_64;
                    if (v26 == NULL) goto continue_b58;
                    v27 = (struct s_143a031c0_37 *)v14->f0x60_64;
                    v28 = (uint64_t)v14 + 16;
                    if (v27->f0xb8_64 == v28) {
                        sub_140f19070(((struct s_140f19070_0 *)(*(uint64_u *)&local_b0[64])), v27);
                    }
                    v25->f0xb8_64 = v28;
                    *(uint128_t *)local_d8 = *(uint128_t *)(((char *)((void *)v14)) + 80);
                    sub_140ddc070(v14, local_108);
                    sub_143a03790(v25, v16, local_108, local_d8);
                    v14->f0x60_64 = (uint64_t)v25;
                    v14->f0x8c_32 = 0xffffffff;
                    v14->f0x88_32 = 0xffffffff;
                    v14->f0x11a_8 = v14->f0x11a_8 & 0xf7;
                    v14->f0xe0_32 = 0x3fff;
                    v29 = sub_141838e20(((struct s_14108ec20_1 *)(v14)));
                    v30 = ((struct s_140337170_32 *)(*(ptr_u *)&local_b0[64]));
                    if ((uint8_t)v29 != 0) {
                        sub_140f19000(v30, 1);
                    }
                    sub_143a03970(v30, ((struct s_1406f0c70_34 *)(((char *)(v26)) - 16)));
                } else {
                    v31 = ((struct s_1406f0c70_34 *)(*(ptr_u *)(*(uint64_u *)&local_b0[64] + 560)));
                    if (v31 == NULL) goto continue_b58;
                    v32 = NULL;
                    do {
                        if ((v31->f0x11a_8 & 8) == 0) goto continue_b29;
                        v33 = (struct s_143a031c0_40 *)v31->f0x60_64;
                        if (v33 == NULL) goto continue_b29;
                        v34 = (struct s_143a031c0_37 *)v14->f0x60_64;
                        if ((void *)v34 != v33) goto continue_b29;
                        v35 = v31->f0x110_32;
                        v36 = ~(v35 >> 31) & v35;
                        v37 = *(uint32_u *)(v2->f0x18_64 + ((uint64_t)v36 << 2));
                        if ((*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_b0[56] + ((uint64_t)(v37 >> 5) << 2)) >> (v37 & 0x1f)) & 1) goto continue_b29;
                        if ((uint8_t)sub_143a01440(((struct s_14006d0b0_0 *)(v34))) != 0) {
                            if (v32 == NULL) {
                                v2 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_b0[40]));
                                v38 = *(uint64_u *)&local_b0[48];
                                if (v38 != 0) {
                                    v39 = ((struct s_140705c60_3 *)(*(ptr_u *)&local_b0[24]));
                                    v40 = ((uint64_t)v38 << 3) + ((uint64_t)v38 << 4);
                                    while (v39->f0x0_64 != (uint64_t)v24 || v39->f0x8_32 != (uint32_t)v12) {
                                        if (v40 == 24) goto L_b39;
                                        v39 = ((struct s_140705c60_3 *)(((char *)((void *)v39)) + 24));
                                        v40 = v40 - 24;
                                    }
                                    v41 = ((char *)((void *)v39)) - *(uint64_u *)&local_b0[24];
                                    v31->f0x60_64 = v39->f0x10_64;
                                    if ((uint32_t)((uint64_t)v41 >> 3) * 0xaaaaaaab != -1) {
                                        v32 = NULL;
                                        goto continue_b29;
                                    }
                                    v34 = (struct s_143a031c0_37 *)v14->f0x60_64;
                                }
                            L_b39:
                                *(uint64_u *)&local_b0[32] = v38;
                                *(ptr_u *)local_b0 = v34;
                                *(uint64_u *)&local_b0[8] = 0;
                                *(uint8_t *)&local_b0[16] = 0;
                                v32 = (struct s_143a031c0_40 *)sub_1416d1130(local_b0);
                                if (v32 == NULL) goto continue_b29;
                                v42 = v32->f0xb8_64;
                                if (v42 == 0) {
                                    v32 = NULL;
                                    goto continue_b29;
                                }
                                v43 = (struct s_143a031c0_40 *)v31->f0x60_64;
                                v44 = (uint64_t)v31 + 16;
                                *(uint64_u *)&local_d8[32] = v42;
                                if (v43->f0xb8_64 == v44) {
                                    sub_140f19070(((struct s_140f19070_0 *)(*(uint64_u *)&local_b0[64])), v43);
                                    v2 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_b0[40]));
                                }
                                v32->f0xb8_64 = v44;
                                local_f8 = *(uint128_t *)(((char *)((void *)v31)) + 80);
                                sub_140ddc070(v31, local_e8);
                                sub_143a03790(v32, v36, local_e8, &local_f8);
                                v31->f0x60_64 = (uint64_t)v32;
                                v31->f0x8c_32 = 0xffffffff;
                                v31->f0x88_32 = 0xffffffff;
                                v31->f0x11a_8 = v31->f0x11a_8 & 0xf7;
                                v31->f0xe0_32 = 0x3fff;
                                if ((uint8_t)sub_141838e20(((struct s_14108ec20_1 *)(v31))) != 0) {
                                    sub_140f19000(((struct s_140337170_32 *)(*(uint64_u *)&local_b0[64])), 1);
                                }
                                v45 = *(uint64_u *)&local_d8[24];
                                v46 = *(uint64_u *)&local_b0[48];
                                if (v46 == v45) {
                                    v47 = v45;
                                } else {
                                    v48 = *(uint64_u *)&local_b0[24] + *(uint64_u *)&local_b0[32] * 24;
                                    *(uint64_u *)v48 = v14->f0x60_64;
                                    *(uint32_u *)(v48 + 8) = v12;
                                    *(ptr_u *)(v48 + 16) = v32;
                                    v47 = v46 + 1;
                                }
                                sub_143a03970(((struct s_140337170_32 *)(*(uint64_u *)&local_b0[64])), ((struct s_1406f0c70_34 *)(*(uint64_u *)&local_d8[32] - 16)));
                                *(uint64_u *)&local_b0[48] = v47;
                                goto continue_b29;
                            }
                            v31->f0x60_64 = (uint64_t)v32;
                        }
                        v2 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_b0[40]));
                    continue_b29:
                        v31 = (struct s_143a031c0_39 *)v31->f0x0_64;
                    } while (v31 != NULL);
                }
            continue_b58:
                v14 = (struct s_143a031c0_36 *)v14->f0x0_64;
            } while (v14 != NULL);
            v49 = ((struct s_140040120_33 *)(*(ptr_u *)&local_b0[56]));
            v8 = (void *)v49->f0x0_64;
            v13 = v49->f0x8_16;
            a1 = ((struct s_140337170_32 *)(*(ptr_u *)&local_b0[64]));
        }
        v11 = *(uint64_u *)&local_b0[48];
        v50 = (uint32_t)((int32_t)((int32_t)v12 > -1 ? (uint32_t)v12 : (uint32_t)(v12 + 31)) >> 5);
        v51 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v12 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v8)) + (v50 << 2));
        if (v51 != 0) {
            v52 = v51;
        } else {
            v53 = (uint32_t)v13 - 1;
            do {
                if (v53 == (uint32_t)v50) {
                    *(uint8_t *)*(uint64_u *)&local_d8[16] = 0;
                    return;
                }
                v50 = (uint32_t)v50 + 1;
                v54 = *(uint32_u *)(((char *)(v8)) + (v50 << 2));
            } while (v54 == 0);
            v52 = v54;
        }
        v55 = ((uint32_t)v50 << 5) | ctz32(v52);
        if (v55 >= *(uint16_u *)(*(uint64_u *)&local_b0[56] + 10)) {
            *(uint8_t *)*(uint64_u *)&local_d8[16] = 0;
            return;
        }
        v12 = (uint32_t)v55;
    } while (v55 != -1);
    *(uint8_t *)*(uint64_u *)&local_d8[16] = 0;
    return;
}

void sub_143a03790(struct s_143a03790_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    a1->f0xc0_32 = a2;
    v1 = *(uint128_t *)a4;
    local_a8 = 0;
    local_b8 = v1;
    sub_140684530(local_98, &local_a8, &local_b8);
    v2 = *(uint128_t *)local_98;
    v3 = *(uint128_t *)&local_98[16];
    v4 = *(uint128_t *)&local_98[32];
    v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v12 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v14 = v_fadd32x4(v11, v13);
    v15 = v_fsub32x4(v11, v13);
    v16 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
    v17 = *(uint32_u *)&local_98[40];
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    v21 = (uint32_t)v16;
    v22 = *(uint32_u *)local_98;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = *(uint32_u *)&local_98[20];
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_select32x4(v_fcmp_olt32x4(v25, v18) & v_fcmp_olt32x4(v23, v18), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v9, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v9, 4, 1, 2, 3))));
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_select32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v26);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a3;
    sub_1410cc750(a1, 0.0, v26); return;
}

uint64_t sub_143a03970(struct s_143a03970_0 *a1, struct s_140f18d50_1 *a2)
{
    void *v1, *v2, *v3, *v4;

    v1 = ((char *)((void *)a1)) + 640;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)a1->f0x230_64;
    v3 = ((char *)((void *)a1)) + 560;
    while (v2 != NULL) {
        v4 = *(ptr_u *)v2;
        if (v2 == a2) {
            *(ptr_u *)v3 = v4;
            sub_140f18ce0(a1, a2);
            a1->f0x238_64 = a1->f0x238_64 - 1;
            break;
        }
        v3 = v2;
        v2 = v4;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

int8_t sub_143a039e0(void *a1, struct s_143a03a30_0 *a2)
{
    return sub_143a03a30(a2, ((struct s_143a03a30_1 *)(*(uint64_u *)a1)));
}

struct class_146521430 *class_146521430::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_146521430_vtbl *)((void *)&g_146521430));
    this->f0x124_32 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t sub_143a03a30(struct s_143a03a30_0 *a1, struct s_143a03a30_1 *a2)
{
    struct s_143a03a30_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;
    uint64_t v7, v8, v9;

    v1 = (struct s_143a03a30_32 *)a2->f0x0_64;
    sub_145924210(a1, a2);
    *(uint128_t *)(((char *)((void *)a1)) + 384) = *(uint128_t *)(((char *)((void *)v1)) + 384);
    a1->f0x94_32 = v1->f0x94_32;
    a1->f0x214_8 = v1->f0x214_8;
    v2 = v1->f0x19c_32;
    a1->f0x19c_32 = v2;
    sub_144e52400(((char *)((void *)a1)) + 536, v2);
    a1->f0x230_16 = v1->f0x230_16;
    a1->f0x1d4_32 = v1->f0x1d4_32;
    a1->f0x1dc_64 = v1->f0x1dc_64;
    a1->f0x1e4_32 = v1->f0x1e4_32;
    *(uint128_t *)&a1->f0x1f0_64 = 0;
    v3 = a1->f0xc4_32;
    if (v3 != 2) {
        a1->f0x190_64 = v1->f0x190_64;
        if (v3 == 6) {
            v4 = 0xffffffff;
            goto L_b4;
        }
    } else {
        a1->f0x1f0_64 = v1->f0x1f0_64;
        a1->f0x190_64 = v1->f0x190_64;
    }
    v5 = a1->f0x218_64;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    v7 = (uint32_t)v6 & 0x7fffffff;
    v8 = (int32_t)(*(uint32_u *)&g_14abb32a8 + 1);
    v9 = v7 / v8;
    if ((int32_t)v9 != v9) __trap("de");
    v4 = (uint32_t)(v7 % v8) + *(uint32_u *)&g_14abbef40;
    a1->f0x218_64 = v6;
L_b4:
    a1->f0x198_32 = v4;
    a1->f0x1d8_32 = v1->f0x1d8_32;
    a1->f0x1ce_16 = v1->f0x1ce_16;
    a1->f0x1e8_64 = v1->f0x1e8_64;
    a1->f0x240_8 = (a1->f0x240_8 & 0xfe) | (v1->f0x240_8 & 1);
    a1->f0x238_64 = v1->f0x238_64;
    a1->f0x124_8 = a1->f0x124_8 | 1;
    sub_1418c9170(a1, 0, v1);
    a1->f0x1c8_32 = 0x1ffff;
    a1->f0x1cc_16 = 0xffff;
    if ((a1->f0x125_8 & 4) == 0) {
        if (a1->f0xc4_32 - 6 >= 5) {
            sub_142073650(a1);
        }
    }
    a1->f0x208_8 = 255;
    a1->f0x20c_8 = 255;
    a1->f0x1d0_16 = 0xffff;
    a1->f0x240_8 = a1->f0x240_8 & 0xfd;
    return 255;
}

void sub_143a03c10(struct s_143a03c10_0 *a1, struct s_143a03c10_1 *a2, struct s_143a03c10_2 *a3, struct s_143a04250_1 *a4)
{
    uint32_t v1, v4, v5, v7, v27, v28, v30;
    struct s_143a03c10_2 *v2;
    struct s_141401310_0 *v3;
    uint64_t v6, v8, v13, v15, v17, v18, v21, v23, v29;
    void *v9;
    int32_t v10, v22;
    struct s_143a03c10_32 *v11, *v12, *v14, *v16, *v19, *v20, *v24, *v25;
    uint8_t v26, v31;
    struct s_1418390c0_0 *v32;
    struct s_141838c50_1 *v33;
    uint8_t local_50[9];

    if (a2 == NULL) {
        return;
    }
    if (a4 == NULL) {
        v1 = a2->f0x90_32;
        v2 = (struct s_143a03c10_2 *)sub_144de7c70(v1);
        if (v2 == NULL) {
            if (a2->f0xc4_32 == 6) {
                v3 = (struct s_141401310_0 *)sub_140d6a590(((char *)((void *)a1)) + 192);
                if (v3 != NULL) {
                    sub_141401310(v3);
                    sub_1458f9950(v3, a2);
                    v4 = (uint32_t)(((uint64_t)v3 - a1->f0xd0_64) >> 5) * 0x38e38e39;
                    v5 = a1->f0xf0_32 > v4 ? v4 : 0xffffffff;
                    v6 = a1->f0xd8_64 + ((uint64_t)(v5 >> 5) << 2);
                    v7 = atomic_or32(v6, (uint32_t)1 << ((uint8_t)v5 & 0x1f));
                }
            }
        } else {
            v8 = sub_1410cee70(v1, a2->f0x114_32);
            v9 = ((char *)((void *)a1)) + 256;
            v10 = v2->f0x30_8 == 12 ? (uint32_t)v8 : 0xffffffff;
            sub_141a9b770(((struct s_140337170_32 *)(local_50)), ((struct s_14005a140_33 *)(v9)), 1);
            v11 = (struct s_143a03c10_32 *)a1->f0x128_64;
            if (v11 != NULL) {
                v12 = NULL;
                do {
                    v13 = v11->f0x20_64;
                    if (v13 < (uint64_t)v2 || (v13 <= (uint64_t)v2 && (int32_t)v11->f0x28_32 < v10)) {
                        v11 = (struct s_143a03c10_32 *)(v11->f0x8_64 & 0xfffffffffffffffe);
                    } else {
                        v12 = v11;
                        v11 = (struct s_143a03c10_32 *)v11->f0x10_64;
                    }
                } while (v11 != NULL);
                if (v12 == NULL) {
                    v14 = NULL;
                } else {
                    v15 = v12->f0x20_64;
                    if ((uint64_t)v2 < v15) {
                        v14 = NULL;
                    } else {
                        v14 = (struct s_143a03c10_32 *)((uint64_t)v2 > v15 ? (uint64_t)v12 : (v10 >= (int32_t)v12->f0x28_32 ? (uint64_t)v12 : 0));
                    }
                }
            } else {
                v14 = NULL;
            }
            if (*(uint8_t *)&local_50[8] == 1) {
                sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_50)));
            }
            if (v14 == NULL) {
                sub_1400fd6e0(((struct s_1400716e0_0 *)(v9)));
                v16 = (struct s_143a03c10_32 *)a1->f0x128_64;
                if (__builtin_expect(!!(v16 != NULL), 0)) {
                    v14 = NULL;
                    do {
                        v17 = v16->f0x20_64;
                        if (__builtin_expect(!!(v17 < (uint64_t)v2 || (v17 <= (uint64_t)v2 && (int32_t)v16->f0x28_32 < v10)), 1)) {
                            v16 = (struct s_143a03c10_32 *)(v16->f0x8_64 & 0xfffffffffffffffe);
                        } else {
                            v14 = v16;
                            v16 = (struct s_143a03c10_32 *)v16->f0x10_64;
                        }
                    } while (v16 != NULL);
                    if (v14 != NULL) {
                        v18 = v14->f0x20_64;
                        if ((uint64_t)v2 >= v18 && ((uint64_t)v2 > v18 || v10 >= (int32_t)v14->f0x28_32)) {
                            sub_140522430(((struct s_1400716e0_0 *)(v9)));
                            goto L_b11;
                        }
                    }
                }
                v19 = (struct s_143a03c10_32 *)sub_140d6a590(a1);
                if (v19 == NULL) {
                    sub_140522430(((struct s_1400716e0_0 *)(v9)));
                    return;
                }
                sub_143a01870(v19);
                sub_145866ff0(v19, v2, a2);
                sub_1400fd6e0(((struct s_1400716e0_0 *)(v9)));
                v20 = (struct s_143a03c10_32 *)a1->f0x128_64;
                if (__builtin_expect(!!(v20 == NULL), 0)) {
                    a1->f0x128_64 = (uint64_t)v19;
                } else {
                    for (;;) {
                        v21 = v20->f0x20_64;
                        if ((uint64_t)v2 >= v21) {
                            if (__builtin_expect(!!((uint64_t)v2 <= v21), 0)) {
                                v22 = v20->f0x28_32;
                                if (v10 < v22) goto L_143a03e25;
                                if (v10 <= v22) goto L_b37;
                            }
                            v23 = v20->f0x8_64;
                            v24 = (struct s_143a03c10_32 *)(v23 & 0xfffffffffffffffe);
                            if (v24 != NULL) {
                                v20 = v24;
                                goto continue_b29;
                            }
                            v20->f0x8_64 = v23 | (uint64_t)v19;
                            break;
                        }
                    L_143a03e25:
                        v25 = (struct s_143a03c10_32 *)v20->f0x10_64;
                        if (v25 == NULL) {
                            v20->f0x10_64 = (uint64_t)v19;
                            break;
                        }
                        v20 = v25;
                    continue_b29:
                        if (v20 == NULL) goto L_b37;
                    }
                    v19->f0x18_64 = (uint64_t)v20;
                }
                v19->f0x8_8 = v19->f0x8_8 | 1;
                sub_141b91200(((char *)((void *)a1)) + 296, ((struct s_141b91200_1 *)(v19)));
                v19->f0x20_64 = (uint64_t)v2;
                v19->f0x28_32 = v10;
                a1->f0x130_64 = a1->f0x130_64 + 1;
            L_b37:
                sub_1404fa330(((struct s_1400716e0_0 *)(v9)), 1);
                v26 = v2->f0x30_8;
                if (a3 == NULL) {
                    if (v26 == 12 && (int32_t)a2->f0x114_32 >= 0) {
                        sub_143a04000(a1, v2, v19);
                    }
                } else if (v26 != 12 || (int32_t)a2->f0x114_32 <= -1) {
                    sub_143a04000(a1, a3, v19);
                } else {
                    sub_143a04000(a1, v2, v19);
                }
                v27 = (uint32_t)(((uint64_t)v19 - a1->f0x10_64) >> 4) * 0x677d46cf;
                v28 = a1->f0x30_32 > v27 ? v27 : 0xffffffff;
                v29 = a1->f0x18_64 + ((uint64_t)(v28 >> 5) << 2);
                v30 = atomic_or32(v29, (uint32_t)1 << ((uint8_t)v28 & 0x1f));
                sub_140522430(((struct s_1400716e0_0 *)(v9)));
                return;
            }
        L_b11:
            sub_141b5e300(v14, a2);
            v31 = v2->f0x30_8;
            if (a3 == NULL) {
                if (v31 != 12 || (int32_t)a2->f0x114_32 < 0) {
                    return;
                }
            } else if (v31 != 12 || (int32_t)a2->f0x114_32 <= -1) {
                v2 = a3;
            }
            sub_143a04000(a1, v2, v14);
        }
    } else {
        v32 = (struct s_1418390c0_0 *)sub_143a04250(a1, a4);
        if (v32 != NULL) {
            v33 = (struct s_141838c50_1 *)sub_1418390c0(v32, 0, a2);
            if (v33 != NULL) {
                sub_1416d1190(a1, v33, ((void *)(sub_144de7c70(a2->f0x90_32))), 0); return;
            }
        }
    }
    return;
}

void sub_143a03fe0(struct s_143a03fe0_0 *a1)
{
    sub_143a03c10(((struct s_140f16580_0 *)(a1->f0x0_64)), ((struct s_14035ca10_32 *)(a1->f0x8_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_143a04250_1 *)(a1->f0x18_64))); return;
}

void sub_143a04000(struct s_143a04000_0 *a1, void *a2, struct s_1458d4b70_2 *a3)
{
    void *v1;
    struct s_143a04000_32 *v2, *v3, *v5, *v7, *v11, *v12, *v16, *v17;
    uint64_t v4, v6, v8, v9, v13, v15, v20;
    bool v10;
    int32_t v14;
    uint32_t v18, v19, v21;
    uint8_t local_40[9];

    v1 = ((char *)((void *)a1)) + 256;
    sub_141a9b770(((struct s_140337170_32 *)(local_40)), ((struct s_14005a140_33 *)(v1)), 1);
    v2 = (struct s_143a04000_32 *)a1->f0x128_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = NULL;
        do {
            v4 = v2->f0x20_64;
            if (__builtin_expect(!!(v4 < (uint64_t)a2 || (v4 <= (uint64_t)a2 && (int32_t)v2->f0x28_32 <= -2)), 1)) {
                v2 = (struct s_143a04000_32 *)(v2->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v3 = v2;
                v2 = (struct s_143a04000_32 *)v2->f0x10_64;
            }
        } while (v2 != NULL);
        if (v3 == NULL) {
            v5 = NULL;
        } else {
            v6 = v3->f0x20_64;
            if (v6 > (uint64_t)a2) {
                v5 = NULL;
            } else {
                v5 = (struct s_143a04000_32 *)(v6 < (uint64_t)a2 ? (uint64_t)v3 : ((int32_t)v3->f0x28_32 < 0 ? (uint64_t)v3 : 0));
            }
        }
    } else {
        v5 = NULL;
    }
    if (*(uint8_t *)&local_40[8] == 1) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_40)));
    }
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
        v7 = (struct s_143a04000_32 *)a1->f0x128_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v5 = NULL;
            do {
                v8 = v7->f0x20_64;
                if (__builtin_expect(!!(v8 < (uint64_t)a2 || (v8 <= (uint64_t)a2 && (int32_t)v7->f0x28_32 <= -2)), 1)) {
                    v7 = (struct s_143a04000_32 *)(v7->f0x8_64 & 0xfffffffffffffffe);
                } else {
                    v5 = v7;
                    v7 = (struct s_143a04000_32 *)v7->f0x10_64;
                }
            } while (v7 != NULL);
            if (v5 != NULL) {
                v9 = v5->f0x20_64;
                v10 = v9 < (uint64_t)a2;
                if (v9 <= (uint64_t)a2 && (v10 || (int32_t)v5->f0x28_32 <= -1)) {
                    sub_140522430(((struct s_1400716e0_0 *)(v1)));
                    goto L_b46;
                }
            }
        }
        v11 = (struct s_143a04000_32 *)sub_140d6a590(a1);
        if (v11 == NULL) {
            sub_140522430(((struct s_1400716e0_0 *)(v1)));
            return;
        }
        sub_143a01870(v11);
        sub_1458d4b70(v11, a2, a3);
        sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
        v12 = (struct s_143a04000_32 *)a1->f0x128_64;
        if (v12 == NULL) {
            a1->f0x128_64 = (uint64_t)v11;
        } else {
            for (;;) {
                v13 = v12->f0x20_64;
                if (v13 <= (uint64_t)a2) {
                    if (__builtin_expect(!!(v13 >= (uint64_t)a2), 0)) {
                        v14 = v12->f0x28_32;
                        if (v14 > -1) goto L_143a040d8;
                        if (v14 == -1) goto L_b21;
                    }
                    v15 = v12->f0x8_64;
                    v16 = (struct s_143a04000_32 *)(v15 & 0xfffffffffffffffe);
                    if (v16 != NULL) {
                        v12 = v16;
                        goto continue_b16;
                    }
                    v12->f0x8_64 = v15 | (uint64_t)v11;
                    break;
                }
            L_143a040d8:
                v17 = (struct s_143a04000_32 *)v12->f0x10_64;
                if (v17 == NULL) {
                    v12->f0x10_64 = (uint64_t)v11;
                    break;
                }
                v12 = v17;
            continue_b16:
                if (v12 == NULL) goto L_b21;
            }
            v11->f0x18_64 = (uint64_t)v12;
        }
        v11->f0x8_8 = v11->f0x8_8 | 1;
        sub_141b91200(((char *)((void *)a1)) + 296, ((struct s_141b91200_1 *)(v11)));
        v11->f0x20_64 = (uint64_t)a2;
        v11->f0x28_32 = 0xffffffff;
        a1->f0x130_64 = a1->f0x130_64 + 1;
    L_b21:
        sub_1404fa330(((struct s_1400716e0_0 *)(v1)), 1);
        v18 = (uint32_t)(((uint64_t)v11 - a1->f0x10_64) >> 4) * 0x677d46cf;
        v19 = a1->f0x30_32 > v18 ? v18 : 0xffffffff;
        v20 = a1->f0x18_64 + ((uint64_t)(v19 >> 5) << 2);
        v21 = atomic_or32(v20, (uint32_t)1 << ((uint8_t)v19 & 0x1f));
        sub_140522430(((struct s_1400716e0_0 *)(v1)));
        return;
    }
L_b46:
    if ((uint8_t)sub_145ef67c0(a3, v5) != 0) {
        return;
    }
    sub_1458d4c80(v5, a3);
    return;
}

void *sub_143a04250(struct s_143a04250_0 *a1, struct s_143a04250_1 *a2)
{
    uint32_t v1;
    struct s_143a04250_32 *v2;
    int32_t v3, v4;
    struct s_143a04250_33 *v5, *v6, *v8;
    uint64_t v7, v9;
    void *v10;
    uint8_t local_30[9];

    v1 = a2->f0x90_32;
    v2 = (struct s_143a04250_32 *)sub_144de7c70(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (uint32_t)sub_1410cee70(v1, a2->f0x114_32);
    v4 = v2->f0x30_8 == 12 ? v3 : -1;
    sub_141a9b770(((struct s_140337170_32 *)(local_30)), ((struct s_14005a140_33 *)(((char *)((void *)a1)) + 256)), 1);
    v5 = (struct s_143a04250_33 *)a1->f0x128_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = NULL;
        do {
            v7 = v5->f0x20_64;
            if (__builtin_expect(!!(v7 < (uint64_t)v2 || (v7 <= (uint64_t)v2 && (int32_t)v5->f0x28_32 < v4)), 0)) {
                v5 = (struct s_143a04250_33 *)(v5->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v6 = v5;
                v5 = (struct s_143a04250_33 *)v5->f0x10_64;
            }
        } while (v5 != NULL);
        if (v6 == NULL) {
            v8 = NULL;
        } else {
            v9 = v6->f0x20_64;
            if ((uint64_t)v2 < v9) {
                v8 = NULL;
            } else {
                v8 = (struct s_143a04250_33 *)((uint64_t)v2 > v9 ? (uint64_t)v6 : (v4 >= (int32_t)v6->f0x28_32 ? (uint64_t)v6 : 0));
            }
        }
    } else {
        v8 = NULL;
    }
    if (*(uint8_t *)&local_30[8] == 1) {
        sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)local_30)));
    }
    if (v8 != NULL) {
        v10 = (void *)sub_1416d1110(((struct s_1416d1110_0 *)(v8)), a2);
        return v10;
    }
    return NULL;
}

void *sub_143a04330(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = (void *)a5;
    v2 = v_fround_rtz32x4(*(uint128_u *)a2);
    v3 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rtz32x4(*(uint128_u *)a1)), 4);
    v4 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v3), 4, 5, 2, 3);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fadd32x4(v_fcmp_olt32x4(v4, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000), v4), u128(0x418000003f800000, 0x4180000041800000), (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x410000003f800000, 0x4100000041000000));
    *(uint32_u *)a4 = ((int32_t)f32_to_i32_trunc(as_f32((uint32_t)v2)) >> 4) - (uint32_t)v3 + 1;
    *(uint32_u *)v1 = ((int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))) >> 4) - (uint32_t)(v3 >> 32) + 1;
    return v1;
}

struct s_143a043d0_0 *sub_143a043d0(struct s_143a043d0_0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x38_64 = 127;
    a1->f0x30_64 = 0xffffffff00000000;
    a1->f0x40_32 = 0;
    a1->f0x4c_32 = 1000;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_32 = 0;
    a1->f0x68_8 = a1->f0x68_8 | 1;
    a1->f0x6c_8 = a1->f0x6c_8 & 0x80;
    return a1;
}

void sub_143a04410(struct s_143a04410_0 *a1, struct s_1458e4e80_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    uint64_t local_30;

    if (a2 == NULL) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 96;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)a1->f0x90_64;
    v3 = ((char *)((void *)a1)) + 144;
    for (;;) {
        if (v2 != NULL) goto continue_143a04454;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v4 = (void *)a1->f0x80_64;
        v5 = ((char *)((void *)a1)) + 128;
        while (v4 != NULL) {
            v6 = *(ptr_u *)v4;
            if (v4 == a2) {
                *(ptr_u *)v5 = v6;
                a1->f0x88_64 = a1->f0x88_64 - 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                sub_1458e4e80(a1, a2);
                goto L_b10;
            }
            v5 = v4;
            v4 = v6;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    L_b10:
        if (((uint32_t)a1->f0x98_64 | a1->f0x88_32) == 0) {
            local_30 = (uint64_t)a1;
            sub_14549ff00(&local_30, 0, (uint8_t)a3);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    continue_143a04454:
        v7 = *(ptr_u *)v2;
        if (v2 == a2) {
            *(ptr_u *)v3 = v7;
            a1->f0x98_64 = a1->f0x98_64 - 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            goto L_b10;
        }
        v3 = v2;
        v2 = v7;
    }
}

int8_t sub_143a04500(struct s_143a04500_0 *a1, struct s_143a04500_1 *a2)
{
    bool v1;
    uint32_t v2, v4, v5, v7, v8, v12, v13, v14, v15, v16, v18, v19, v21, v24;
    struct s_143a04500_33 *v3;
    struct s_143a04500_35 *v6;
    uint64_t v9, v20;
    uint8_t v10, v22;
    struct s_143a04500_32 *v11;
    struct s_143a04500_34 *v17;
    struct s_143a04500_36 *v23;
    float v25;

    v1 = a1 == NULL;
    if (v1) {
        v2 = 14;
        v3 = (struct s_143a04500_33 *)0xffffffff;
        do {
            v4 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 2) + 208);
            if (v4 == 0x1ffff) {
                return 1;
            }
            v5 = v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
                    v8 = v6->f0x30_32;
                    v9 = (((v4 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v8) ^ v8)) != 0 ? 0 : v5 * v6->f0x8_32 + v6->f0x0_64;
                    goto continue_b13;
                }
            }
            v9 = 0;
        continue_b13:
            v3 = (struct s_143a04500_33 *)(uint64_t)(v9 == 0 ? v2 : (uint32_t)(uint64_t)v3);
            v2 = v2 - 1;
        } while (v2 != -1);
    } else {
        v10 = a1->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v13 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        v14 = 14;
        v3 = (struct s_143a04500_33 *)0xffffffff;
        do {
            v15 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v14 << 2) + 208);
            if (v15 == v13) {
                return 1;
            }
            v16 = v15 & 0x1ffff;
            if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
                v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v17 != NULL) {
                    v18 = v17->f0x30_32;
                    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v16 << 2));
                    v20 = (((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) != 0 ? 0 : v16 * v17->f0x8_32 + v17->f0x0_64;
                    goto continue_b5;
                }
            }
            v20 = 0;
        continue_b5:
            v3 = (struct s_143a04500_33 *)(uint64_t)(v20 == 0 ? v14 : (uint32_t)(uint64_t)v3);
            v14 = v14 - 1;
        } while (v14 != -1);
    }
    if (__builtin_expect(!!((uint32_t)(uint64_t)v3 == -1), 0)) {
        return 0;
    }
    if (v1) {
        v21 = 0x1ffff;
    } else {
        v22 = a1->f0x30_8;
        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
        v24 = (uint32_t)(((uint64_t)a1 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v21 = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)(uint64_t)v3 << 2) + 208) = v21;
    v3 = (struct s_143a04500_33 *)a1->f0x20_64;
    if ((v3->f0x50_8 & 1) == 0) {
        v25 = *(float_u *)&g_14abb3340;
    } else {
        v25 = 0.0f;
    }
    a2->f0x44_f32 = (v25 + a2->f0x44_f32) * 0.5f;
    return 1;
}

int8_t sub_143a04730(struct s_143a04730_0 *a1)
{
    struct s_143a04730_32 *v1;
    uint8_t v2, v3, v4;

    v1 = (struct s_143a04730_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a1->f0xb4_8;
    } else {
        if (v1->f0xb8_64 == (uint64_t)a1 + 16) {
            v1->f0xb8_64 = 0;
        }
        v3 = a1->f0xb4_8 & 0x7f;
        a1->f0xb4_8 = v3;
        a1->f0x60_64 = 0;
        a1->f0xe0_32 = 0x3fff;
        v2 = v3;
    }
    if ((v2 & 0x22) != 32) {
        sub_141b10310(((struct s_140337170_32 *)(a1->f0xc0_64)), a1->f0xdc_32);
        v2 = a1->f0xb4_8;
    }
    if ((v2 & 0x20) != 0) {
        v4 = v2 | 4;
        a1->f0xb4_8 = v4;
        v2 = v4;
    }
    return v2;
}

__regs_t sub_143a047c0(struct s_143a047c0_0 *a1, void *a2, struct s_140f19000_0 *a3)
{
    uint64_t rax;
    float v1, v2;

    v1 = a1->f0xac_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v2 = v1 - *(float_u *)a2;
        a1->f0xac_f32 = v2;
        if (0.0f >= v2) {
            a1->f0xac_32 = 0;
            if ((a1->f0x11a_8 & 8) == 0) {
                return __tailcall(sub_140f19000(a3, 0));
            }
        }
    }
    return __regs(  rax,   0);
}

int32_t sub_143a04810(struct s_143a04810_0 *a1)
{
    void *v1;
    uint32_t v2, v5;
    int32_t v3;
    struct s_143a04810_32 *v4;

    v1 = ((char *)((void *)a1)) + 640;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1406f0b40(a1);
    sub_1406f0b90(a1);
    sub_143a048f0(a1);
    if (sub_1450fb340(a1->f0x270_32) == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    if (a1->f0x2dc_f32 > 0.0f && 0.0f >= a1->f0x2e0_f32) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    v3 = a1->f0x250_32;
    if ((a1->f0x2ea_8 & 2) == 0) {
        if (v3 >= 1) {
            v4 = ((struct s_1406f0740_32 *)(*(ptr_u *)a1->f0x240_64));
            if (v4->f0x238_32 != 0) {
                v5 = a1->f0x2c0_32;
                if ((int32_t)v5 < v4->f0x2ba_16) {
                    if (!((*(uint32_u *)(v4->f0x2b0_64 + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1)) goto L_b10;
                    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v2;
                }
            }
        }
        if (a1->f0x238_32 == 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v2;
        }
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    if (v3 != 0) {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
L_b10:
    if (a1->f0x238_32 != 0) {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void sub_143a048f0(struct s_143a048f0_0 *a1)
{
    void *v1;
    struct s_143a048f0_32 *v2, *v3;
    int8_t v4;

    v1 = ((char *)((void *)a1)) + 640;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_143a048f0_32 *)a1->f0x230_64;
    while (v2 != NULL) {
        v3 = (struct s_143a048f0_32 *)v2->f0x0_64;
        v4 = v2->f0xb4_8;
        if (v4 > -1) {
            v2 = v3;
            continue;
        }
        if ((v4 & 0x60) != 32) {
            v2->f0xb4_8 = v4 & 0xbf;
            v2 = v3;
        } else {
            sub_143a03970(a1, v2);
            v2 = v3;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_143a04960(struct s_143a04960_0 *a1, void *a2)
{
    void *v1;
    struct s_143a04960_32 *v2;
    uint8_t v3, v5;
    uint64_t v4;

    v1 = ((char *)((void *)a1)) + 640;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_143a04960_32 *)a1->f0x230_64;
    if (v2 == NULL) {
        a1->f0x2e9_8 = a1->f0x2e9_8 & 0x7f;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = 0;
    do {
        v4 = v2->f0x60_64;
        if (v4 == (uint64_t)a2) {
            sub_143a04730(v2);
            v4 = v2->f0x60_64;
        }
        v2 = (struct s_143a04960_32 *)v2->f0x0_64;
        v5 = v3 | (v4 != 0);
        v3 = v5;
    } while (v2 != NULL);
    if ((v5 & 1) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    a1->f0x2e9_8 = a1->f0x2e9_8 & 0x7f;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_143a049e0(struct s_143a049e0_0 *a1, struct s_143a049e0_1 *a2, uint8_t a3)
{
    struct s_143a049e0_32 *v1;
    uint128_t v2, v3, v5;
    void *v4;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = (struct s_143a049e0_32 *)a1->f0x258_64;
    if (v1 == NULL) {
        return;
    }
    if (a2->f0x18_64 == 0) {
        return;
    }
    do {
        sub_1406f5c80(((struct s_1406f0c70_33 *)(v1->f0x0_64)), local_88, 1);
        if ((v1->f0x18_8 & 2) == 0) goto continue_143a04ab5;
        v2 = *(uint128_t *)local_88;
        v3 = *(uint128_t *)&local_88[16];
        v4 = (void *)a2->f0x18_64;
        local_a8 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4, &local_a8, &local_98)   != 0 && (v5 = local_98, (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v5) & v_fcmp_ole32x4(v5, v3)) & 7) == 0)) {
            sub_143a01780(((struct s_1406f0c70_33 *)(v1->f0x0_64)), a3);
        }
    continue_143a04ab5:
        sub_141b103a0(a1, v1, a3);
        v1 = (struct s_143a049e0_32 *)v1->f0x20_64;
    } while (v1 != NULL);
    return;
}

void sub_143a04b00(struct s_143a04b00_0 *a1, void *a2, uint8_t a3)
{
    struct s_143a04b00_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = (struct s_143a04b00_32 *)a1->f0x258_64;
    if (v1 == NULL) {
        return;
    }
    do {
        sub_1406f5c80(((struct s_1406f0c70_33 *)(v1->f0x0_64)), local_88, 1);
        if ((v1->f0x18_8 & 2) == 0) goto continue_143a04bcc;
        v2 = *(uint128_t *)local_88;
        v3 = *(uint128_t *)&local_88[16];
        local_a8 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 27))(a2, &local_a8, &local_98)   != 0 && (v4 = local_98, (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v4) & v_fcmp_ole32x4(v4, v3)) & 7) == 0)) {
            sub_143a01780(((struct s_1406f0c70_33 *)(v1->f0x0_64)), a3);
        }
    continue_143a04bcc:
        sub_141b103a0(a1, v1, a3);
        v1 = (struct s_143a04b00_32 *)v1->f0x20_64;
    } while (v1 != NULL);
    return;
}
